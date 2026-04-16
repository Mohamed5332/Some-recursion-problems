
#include <iostream>
using namespace std;
int factorial(int num)
{
    if (num == 0) 
    {
        return 1;
    }
    else 
    {
        int result = num * factorial(num - 1);
        cout << num << endl; // Stored in the stack(backtracking)....
        return result;
    }
}
int findMax(int arr[], int start, int end) {
    if (start == end) {
        return arr[start];
    }
    else {
        int max_val = max(arr[start] , findMax(arr, start + 1, end));
        return max_val;

    }
}
int sumFunc(int arr[], int start, int end) 
{
    if (start == end) 
    {
        return arr[start];
    }
    else 
    {
        return arr[start] + sumFunc(arr, start + 1, end);
    }
}
void printReverse(int arr[], int start, int end)
{
    if (start > end) {
        return;
    }
    else {
        cout << arr[end] << " ";
		printReverse(arr, start, end - 1);
    }
}
int prinArrayWithSum(int arr[], int start, int end)
{
    if (start > end) {
        return 0;
    }
    else {
        cout << arr[start] << " "; // to print from the start
        int sum =  arr[start] + prinArrayWithSum(arr, start + 1, end);
        return sum;
    }

}

int fibonacci(int number) 
{
    if (number == 1 || number == 0) {
        return number;
    }
    else {
        return fibonacci(number - 1) + fibonacci(number - 2);
    }

}
void TowerOfHanoi(int n, char source, char auxaliry, char destination)
{
    if (n == 1) 
    {
        cout << "disk moved from " << source << " to " << destination << endl; 
    }
    else 
    {
        TowerOfHanoi(n - 1, source, destination, auxaliry);
        cout << "disk moved from " << source << " to " << destination << endl;
        TowerOfHanoi(n - 1, auxaliry, source, destination);
    }

}
void DecToBinItterative(int number , int base)
{
    while (number != 0) 
    {
        cout << number % base << endl; 
        number = number / base;
    }

}
void DecToBinRecursive(int number, int base) 
{
    if (number == 0) 
    {
        return;
    }
    else 
    {
        DecToBinRecursive(number / base, base);
        cout << number % base << " ";
    }
}
int main()
{
    int arr[5] = { 8 , 10 , 2 , 22 , 9 };
    //cout << findMax(arr, 0, 4) << endl;
    //int sum = sumFunc(arr, 0, 4);
    //cout << "The sum is : " << sum << endl; 
    //printReverse(arr, 0, 4);
    int summation = prinArrayWithSum(arr, 0, 4);
    cout << "Summation is : " << summation << endl; 
    int result = fibonacci(5);
    cout << "fibonacci result is : " << fibonacci(6) << endl;
    TowerOfHanoi(3, 'A', 'B', 'C');
    DecToBinRecursive(13, 2);
    return 0;

}
