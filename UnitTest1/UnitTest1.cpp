#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab6.4.it/lab6.4.it.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(Test_ProductOfNegative_Basic)
		{
			double arr[] = { -2.0, 5.0, -3.0, 4.0 };
			double result = ProductOfNegative(arr, 4);

			Assert::AreEqual(6.0, result, 0.0001);
		}

		TEST_METHOD(Test_ProductOfNegative_NoNegatives)
		{
			double arr[] = { 2.0, 5.0, 3.0, 4.0 };
			double result = ProductOfNegative(arr, 4);

			// Якщо немає від’ємних → повертає 0
			Assert::AreEqual(0.0, result, 0.0001);
		}
	};
}
