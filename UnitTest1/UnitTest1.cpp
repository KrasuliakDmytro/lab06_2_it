#include "pch.h"
#include "CppUnitTest.h"
#include "../laba06_2_it/lab06_2_it.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
        TEST_METHOD(TestMethod1)
        {
            const int size = 7;
            int arr[size] = { 5, 4, 7, 8, 11, 12, 3 };
            double expected = 3.0;
            double actual = calculate_average_even_indexes(arr, size);

            Assert::AreEqual(expected, actual);
        }
	};
}
