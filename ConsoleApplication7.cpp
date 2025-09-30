#define _USE_MATH_DEFINES
#include <iostream>
#include <cmath>
class Circle
{
public:
    float radius;

	float length() const
	{
		return 2 * M_PI * radius;
	}
    bool operator==(const Circle& c) const {
        return this->radius == c.radius;
    }

    bool operator>(const Circle & c) 
    {
        return this->length() > c.length();
    }

    Circle& operator+=(double v) {
        radius += v;
		return *this;
    }

    Circle& operator-=(double v) {
        radius -= v;
        if (radius < 0) radius = 0;
        return *this;
    }

    void print() const {
        std::cout << "Circle(radius = " << radius
            << ", length = " << length() << ")" << std::endl;
    }
};

int main()
{
    Circle c1, c2;
	c1.radius = 7;
    c2.radius = 2;

    if (c1 == c2) std::cout << "the same\n";
    if (c1 > c2) std::cout << "first is bigger\n";

    c1 += 2;
    std::cout << "c1.radius = " << c1.radius << std::endl;
}






