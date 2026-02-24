#include <iostream>

using namespace std;

int main() {
    int x = 10;
    int y = 15;
    
    const int * ptrToConst = &x; // pointer to constant

    int * const constPtr = &x; // constant pointer

    cout << "The ADDRESS stored in ptrToConst is: " << ptrToConst << endl;
    cout << "The VALUE at that address is: " << *ptrToConst << endl;

    ptrToConst = &y;
    // constPtr = &y; CANT DO THIS

    cout << "The ADDRESS stored in ptrToConst is: " << ptrToConst << endl;
    cout << "The VALUE at that address is: " << *ptrToConst << endl;

    *constPtr += 1;
    cout << "The value of x is now " << x << endl;
}