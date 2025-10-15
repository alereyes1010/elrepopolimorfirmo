#include <iostream>

int main() {
    double circleRadius = 5.0;
    double squareSide = 4.0;
    double triangleBase = 6.0;
    double triangleHeight = 8.0;

    if (circleRadius > 0) {
        double circleArea = 3.14159265359 * circleRadius * circleRadius;
        std::cout << "Circle area: " << circleArea << std::endl;
    } else {
        if (circleRadius == 0) {
            std::cout << "Circle area: 0" << std::endl;
        } else {
            std::cout << "Invalid circle radius" << std::endl;
        }
    }

    if (squareSide > 0) {
        double squareArea = squareSide * squareSide;
        std::cout << "Square area: " << squareArea << std::endl;
    } else {
        if (squareSide == 0) {
            std::cout << "Square area: 0" << std::endl;
        } else {
            std::cout << "Invalid square side" << std::endl;
        }
    }

    if (triangleBase > 0) {
        if (triangleHeight > 0) {
            double triangleArea = 0.5 * triangleBase * triangleHeight;
            std::cout << "Triangle area: " << triangleArea << std::endl;
        } else {
            if (triangleHeight == 0) {
                std::cout << "Triangle area: 0" << std::endl;
            } else {
                std::cout << "Invalid triangle height" << std::endl;
            }
        }
    } else {
        if (triangleBase == 0) {
            std::cout << "Triangle area: 0" << std::endl;
        } else {
            std::cout << "Invalid triangle base" << std::endl;
        }
    }

    return 0;
}