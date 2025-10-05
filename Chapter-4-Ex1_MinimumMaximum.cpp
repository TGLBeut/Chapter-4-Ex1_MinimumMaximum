/*File Name: Chapter-4-Ex1_MinimumMaximum.cpp
   Programmer: Sean G
   Requirement: The program should use the conditional operator to determine which number is the smaller and which is the larger.
*/

#include <iostream>
using namespace std;

int main()
{
	int num1, num2, minimum, maximum;
	cout << "Please enter two numbers: ";
	cin >> num1 >> num2;

	minimum = (num1 < num2) ? num1 : num2;
	maximum = (num1 > num2) ? num1 : num2;

	cout << "Minimum: " << minimum << endl;
	cout << "Maximum: " << maximum << endl;
	
}


