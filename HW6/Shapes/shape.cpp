#include "Shape.h"

Shape::Shape()
{
}

Shape::Shape(float base, float height)
{
	_area = float(0.5 * base * height);
}

float Shape::get_area() const
{
	return _area;
}
