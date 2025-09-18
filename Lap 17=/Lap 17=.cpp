// Lap 17=.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{

	int num;
	cout << "Enter the number: ";
	cin >> num;
	string result = (num % 2 == 0) ? "even" : "odd";
	cout << result;
	return 0;
}

