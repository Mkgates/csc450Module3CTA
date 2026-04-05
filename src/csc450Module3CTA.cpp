//============================================================================
// Name        : csc450Module3CTA.cpp
// Author      : Mindi Gates
// Version     : 1
// Copyright   : Your copyright notice
// Description : Module 3 CTA - Integer Pointers Program
//============================================================================

#include <iostream>
using namespace std;

int main() {
	//Declare variables
	int num1, num2, num3;

	try {

		//Request user input
		cout <<"Enter three integer values:  ";
		cin >> num1 >> num2 >> num3;

		//Validate input
		if (cin.fail()){
			throw "Invalid input!  Enter integers only.";
		}

		//Use pointers too allocate memory
		int* ptr1 = new int;
		int* ptr2 = new int;
		int* ptr3 = new int;

		//Store values
		*ptr1 = num1;
		*ptr2 = num2;
		*ptr3 = num3;

		//Display variables
		cout <<"\nnum1 = " <<num1<<endl;
		cout <<"num2 = " <<num2<<endl;
		cout <<"num3 = " <<num3<<endl;

		//Display pointer values
		cout<< "\nPointer Values"<<endl;
		cout<<"*ptr1 = "<<*ptr1<<endl;
		cout<<"*ptr2 = "<<*ptr2<<endl;
		cout<<"*ptr3 = "<<*ptr3<<endl;

		//Display memory addresses
		cout<<"\nMemory Addresses"<<endl;
		cout<<"ptr1 address = "<<ptr1<<endl;
		cout<<"ptr2 address = "<<ptr2<<endl;
		cout<<"ptr3 address = "<<ptr3<<endl;

		//Free up memory
		delete ptr1;
		delete ptr2;
		delete ptr3;

		//Set pointers to null
		ptr1 = nullptr;
		ptr2 = nullptr;
		ptr3 = nullptr;

	} catch (const char* errorMsg) {
		cout<<"Error: "<<errorMsg<<endl;
	}

		return 0;

}

