#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    // Array size is 10; random values range from 1 to 100.
    const int SIZE = 10;
    const int RANDOM_MAX = 100;

    int numbers[SIZE];
    int temp;
    int right_index;

    // Seed the random number generator.
    srand(static_cast<unsigned int>(time(0)));

    // Populate the array with random numbers.
    for (int i = 0; i < SIZE; i++)
    {
        int random_value = rand() % RANDOM_MAX + 1;
        numbers[i] = random_value;
    } 
 // Display the original array.
    cout << "Original array: ";

    for (int i = 0; i < SIZE; i++)
    {
        cout << numbers[i] << " ";
    }

    cout << endl;

    // Reverse the array by swapping opposite elements.
    for (int i = 0; i < SIZE / 2; i++)
    {
        right_index = SIZE - 1 - i;

        temp = numbers[i];
        numbers[i] = numbers[right_index];
        numbers[right_index] = temp;
    }

    // Display the reversed array.
    cout << "Reversed array: ";

    for (int i = 0; i < SIZE; i++)
    {
        cout << numbers[i] << " ";
    }

    cout << endl;

    return 0;
}
