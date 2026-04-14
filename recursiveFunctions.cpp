//
// Created by Christopher Vaughn on 11/4/25.
//

#include "recursiveFunctions.h"
#include <iostream>

using namespace std;

// Challenge 1: math logic

// factorial function
long long factorial(int n) {
    if (n <= 1) { // base case for 0 or 1
        return 1;
    }
    // multiply n by the next one down
    return n * factorial(n - 1);
}

// fibonacci function
int fibonacci(int n) {
    // sequence starts with 0 and 1
    if (n == 0) return 0;
    if (n == 1) return 1;

    // add the last two together
    return fibonacci(n - 1) + fibonacci(n - 2);
}

// sum of the digits
int sumDigits(int n) {
    if (n == 0) {
        return 0;
    }
    // use modulo to get the last digit
    return (n % 10) + sumDigits(n / 10);
}


// Challenge 2: towers logic

void towerOfHanoi(int n, char source, char auxiliary, char destination) {
    // if only 1 disc just move it
    if (n == 1) {
        cout << "Move disc 1 from " << source << " to " << destination << endl;
        return;
    }

    // move n-1 discs to the aux peg
    towerOfHanoi(n - 1, source, destination, auxiliary);

    // move actual disc to the end
    cout << "Move disc " << n << " from " << source << " to " << destination << endl;

    // move n-1 discs from aux to the end
    towerOfHanoi(n - 1, auxiliary, source, destination);
}