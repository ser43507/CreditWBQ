
/*
* File: CreditWBQ
* Programmer: Sarah Roberts 
* Date: 9/21/2025
*/
// This program will calculate the amount of credit still avaliable after use

#include <iostream>

using namespace std; 

int main()
{
	double allowcred, credused, avacred; 

	cout << "Please enter the amount of credit allowed : "; 
	cin >> allowcred; 

	cout << "Please enter the amount of credit used : "; 
	cin >> credused; 

	// calc the remaining credit 
	avacred = allowcred - credused;

	cout << "Currently the amount of credit still available is : " << avacred << endl; 

	return 0; 


}


