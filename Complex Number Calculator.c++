#include <iostream>
using namespace std;

class Complex {
    double real, imag;
public:
    Complex(double r=0, double i=0) : real(r), imag(i) {}
    // addition
    Complex operator+(const Complex& other) const {
        return Complex(real + other.real, imag + other.imag);
    }
    // subtraction
    Complex operator-(const Complex& other) const {
        return Complex(real - other.real, imag - other.imag);
    }
    // multiplication
    Complex operator*(const Complex& other) const {
        return Complex(real*other.real - imag*other.imag, real*other.imag + imag*other.real);
    }
    // equality
    bool operator==(const Complex& other) const {
        return real == other.real && imag == other.imag;
    }
    // stream insertion (output)
    friend ostream& operator<<(ostream& os, const Complex& c) {
        os << c.real << (c.imag >= 0 ? "+" : "") << c.imag << "i";
        return os;
    }
    // stream extraction (input)
    friend istream& operator>>(istream& is, Complex& c) {
        cout << "Enter real part: ";
        is >> c.real;
        cout << "Enter imaginary part: ";
        is >> c.imag;
        return is;
    }
};

int main() {
    Complex c1, c2;
    cout << "Enter first complex number:\n";
    cin >> c1;
    cout << "Enter second complex number:\n";
    cin >> c2;

    cout << "Addition: " << (c1 + c2) << endl;
    cout << "Subtraction: " << (c1 - c2) << endl;
    cout << "Multiplication: " << (c1 * c2) << endl;
    cout << "Equality: " << ((c1 == c2) ? "Equal" : "Not Equal") << endl;
    return 0;
}
