#include <iostream>
#include "parking.h"
using namespace std;

int main()
{
    Parking p(10, 10);
    cout << p << endl;

    Vehicle* c1 = new Car();
    Vehicle* c2 = new Car();
    Vehicle* b1 = new Bus();
    Vehicle* m1 = new Motor();

    p.parkUp(2, 4, b1);
    p.parkUp(7, 9, c2);
    cout << p << endl;

    p -= 'B';
    cout << p;

    return 0;
}
