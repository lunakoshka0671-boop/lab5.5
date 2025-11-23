#include <iostream>

using namespace std;

int countOnes(int n, int level, int& depth) {
    // Відстеження максимальної глибини
    if (level > depth) {
        depth = level;
    }

    // Вивід трасування
    cout << "  Level " << level << ": n = " << n << endl;

    // Базовий випадок згідно умови: f(0) = 0
    if (n == 0) {
        cout << "  -> Base case (n=0). Returning 0" << endl;
        return 0;
    }

    // Рекурсивний крок: 1 + f(n & (n-1))
    // Ми передаємо level + 1 для наступного кроку
    return 1 + countOnes(n & (n - 1), level + 1, depth);
}

int main()
{
    int n;

    cout << "Enter n: ";
    cin >> n;

    // Перевірка на від'ємні числа (хоча бітові операції працюють і з ними, 
    // зазвичай такі задачі на натуральні числа/0)
    if (n < 0) {
        cout << "Error: Please enter a non-negative integer." << endl;
        return 1;
    }

    int depth = 0;

    cout << "\n--- Recursion Trace ---" << endl;

    // Початковий виклик
    int result = countOnes(n, 1, depth);

    cout << "-----------------" << endl;
    cout << "Number of ones in binary representation of " << n << ": " << result << endl;
    cout << "Total recursion depth: " << depth << endl;

    return 0;
}