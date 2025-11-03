#include "pch.h"
#include "CppUnitTest.h"
#include "../LB07.3/main.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest
{
	TEST_CLASS(UnitTest)
	{
    private:
        int** matrix;
        static const int ROWS = 3;
        static const int COLUMNS = 4;
    public:
        TEST_METHOD_INITIALIZE(Setup)
        {
            matrix = new int* [ROWS];
            for (int i = 0; i < ROWS; i++) {
                matrix[i] = new int[COLUMNS];
            }
        }

        TEST_METHOD_CLEANUP(Teardown)
        {
            for (int i = 0; i < ROWS; i++) {
                delete[] matrix[i];
            }
            delete[] matrix;
        }

        TEST_METHOD(TestMostZeros_ClearWinnerInMiddle)
        {
  
            int initialData[ROWS][COLUMNS] = {
                {1, 0, 3, 5},
                {0, 5, 0, 0},
                {7, 0, 8, 0}
            };

            for (int i = 0; i < ROWS; i++) {
                for (int j = 0; j < COLUMNS; j++) {
                    matrix[i][j] = initialData[i][j];
                }
            }

            int resultIndex = getMostZerosRow(matrix, ROWS, COLUMNS);

            Assert::AreEqual(1, resultIndex);
        }

        TEST_METHOD(TestMostZeros_FirstRowWinsOnTie)
        {
            int initialData[ROWS][COLUMNS] = {
                {0, 2, 0, 5},
                {4, 5, 6, 0},
                {0, 8, 0, 9}
            };

            for (int i = 0; i < ROWS; i++) {
                for (int j = 0; j < COLUMNS; j++) {
                    matrix[i][j] = initialData[i][j];
                }
            }

            int resultIndex = getMostZerosRow(matrix, ROWS, COLUMNS);

            Assert::AreEqual(0, resultIndex);
        }

        TEST_METHOD(TestMostZeros_NoZerosAtAll)
        {
            int initialData[ROWS][COLUMNS] = {
                {1, 2, 3, 4},
                {5, 6, 7, 8},
                {9, 1, 2, 3}
            };

            for (int i = 0; i < ROWS; i++) {
                for (int j = 0; j < COLUMNS; j++) {
                    matrix[i][j] = initialData[i][j];
                }
            }

            int resultIndex = getMostZerosRow(matrix, ROWS, COLUMNS);

            Assert::AreEqual(0, resultIndex);
        }
	};
}
