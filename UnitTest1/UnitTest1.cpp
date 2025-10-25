#include "pch.h"
#include "CppUnitTest.h"
#include "../Pr6.2/Pr6.2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		TEST_METHOD(Test_CountOdd)
		{
			int a1[] = { 1, 2, 3, 4, 5 };
			Assert::AreEqual(3, CountOdd(a1, 5));

			int a2[] = { 2, 4, 6, 8 };
			Assert::AreEqual(0, CountOdd(a2, 4));

			int a3[] = { -1, -3, 0, 2, 7 };
			Assert::AreEqual(3, CountOdd(a3, 5));
		}

		TEST_METHOD(Test_Create)
		{
			const int size = 5;
			int a[size];
			const int Low = -5, High = 5;

			srand(1);
			Create(a, size, Low, High);

			for (int i = 0; i < size; i++)
				Assert::IsTrue(a[i] >= Low && a[i] <= High);
		}

		TEST_METHOD(Test_Print)
		{
			int a[] = { 1, 2, 3 };
			Print(a, 3); 
		}
		
	};
}
