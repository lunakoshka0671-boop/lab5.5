#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab5.5/Source.cpp" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab055
{
	TEST_CLASS(UnitTestLab055)
	{
	public:

		TEST_METHOD(TestZero)
		{
			// 0 у двійковій -> 0 одиниць
			int n = 0;
			int expected = 0;

			int depth = 0;
			int actual = countOnes(n, 1, depth);

			Assert::AreEqual(expected, actual);
		}

		TEST_METHOD(TestPowerOfTwo)
		{
			// 16 (10000) -> 1 одиниця
			int n = 16;
			int expected = 1;

			int depth = 0;
			int actual = countOnes(n, 1, depth);

			Assert::AreEqual(expected, actual);
		}

		TEST_METHOD(TestComplexNumber)
		{
			// 19 (10011) -> 3 одиниці
			int n = 19;
			int expected = 3;

			int depth = 0;
			int actual = countOnes(n, 1, depth);

			Assert::AreEqual(expected, actual);
		}

		TEST_METHOD(TestAllOnes)
		{
			// 15 (1111) -> 4 одиниці
			int n = 15;
			int expected = 4;

			int depth = 0;
			int actual = countOnes(n, 1, depth);

			Assert::AreEqual(expected, actual);
		}

		TEST_METHOD(TestDepthCheck)
		{
			// Для n = 7 (111) рекурсія має викликатися 4 рази:
			// f(7) -> f(6) -> f(4) -> f(0)
			// Глибина має бути 4 (рівні 1, 2, 3, 4)
			int n = 7;
			int expected_depth = 4;

			int depth = 0;
			countOnes(n, 1, depth);

			Assert::AreEqual(expected_depth, depth);
		}
	};
}
