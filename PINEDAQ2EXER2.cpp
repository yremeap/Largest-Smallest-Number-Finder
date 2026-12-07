// Erinn Aemery A. Pineda
// 8 - Adelfa
// Computer Science 2 Q2 Exer 2

#include <iostream>
using namespace std;

int main ()
{
	char option;
	cout << "Determining the largest or the smallest number among the given 3 numbers." << endl;
	cout << "Type 'L' if the largest number will be determined or 'S' if the smallest number will be determined: ";
	cin >> option;
	
	//If user picked the "largest" option
	if (option == 'L'){
        int num1, num2, num3; //declaration
        
        //Input of the numbers
        cout << "First Number: ";
        cin >> num1;
        cout << "Second Number: ";
        cin >> num2;
        cout << "Third Number: ";
        cin >> num3;
        
        //Determining the largest number
        if (num1>num2 && num1>num3)
        	cout << num1 << " is the largest.";
        else if (num2>num1 && num2>num3)
            cout << num2 << " is the largest.";
        else if (num3>num1 && num3>num2)
        	cout << num3 << " is the largest.";
        else if (num1==num2 && num1==num3)
            cout << "All 3 numbers are equal.";
        else
        	cout << "Your input is invalid.";
}
	//If user picked the "smallest" option
    else if (option == 'S'){
    	int num1, num2, num3; //declaration
    	
    	//Input of the numbers
        cout << "First Number: ";
        cin >> num1;
        cout << "Second Number: ";
        cin >> num2;
        cout << "Third Number: ";
        cin >> num3;
        
        //Determining the smallest number
        if (num1<num2 && num1<num3)
        	cout << num1 << " is the smallest.";
        else if (num2<num1 && num2<num3)
            cout << num2 << " is the smallest.";
        else if (num3<num1 && num3<num2)
            cout << num3 << " is the smallest.";	   
        else if (num1==num2 && num1==num3)
            cout << "All 3 numbers are equal.";
        else
        	cout << "Your input is invalid.";
}
	//If input is invalid
	else
		cout << "Your input is invalid.";
    return 0;             
}

