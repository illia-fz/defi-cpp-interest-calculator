// main.cpp
// C++ program to compute compound interest
#include <iostream>
#include <cmath>

double compound(double principal, double rate, int years) {
    return principal * std::pow(1 + rate, years);
}

int main() {
    double principal = 100.0;
    double rate = 0.05;
    int years = 5;
    double future_value = compound(principal, rate, years);
    std::cout << "Future value: " << future_value << std::endl;
    return 0;
}
