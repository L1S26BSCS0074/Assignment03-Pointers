/*
 * Name       : Muaz Ahmad
 * Reg No     : L1S26BSCS0074
 * Assignment : 03 - Pointers
 * Question   : Q1 - Score Sorter (Debugging)
 */

#include <iostream>
using namespace std;

void swapPtr(int* a, int* b);
void sortThree(int* a, int* b, int* c);
int  sumThree(const int* a, const int* b, const int* c);

int main() {
    int x, y, z;
    cout << "Enter three scores: ";
    cin >> x >> y >> z;
    //FIX 1: I fixed the address
    sortThree(&x, &y, &z);
    cout << "Sorted: " << x << " " << y << " " << z << endl;
    //FIX 2: Fixed the declaration and initialization since pointers can only receive address of a variable, top had no address i pointed it to z
    int* top = &z; 
    cout << "Highest: " << *top << endl;

    cout << "Total: " << sumThree(&x, &y, &z) << endl;
    return 0;
}

void swapPtr(int* a, int* b) {
    //FIX 3: I fixed Dereference
    int t = *a; 
    *a = *b;
    *b = t;
}

void sortThree(int* a, int* b, int* c) {
    //FIX 4: It was normal variable first i changed it into pointers it was comparing addresses now it compares value
    if (*a > *b) swapPtr(a, b); 
    if (*b > *c) swapPtr(b, c);
    //FIX 5: Address wasn't required
    if (*a > *b) swapPtr(a, b); 
}

int sumThree(const int* a, const int* b, const int* c) {
    //FIX 6: a was const so i did sum on/in return can't modify const
    return *a + *b + *c; 
}
