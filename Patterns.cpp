// Patterns.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int main()
{//This program creates two unique patterns of stars
    int numLine = 1;
	cout << "Pattern A" << endl;
	while (numLine <= 10) { //Creates a 10 line pattern with descending stars
		int numStar = 1;
		while (numStar <= numLine) {
			cout << "*";
			numStar = numStar + 1;
		}
		cout << endl;
		numLine = numLine + 1;
	}
	numLine = 1;
	cout << "Pattern B" << endl;
	while (numLine <= 10) {//Creates a 10 line pattern with ascending stars
		int numStar = 10;
		while (numStar >= numLine) {
			cout << "*";
			numStar = numStar - 1;
		}
		
		cout << endl;
		numLine = numLine + 1;
	}
	return 0;
}

