#include <iostream>
using namespace std;

class Student {
private:
    string name;
    int g1, g2, g3;

public:
    Student(string n, int a, int b, int c) {
        name = n;
        g1 = a; g2 = b; g3 = c;
    }

    void display() {
        cout << name << " Grades: " << g1 << ", " << g2 << ", " << g3 << endl;
    }

    friend class Teacher;
    friend float calculateAverageGrade(Student);
};

class Teacher {
public:
    void updateGrade(Student &s, int newGrade) {
        s.g1 = newGrade; // update first grade
    }
};

float calculateAverageGrade(Student s) {
    return (s.g1 + s.g2 + s.g3) / 3.0;
}

int main() {
    Student s("Ali", 70, 80, 75);

    s.display();

    Teacher t;
    t.updateGrade(s, 90);

    s.display();

    cout << "Average: " << calculateAverageGrade(s);

    return 0;
}
