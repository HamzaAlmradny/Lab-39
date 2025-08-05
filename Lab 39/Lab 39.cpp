// Documentation Section

/*
File Name : Lab 39
Author : Hamza Alsayed Almradny 
Version : V.1
Purpose : using an array of 6 integers, get the 6 integers as input from the user, print the array each index in separate line and then print the sum of the indeces of the array
Date : 4/8/2025
*/

#include <iostream>
using namespace std;

int main(){
    
    int temp = 0;
    int myArr[6];

    for (int i = 0;i < 6;++i) {

        cout << "Please, entre a num: ";
        cin >> myArr[i];

    }

    for (int j = 0;j < 6;++j) {

        cout << myArr[j] << endl;

        temp = temp + myArr[j];

    }

    cout << temp << endl;


    return 0;
}

