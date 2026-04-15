#include <iostream>
using namespace std;

class TrafficSystem {
private:
    int cars;

public:
    TrafficSystem(int c = 0) {
        cars = c;
    }

    // Addition
    TrafficSystem operator+(TrafficSystem t) {
        return TrafficSystem(cars + t.cars);
    }

    // Subtraction
    TrafficSystem operator-(TrafficSystem t) {
        return TrafficSystem(cars - t.cars);
    }

    // Multiplication
    TrafficSystem operator*(int factor) {
        return TrafficSystem(cars * factor);
    }

    // Equality
    bool operator==(TrafficSystem t) {
        return cars == t.cars;
    }

    void display() {
        cout << "Cars: " << cars << endl;
    }
};

int main() {
    TrafficSystem t1(50), t2(20);

    TrafficSystem total = t1 + t2;
    total.display();

    total = total - TrafficSystem(15);
    total.display();

    total = total * 2;
    total.display();

    TrafficSystem roadA(100), roadB(100);

    if (roadA == roadB)
        cout << "Traffic gridlock!" << endl;

    return 0;
}
