#include <iostream>
using namespace std;

// ================= SINGLE INHERITANCE =================

class Animal {
public:
    string name;

    void eat() {
        cout << name << " yemek yeyir" << endl;
    }
};

class Dog : public Animal {
public:
    void bark() {
        cout << name << " hurur" << endl;
    }
};

// ================= MULTILEVEL INHERITANCE =================

class Person {
public:
    string personName;

    void showName() {
        cout << "Ad: " << personName << endl;
    }
};

class Student : public Person {
public:
    int grade;

    void showGrade() {
        cout << "Qiymet: " << grade << endl;
    }
};

class ITStudent : public Student {
public:
    void code() {
        cout << personName << " proqram yazir" << endl;
    }
};

// ================= MULTIPLE INHERITANCE =================

class Phone {
public:
    void call() {
        cout << "Zeng edir" << endl;
    }
};

class Camera {
public:
    void takePhoto() {
        cout << "Sekil cekir" << endl;
    }
};

class SmartPhone : public Phone, public Camera {
public:
    void internet() {
        cout << "Internete girir" << endl;
    }
};

// ================= HIERARCHICAL INHERITANCE =================

class Vehicle {
public:
    void start() {
        cout << "Neqliyyat hereket edir" << endl;
    }
};

class Car : public Vehicle {
public:
    void drive() {
        cout << "Masin surulur" << endl;
    }
};

class Bike : public Vehicle {
public:
    void ride() {
        cout << "Velosiped surulur" << endl;
    }
};

int main() {

    cout << "===== SINGLE INHERITANCE =====" << endl;

    Dog d;
    d.name = "Toplan";

    d.eat();
    d.bark();

    cout << endl;

    // ================================================

    cout << "===== MULTILEVEL INHERITANCE =====" << endl;

    ITStudent s;

    s.personName = "Ali";
    s.grade = 95;

    s.showName();
    s.showGrade();
    s.code();

    cout << endl;

    // ================================================

    cout << "===== MULTIPLE INHERITANCE =====" << endl;

    SmartPhone sp;

    sp.call();
    sp.takePhoto();
    sp.internet();

    cout << endl;

    // ================================================

    cout << "===== HIERARCHICAL INHERITANCE =====" << endl;

    Car c;
    Bike b;

    c.start();
    c.drive();

    cout << endl;

    b.start();
    b.ride();

    return 0;
}