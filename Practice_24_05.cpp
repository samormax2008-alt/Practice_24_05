#include <iostream>
using namespace std;

//1

//void sortArray(int* arr, int size, bool descending = false)
//{
//    for (int i = 0; i < size - 1; i++)
//    {
//        for (int j = 0; j < size - i - 1; j++)
//        {
//            if ((!descending && arr[j] > arr[j + 1]) ||
//                (descending && arr[j] < arr[j + 1]))
//            {
//                swap(arr[j], arr[j + 1]);
//            }
//        }
//    }
//}
//
//int main()
//{
//    const int size = 10;
//    int arr[size] = { 7, 2, 5, 9, 1, 6, 8, 3, 4, 0 };
//
//    //sortArray(arr, size); // за зростанням
//    //sortArray(arr, size, true); // за спаданням
//
//    for (int i = 0; i < size; i++)
//    {
//        cout << arr[i] << " ";
//    }
//
//    return 0;
//}

//2

//void specialSort(int* arr, int size)
//{
//    int middle = size / 2;
//
//    for (int i = 1; i < middle; i++)
//    {
//        int key = arr[i];
//        int j = i - 1;
//
//        while (j >= 0 && arr[j] < key)
//        {
//            arr[j + 1] = arr[j];
//            j--;
//        }
//
//        arr[j + 1] = key;
//    }
//
//    for (int i = middle + 1; i < size; i++)
//    {
//        int key = arr[i];
//        int j = i - 1;
//
//        while (j >= middle && arr[j] > key)
//        {
//            arr[j + 1] = arr[j];
//            j--;
//        }
//
//        arr[j + 1] = key;
//    }
//}
//
//int main()
//{
//    const int size = 10;
//    int arr[size] = { 8, 5, 2, 9, 1, 7, 6, 3, 4, 0 };
//
//    specialSort(arr, size);
//
//    for (int i = 0; i < size; i++)
//    {
//        cout << arr[i] << " ";
//    }
//
//    return 0;
//}