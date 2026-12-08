#include "pch.h"
#include "CppUnitTest.h"
#include <cstdio>
// За потреби змініть шлях відповідно до назви свого проєкту
#include "C:\\Users\\USSER\\Desktop\\лаби\\ап 12.2 В\\ап 12.2 В\\ап 12.2 В.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest
{
    TEST_CLASS(UnitTest)
    {
    public:

        TEST_METHOD(TestAverageGrade)
        {
            Student s{};
            s.spec = CS;
            s.physics = 5;
            s.math = 4;
            s.third.prog = 3;

            Assert::AreEqual(4.0, AverageGrade(s), 0.001);
        }

        TEST_METHOD(TestPercentGoodPhysics)
        {
            const char* fileName = "test.dat";
            const int physics[] = { 5, 4, 3, 2 };

            std::ofstream f(fileName, std::ios::binary);
            for (int grade : physics)
            {
                Student s{};
                s.physics = grade;
                f.write(reinterpret_cast<const char*>(&s), sizeof(Student));
            }
            f.close();

            double result = PercentGoodPhysics(fileName);
            std::remove(fileName);

            Assert::AreEqual(50.0, result, 0.001);
        }
    };
}