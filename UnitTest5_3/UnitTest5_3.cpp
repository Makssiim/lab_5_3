#include "pch.h"
#include "CppUnitTest.h"
#include <cmath>
#include "..\\lab_5_3\\lab_5_3.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:
        TEST_METHOD(TestMethod1)
        {
            auto f = [](double x) {
                return sin(x / 2.0) / (1.0 + pow(cos(x), 2)); // гілка |x|>=1
                };

            double t = 1.0;

            double expected =
                f(1.0 + sqrt(t) + t) +
                pow(f(1.0 + f(1.0) + pow(f(sqrt(t)), 2)), 2);

            double actual =
                s(1.0 + sqrt(t) + t) +
                pow(s(1.0 + s(1.0) + pow(s(sqrt(t)), 2)), 2);

            Assert::AreEqual(expected, actual, 1e-12);
        }
    };
}