#include "iter.hpp"
#include <iostream>
#include <string>

void prints(const std::string& val)
{
	std::cout << val << std::endl;
}

void printi(const int& value)
{
	std::cout << value << std::endl;
}

void plusOne(int& value)
{
	value++;
}

int main()
{
	int arr[3] = {4, 5, 6};
	const int carr[3] = {1, 2, 3};
	std::string sarr[3] = {"hi", "bye", "hello"};

	::iter(arr, 3, plusOne);
	for (int i = 0; i < 3; i++)
	{
		std::cout << arr[i] << std::endl;
	}
	::iter(sarr, 3, prints);
	::iter(carr, 3, printi);
}