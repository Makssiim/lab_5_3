#include <iostream>
#include <cmath>

using namespace std;

double f(const double x);

int main()
{
    double y0, y1, y, z;
    int n;

    cout << "y0 = "; cin >> y0;
    cout << "y1 = "; cin >> y1;
    cout << "n  = "; cin >> n;

    double dy = (y1 - y0) / n;
    y = y0;

    while (y <= y1)
    {
        z = f(1.0 + sqrt(y) + y) + pow(f(1.0 + f(1.0) + pow(f(sqrt(y)), 2)), 2);
        cout << y << "  " << z << endl;
        y += dy;
    }

    return 0;
}

double f(const double x)
{
    if (fabs(x) >= 1.0)
    {
        return sin(x / 2.0) / (1.0 + pow(cos(x), 2));
    }
    else
    {
        double S = 0.0;
        int k = 0;
        double a = 1.0;

        S = a;

        do
        {
            k++;
            double R = (x * x) / ((3.0 * k) * (3.0 * k - 1.0) * (3.0 * k - 2.0));
            a *= R;
            S += a;
        } while (k < 6);

        return S;
    }
}



// 0 1 10