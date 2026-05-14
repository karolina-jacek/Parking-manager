#ifndef PARKING_H
#define PARKING_H
#include <iostream>
using namespace std;

class Vehicle
{
public:
    virtual void print() const = 0;
    virtual char getType() const = 0;
    virtual ~Vehicle()
    {
    }
};

class Car : public Vehicle
{
public:
    virtual void print() const
    {
        cout << "S";
    }
    char getType() const
    {
        return 'S';
    }
};

class Bus : public Vehicle
{
public:
    virtual void print() const
    {
        cout << "B";
    }
    char getType() const
    {
        return 'B';
    }
};

class Motor : public Vehicle
{
public:
    virtual void print() const
    {
        cout << "M";
    }
    char getType() const
    {
        return 'M';
    }
};

class Parking
{
    Vehicle*** tab;
    int x;
    int y;
public:
    Parking(int x, int y);
    ~Parking();
    friend ostream& operator<<(ostream& os, const Parking& p);
    void parkUp(int i, int j, Vehicle* p);
    Parking& operator-=(char p);
};

ostream& operator<<(ostream& os, const Parking& p)
{
    for (int i = 0; i < p.x; i++)
    {
        for (int j = 0; j < p.y; j++)
        {
            if (p.tab[i][j] != nullptr)
            {
                p.tab[i][j]->print();
            }
            else
            {
                os << "-";
            }
        }
        os << endl;
    }
    return os;
}

Parking::Parking(int x, int y)
{
    this->x = x;
    this->y = y;
    tab = new Vehicle * *[x];
    for (int i = 0; i < x; i++)
    {
        tab[i] = new Vehicle * [y] {nullptr};
    }
}

Parking::~Parking()
{
    for (int i = 0; i < x; i++)
    {
        for (int j = 0; j < y; j++)
        {
            delete tab[i][j];
        }
        delete[] tab[i];
    }
    delete[] tab;
}

void Parking::parkUp(int i, int j, Vehicle* p)
{
    tab[i][j] = p;
}

Parking& Parking::operator-=(char p)
{
    for (int i = 0; i < x; i++)
    {
        for (int j = 0; j < y; j++)
        {
            if (tab[i][j] != nullptr && tab[i][j]->getType() == p)
            {
                delete tab[i][j];
                tab[i][j] = nullptr;
            }
        }
    }
    return *this;
}

#endif // PARKING_H
