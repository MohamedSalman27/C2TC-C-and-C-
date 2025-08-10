#include <iostream>
#include <cmath>
using namespace std;

class Shape {
protected:
    string name;
public:
    Shape(const string& n) : name(n) {}
    virtual double calculateArea() const = 0; // pure virtual
    virtual ~Shape() { /* optional: cout << name << " destroyed\n"; */ }
};

class Rectangle : public Shape {
    double length, breadth;
public:
    Rectangle(double l, double b) : Shape("Rectangle"), length(l), breadth(b) {}
    double calculateArea() const override {
        double area = length * breadth;
        cout << "Area of Rectangle: " << area << endl;
        return area;
    }
    ~Rectangle() override {}
};

class Circle : public Shape {
    double radius;
public:
    Circle(double r) : Shape("Circle"), radius(r) {}
    double calculateArea() const override {
        double area = M_PI * radius * radius;
        cout << "Area of Circle: " << area << endl;
        return area;
    }
    ~Circle() override {}
};

class Triangle : public Shape {
    double base, height;
public:
    Triangle(double b, double h) : Shape("Triangle"), base(b), height(h) {}
    double calculateArea() const override {
        double area = 0.5 * base * height;
        cout << "Area of Triangle: " << area << endl;
        return area;
    }
    ~Triangle() override {}
};

int main() {
    Shape* shapes[3];
    shapes[0] = new Rectangle(5.0, 3.0);
    shapes[1] = new Circle(2.0);
    shapes[2] = new Triangle(4.0, 2.5);

    // Demonstrating runtime polymorphism
    for (int i = 0; i < 3; i++) {
        shapes[i]->calculateArea();
        delete shapes[i];
    }
    return 0;
}
