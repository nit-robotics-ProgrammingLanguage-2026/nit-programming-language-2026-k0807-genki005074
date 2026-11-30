#include <math.h>
#include <stdio.h>

void to_polar(double x, double y, double *r, double *theta)
{
    const double pi = acos(-1.0);
    double squared_radius = x * x + y * y;
    double radians = atan2(y, x);

    *r = sqrt(squared_radius);
    *theta = radians * 180.0 / pi;
}

int main(void)
{
    double x, y, radius, angle;
    if (scanf("%lf%lf", &x, &y) == 2)
    {
        to_polar(x, y, &radius, &angle);
        printf("%.3f,%.2f", radius, angle);
    }
    return 0;
}
