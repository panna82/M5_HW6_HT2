#include <iostream>
#include <set>
#include "Windows.h"

int main()
{
	SetConsoleOutputCP(1251);
	SetConsoleCP(1251);

	int amount = 0;
	std::cout << "Введите количество элементов: ";
	std::cin >> amount;
	std::cout << "Введите элементы:" << std::endl;
	std::set<int, std::greater<int>> s;

	for (size_t i{ 0 }, v{ 0 }; i < amount; ++i)
	{
		std::cin >> v;
		s.insert(v);
	}

	std::cout << "Упорядоченные числа без дубликатов:" << std::endl;
	for (const auto& v : s)
	{
		std::cout << v << std::endl;
	}
	return 0;
}