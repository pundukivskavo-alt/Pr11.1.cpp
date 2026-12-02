// UnitTest_11_1.cpp
#include "pch.h"
#include "CppUnitTest.h"
#include <fstream>
#include <cstdio>   // remove
using namespace std;
#include "Pr11.1 C++.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest111
{
    TEST_CLASS(UnitTest111)
    {
    public:

        TEST_METHOD(TestPairsFound)
        {
            char name[] = "test_11_1.txt";
            {
                ofstream fout(name);          // створили тестовий файл
                fout << "a,b-c" << endl       // 1 пара
                    << "x, -y,z-" << endl    // 2 пари
                    << "no match" << endl;   // 0 пар
            }
            Assert::AreEqual(3, CountCommaGapDash(name));
            Assert::IsTrue(HasCommaGapDash(name));
            remove(name);
        }

        TEST_METHOD(TestPairsNotFound)
        {
            char name[] = "test_11_1_empty.txt";
            {
                ofstream fout(name);
                fout << "a,-b" << endl        // між комою і тире немає символу
                    << "a," << endl          // кома в кінці рядка
                    << "-x" << endl;         // пара розірвана переходом на новий рядок
            }
            Assert::AreEqual(0, CountCommaGapDash(name));
            Assert::IsFalse(HasCommaGapDash(name));
            remove(name);
        }
    };
}