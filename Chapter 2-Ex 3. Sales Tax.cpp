//
#include <iostream> 
#include "Chapter 2-Ex 3. Sales Tax.h"
using namespace std;

int main()
{
	//constant variables
	const double STATETAX = .04; //State tax
	const double COUNTYTAX = .02; //County Tax

	//variables
	double purchases = 95, total;

	// calculate
	total = ((purchases * STATETAX) + (purchases * COUNTYTAX));

	//Display total sales Tax

	cout << "The total sales tax on a $95 purchase is " << total << endl;
}
