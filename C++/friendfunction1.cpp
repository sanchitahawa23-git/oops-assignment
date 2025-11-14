//Create two classes, ClassA and ClassB, each with a private integer. 
//Write a friend function sum() that can access private data from both classes and return the sum.

#include<iostream>
using namespace std;

class ClassB;  

class ClassA {
    int a;   
public:
    void input(int x) { a = x; }
    friend int sum(ClassA, ClassB);
};

class ClassB {
    int b;   
public:
    void input(int y) { b = y; }
    friend int sum(ClassA, ClassB);
};

int sum(ClassA objA, ClassB objB) {
    return objA.a + objB.b; 
}

int main() {
    ClassA objA;
    ClassB objB;

    objA.input(10);   
    objB.input(20);  

    cout << "Sum = " << sum(objA, objB);
    return 0;
}
