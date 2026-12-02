// Name: Logen N. Wolfe
// Date: 12/2/2026
// Program: Chapter 8 Exercise 2
// Description: This program will accept three arguments: an integer array, an integer size that indicates how many elements are in the array, and an integer n.
// The function will display all of the numbers in the array that are greater than the number n.

#include <iostream>
using namespace std;

void GreaterThanN(const int scores[], int size, int n);

const int numberofscores = 10;

int main()
{
	cout << "Welcome to Logen's..score above calculator..?" << endl;
	int scores[numberofscores] = { 0, 10, 20, 30, 40, 50, 60, 70, 90, 100};
	int n;

	cout << "Now, gimme the number you want your grades to be above!" << endl;
	cin >> n;

	cout << "Looks like the grades greater than " << n << " are: ";
	GreaterThanN(scores, numberofscores, n);
	cout << endl;

	return 0;
}

void GreaterThanN(const int scores[], int size, int n)
{
	for (int count = 0; count < size; count++)
	{
		if (scores[count] > n)
		{
			cout << scores[count] << " ";
		}
	}
}
