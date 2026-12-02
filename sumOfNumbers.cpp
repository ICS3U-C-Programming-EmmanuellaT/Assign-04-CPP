// Copyright (c) 2026 Emmanuella Taiwo All rights reserved
// Created by: Emmanuella Taiwo
// Date: 26th Oct,2026
// This program list all possible two numbers that add up to 60
// in a nested loop and with compound boolean expressions

#include <iostream>

int main() {
    // declare variables
    int firstNumber;
    int secondNumber;

    // process
    for (firstNumber = 0; firstNumber <= 60; firstNumber++) {
        for (secondNumber = 0; secondNumber <= 60; secondNumber++) {
            if (firstNumber + secondNumber == 60 &&
                 firstNumber <= secondNumber) {
                std::cout << firstNumber << " + "
                 << secondNumber << " = 60" << std::endl;
            }
        }
    }

    return 0;
}
