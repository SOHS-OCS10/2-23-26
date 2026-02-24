#include <iostream>

int main() {
    int x = 10;

    int * ptrToY = new int; // I just created an integer sized space on the heap.

    *ptrToY = 15;

    // do some stuff with the ptrToY

    delete ptrToY; // "My computer can have that RAM back now"
}