// progaLETI2.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <cstdlib>
#include <ctime>
#include <chrono>
#include <cmath>


using namespace std::chrono;

const int N = 100;

//Прототипы для основной программы
void bubbleSort(int arr[], int n);
void selectionSort(int arr[], int n);
void insertionSort(int arr[], int n);
void gnomeSort(int arr[], int n);
void quickSort(int arr[], int left, int right);
int binarySearch(int arr[], int n, int key);
void printArray(int arr[], int n);
void copyArray(int source[], int destination[], int n);
//Прототипы для ИДЗ 22
void bubbleSortIterations(int arr[], int n, int &iterations);
void selectionSortIterations(int arr[], int n, int &iterations);
void insertionSortIterations(int arr[], int n, int& iterations);
void gnomeSortIterations(int arr[], int n, int& iterations);
void quickSortIterations(int arr[], int left, int right, int& iterations);

void generateTestWork(); //ДЛя ИДЗ 22

void copyArray(int source[], int destination[], int n) {
    for (int i = 0; i < n; i++) {
        destination[i] = source[i];
    }
}

void lab2_main() {

    setlocale(LC_ALL, "RU");

    srand(time(0));

    int originalArray[N];
    int workArray[N];


    int choice;
    bool arrayCreated = false;
    bool arraySorted = false;

    do {
        std::cout << "\n========== МЕНЮ ==========\n";
        std::cout << "1. Создать массив из случайных чисел от -99 до 99\n";
        std::cout << "2. Сортировать массив разными способами\n";
        std::cout << "3. Найти мин и макс значения\n";
        std::cout << "4. Найти среднее мин и макс, индексы элементов\n";
        std::cout << "5. Количество элементов меньше a\n";
        std::cout << "6. Количество элементов больше b\n";
        std::cout << "7. Поиск числа в массиве\n";
        std::cout << "8. Поменять местами элементы\n";
        std::cout << "9. Вывести массив\n";
        std::cout << "10. ИДЗ 22: Генератор проверочных работ\n";
        std::cout << "0. ВЫХОД\n";
        std::cout << "Выберите пункт: ";
        std::cin >> choice;


        switch (choice) {
        case 1: {
            std::cout << "\n=== Пункт 1: Создание массива ===\n";
            for (int i = 0; i < N; i++) {
                originalArray[i] = rand() % 199 - 99;
            }

            copyArray(originalArray, workArray, N);
            arrayCreated = true;
            arraySorted = false;

            std::cout << "Пункт 1: " << N << "\n";
            printArray(originalArray, N);
            break;
        }
        case 2: {
            if (!arrayCreated) {
                std::cout << "Сделайте пункт 1\n";
                break;
            }
            std::cout << "\n=== Пункт 2: ===\n";

            std::cout << "1. Bubble sort: ";
            copyArray(originalArray, workArray, N);
            auto start1 = steady_clock::now();
            bubbleSort(workArray, N);
            auto end1 = steady_clock::now();
            auto result1 = duration_cast<nanoseconds>(end1 - start1);
            std::cout << result1.count() << "наносекунд\n";

            std::cout << "2. Selection sort: ";
            copyArray(originalArray, workArray, N);
            auto start2 = steady_clock::now();
            selectionSort(workArray, N);
            auto end2 = steady_clock::now();
            auto result2 = duration_cast<nanoseconds>(end2 - start2);
            std::cout << result2.count() << "наносекунд\n";

            std::cout << "3. Insertion sort: ";
            copyArray(originalArray, workArray, N);
            auto start3 = steady_clock::now();
            insertionSort(workArray, N);
            auto end3 = steady_clock::now();
            auto result3 = duration_cast<nanoseconds>(end3 - start3);
            std::cout << result3.count() << "наносекунд\n";

            std::cout << "4. Gnome sort: ";
            copyArray(originalArray, workArray, N);
            auto start4 = steady_clock::now();
            gnomeSort(workArray, N);
            auto end4 = steady_clock::now();
            auto result4 = duration_cast<nanoseconds>(end4 - start4);
            std::cout << result4.count() << "наносекунд\n";

            std::cout << "5. Quick sort: ";
            copyArray(originalArray, workArray, N);
            auto start5 = steady_clock::now();
            quickSort(workArray, 0, N - 1);
            auto end5 = steady_clock::now();
            auto result5 = duration_cast<nanoseconds>(end5 - start5);
            std::cout << result5.count() << "наносекунд\n";

            copyArray(workArray, originalArray, N);
            arraySorted = true;
            std::cout << "Массив отсортирован быстрой сортировкой\n";
            break;
        }
        case 3: {
            if (!arrayCreated) {
                std::cout << "Сделайте пункт 1\n";
                break;
            }
            std::cout << "\n=== Пункт 3: ===\n";
            copyArray(originalArray, workArray, N);
            if (arraySorted) {
                for (int i = 0; i < N; i++) {
                    int j = rand() % N;
                    int temp = workArray[i];
                    workArray[i] = workArray[j];
                    workArray[j] = temp;
                }
            }
            auto start1 = steady_clock::now();
            int minUnsorted = workArray[0];
            int maxUnsorted = workArray[0];
            for (int i = 1; i < N; i++) {
                if (workArray[i] < minUnsorted) minUnsorted = workArray[i];
                if (workArray[i] > maxUnsorted) maxUnsorted = workArray[i];
            }
            auto end1 = steady_clock::now();
            auto result1 = duration_cast<nanoseconds>(end1 - start1);
            if (arraySorted) {
                copyArray(originalArray, workArray, N);
            }
            else {
                copyArray(originalArray, workArray, N);
                quickSort(workArray, 0, N - 1);
            }
            auto start2 = steady_clock::now();
            int minSorted = workArray[0];
            int maxSorted = workArray[N - 1];
            auto end2 = steady_clock::now();
            auto result2 = duration_cast<nanoseconds>(end2 - start2);

            std::cout << "Неотсортированный массив: \n";
            std::cout << "Минимальный: " << minUnsorted << "\n";
            std::cout << "Максимальный: " << maxUnsorted << "\n";
            std::cout << "Время поиска: " << result1.count() << "наносекунд\n";

            std::cout << "Отсортированный массив: \n";
            std::cout << "Минимальный: " << minSorted << "\n";
            std::cout << "Максимальный: " << maxSorted << "\n";
            std::cout << "Время поиска: " << result2.count() << "наносекунд\n";
            break;
        }
        case 4: {
            if (!arrayCreated) {
                std::cout << "Сделайте пункт 1\n";
                break;
            }
            std::cout << "\n=== Пункт 4: ===\n";
            copyArray(originalArray, workArray, N);
            if (arraySorted) {
                for (int i = 0; i < N; i++) {
                    int j = rand() % N;
                    int temp = workArray[i];
                    workArray[i] = workArray[j];
                    workArray[j] = temp;
                }
            }
            int minVal = workArray[0];
            int maxVal = workArray[0];
            for (int i = 0; i < N; i++) {
                if (workArray[i] < minVal) minVal = workArray[i];
                if (workArray[i] > maxVal) maxVal = workArray[i];
            }
            int average = round((minVal + maxVal) / 2.0);
            auto start1 = steady_clock::now();
            int countUnsorted = 0;
            std::cout << "Неотсортированный массив: \n";
            std::cout << "Среднее значение: " << average << "\n";
            std::cout << "Индексы элементов: ";
            for (int i = 0; i < N; i++) {
                if (workArray[i] == average) {
                    std::cout << i << " ";
                    countUnsorted++;
                }
            }
            auto end1 = steady_clock::now();
            auto result1 = duration_cast<nanoseconds>(end1 - start1);
            std::cout << "\nКоличество: " << countUnsorted << "\n";
            std::cout << "Время поиска: " << result1.count() << "наносекунд\n";

            auto start2 = steady_clock::now();
            if (arraySorted) {
                copyArray(originalArray, workArray, N);
            }
            else {
                copyArray(originalArray, workArray, N);
                quickSort(workArray, 0, N - 1);
            }
            int countSorted = 0;
            std::cout << "Отсортированный массив: \n";
            std::cout << "Среднее значение: " << average << "\n";
            std::cout << "Индексы элементов: ";
            for (int i = 0; i < N; i++) {
                if (workArray[i] == average) {
                    std::cout << i << " ";
                    countSorted++;
                }
            }
            auto end2 = steady_clock::now();
            auto result2 = duration_cast<nanoseconds>(end2 - start2);
            std::cout << "\nКоличество: " << countSorted << "\n";
            std::cout << "Время поиска: " << result2.count() << "наносекунд\n";
            break;
        }
        case 5: {
            if (arraySorted) {
                std::cout << "Сделайте пункт 1\n";
                break;
            }
            if (!arraySorted) {
                std::cout << "Для начала сделайте пункт 2\n";
                copyArray(originalArray, workArray, N);
                quickSort(workArray, 0, N - 1);
            }
            else {
                copyArray(originalArray, workArray, N);
            }
            std::cout << "\n=== Пункт 5: ===\n";
            int a;
            std::cout << "Введите число a: ";
            std::cin >> a;
            int count = 0;
            for (int i = 0; i < N; i++) {
                if (workArray[i] < a) {
                    count++;
                }
                else {
                    break;
                }
            }
            std::cout << "Количество элементов меньше " << a << ": " << count << "\n";
            break;
        }
        case 6: {
            if (!arrayCreated) {
                std::cout << "Сделайте пункт 1\n";
                break;
            }
            if (!arraySorted) {
                std::cout << "Для начала сделайте пункт 2\n";
                copyArray(originalArray, workArray, N);
                quickSort(workArray, 0, N - 1);
            }
            else {
                copyArray(originalArray, workArray, N);
            }
            std::cout << "\n=== Пункт 6: ===\n";
            int b;
            std::cout << "Введите число b: ";
            std::cin >> b;
            int count = 0;
            for (int i = N - 1; i >= 0; i--) {
                if (workArray[i] > b) {
                    count++;
                }
                else {
                    break;
                }
            }
            std::cout << "Количество элементов больше " << b << ": " << count << "\n";
            break;
        }
        case 7: {
            if (!arrayCreated) {
                std::cout << "Сделайте пункт 1\n";
                break;
            }
            std::cout << "\n=== Пункт 7: ===\n";
            int number;
            std::cout << "Введите число для поиска: ";
            std::cin >> number;
            if (!arraySorted) {
                std::cout << "Для бинарного поиска сделайте пункт 2\n";
                std::cout << "Используйте только линейный поиск. \n";
                copyArray(originalArray, workArray, N);
                // Линейный поиск
                auto start1 = steady_clock::now();
                bool foundLinear = false;
                for (int i = 0; i < N; i++) {
                    if (workArray[i] == number) {
                        foundLinear = true;
                        break;
                    }
                }
                auto end1 = steady_clock::now();
                auto result1 = duration_cast<nanoseconds>(end1 - start1);
                if (foundLinear) {
                    std::cout << "Число " << number << " найдено.\n";
                }
                else {
                    std::cout << "Число " << number << " не найдено.\n";
                }
                std::cout << "Время линейного поиска: " << result1.count() << "наносекунд\n";
            }
            else {
                copyArray(originalArray, workArray, N);
                auto start2 = steady_clock::now();
                bool
                    foundLinear = false;
                for (int i = 0; i < N; i++) {
                    if (workArray[i] == number) {
                        foundLinear = true;
                        break;
                    }
                }
                auto end2 = steady_clock::now();
                auto result2 = duration_cast<nanoseconds>(end2 - start2);
                // Бинарный поиск 
                auto start3 = steady_clock::now();
                int searchResult = binarySearch(workArray, N, number);
                auto end3 = steady_clock::now();
                auto result3 = duration_cast<nanoseconds>(end3 - start3);
                std::cout << "\nРезультат поиска:\n";
                std::cout << "Линейный поиск: ";
                if (foundLinear) {
                    std::cout << "Число найдено, время: " << result2.count() << "наносекунд\n";
                }
                else {
                    std::cout << "Число не найдено, время: " << result2.count() << "наносекунд\n";
                }
                std::cout << "Бинарный поиск: ";
                if (searchResult != -1) {
                    std::cout << "Число найдено на позиции " << searchResult;
                    std::cout << "Время: " << result3.count() << "наносекунд\n";
                }
                else {
                    std::cout << "Число не найдено, время: " << result3.count() << "наносекунд\n";
                }
                if (result3.count() > 0) {
                    double speedup = (double)result2.count() / result3.count();
                    std::cout << "\n Бинарный поиск быстрее в " << speedup << " раз\n";
                }
            }
            break;
        }
        case 8: {
            if (!arrayCreated) {
                std::cout << "Сделайте пункт 1\n";
                break;
            }
            std::cout << "\n=== Пункт 8 ===\n";
            int index1, index2;
            std::cout << "Введите первый индекс(0-" << N - 1 << "): ";
            std::cin >> index1;
            std::cout << "Введите второй индекс(0-" << N - 1 << "): ";
            std::cin >> index2;
            if (index1 < 0 || index1 >= N || index2 < 0 || index2 >= N) {
                std::cout << "Ошибка: индексы должны быть в диапозоне 0-" << N - 1 << "\n";
                break;
            }
            if (index1 == index2) {
                std::cout << "Индексы одинаковые, обмен не требуется.\n";
                break;
            }
            copyArray(originalArray, workArray, N);
            std::cout << "До обмена: arr[" << index1 << "] = " << workArray[index1];
            std::cout << ", arr[" << index2 << "] = " << workArray[index2] << "\n";
            auto start = steady_clock::now();
            int temp = workArray[index1];
            workArray[index1] = workArray[index2];
            workArray[index2] = temp;
            auto end = steady_clock::now();
            auto result = duration_cast<nanoseconds>(end - start);
            std::cout << "После обмена: arr[" << index1 << "] = " << workArray[index1];
            std::cout << ", arr[" << index2 << "] = " << workArray[index2] << "\n";
            std::cout << "Время обмена: " << result.count() << "наносекунд\n";
            copyArray(workArray, originalArray, N);
            arraySorted = false;
            break;
        }
        case 9: {
            if (!arrayCreated) {
                std::cout << "Сделайте пункт 1\n";
                break;
            }
            std::cout << "\n=== Вывод массива ===\n";
            printArray(originalArray, N);
            break;
        }
        case 10: {
            std::cout << "\n=== ИДЗ 22: ===\n";
            generateTestWork();
            break;
        }
        case 0: {
            std::cout << "Выход из программы...\n";
            break;
        }
        default: {
            std::cout << "Неверный выбор. Попробуйте снова.\n";
            break;
        }
        }
    } while (choice != 0);

} 

// 1.Пузырьковая сортировка
void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
} 

// 2. Сортировка выбором 
void selectionSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int minIdx = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIdx]) {
                minIdx = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[minIdx];
        arr[minIdx] = temp;
    }
} 

// 3. Сортировка вставками 
void insertionSort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;

        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
} 

//
void gnomeSort(int arr[], int n) {
    int i = 0;
    while (i < n) {
        if (i == 0) {
            i++;
        }
        if (arr[i] >= arr[i - 1]) {
            i++;
        }
        else {
            int temp = arr[i];
            arr[i] = arr[i - 1];
            arr[i - 1] = temp;
        }
    }
}



//5.Быстрая сортировка 
void quickSort(int arr[], int left, int right) {
    int i = left;
    int j = right;
    int pivot = arr[(left + right) / 2];

    while (i <= j) {
        while (arr[i] < pivot) {
            i++;
        }
        while (arr[j] > pivot) {
            j--;
        }
        if (i <= j) {
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
            i++;
            j--;
        }
    }
    if (left < j) {
        quickSort(arr, left, j);
    }
    if (i < right) {
        quickSort(arr, i, right);
    }
}

//Бинарный поиск (отсортированный массив) 
int binarySearch(int arr[], int n, int key) {
    int left = 0;
    int right = n - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == key) {
            return mid;
        }
        if (arr[mid] < key) {
            left = mid + 1;
        }
        else {
            right = mid - 1;
        }
    }

    return -1;
}

//Вывод массива 
void printArray(int arr[], int n) {
    std::cout << "Массив из " << n << "элементов:\n";
    for (int i = 0; i < n; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << "\n";
}


//Сортировки для ИДЗ 22 (с подсчетом итераций)
//1.
void bubbleSortIterations(int arr[], int n, int &iterations) {
    iterations = 0;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            iterations++;
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

//2.
void selectionSortIterations(int arr[], int n, int &iterations) {
    iterations = 0;
    for (int i = 0; i < n - 1; i++) {
        int minIdx = i;
        for (int j = i + 1; j < n; j++) {
            iterations++;
            if (arr[j] < arr[minIdx]) {
                minIdx = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[minIdx];
        arr[minIdx] = temp;
    }
}

//3.  
void insertionSortIterations(int arr[], int n, int &iterations) {
    iterations = 0;
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;

        while (j >= 0 && arr[j] > key) {
            iterations++;
            arr[j + 1] = arr[j];
            j--;
        }
        iterations++;
        arr[j + 1] = key;
    }
}

//4.
void gnomeSortIterations(int arr[], int n, int &iterations) {
    iterations = 0;
    int index = 0;

    while (index < n) {
        iterations++;
        if (index == 0) {
            index++;
        }
        if (arr[index] >= arr[index - 1]) {
            index++;
        }
        else {
            int temp = arr[index];
            arr[index] = arr[index - 1];
            arr[index - 1] = temp;
            index--;
        }
    }
}

//5.
void quickSortIterations(int arr[], int left, int right, int& iterations) {
    int i = left;
    int j = right;
    int pivot = arr[(left + right) / 2];

    while (i <= j) {
        while (arr[i] < pivot) {
            i++;
            iterations++;
        }
        while (arr[j] > pivot) {
            j--;
            iterations++;
        }
        if (i <= j) {
            iterations++;
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
            i++;
            j--;
        }
    }
    if (left < j) {

        quickSortIterations(arr, left, j, iterations);
    }
    if (i < right) {
        quickSortIterations(arr, i, right, iterations);
    }
}

    //ИДЗ 22: Генератор проверочных работ 
    void generateTestWork() {
        std::cout << "=== ГЕНЕРАТОР ПРОВЕРОЧНЫХ РАБОТ ПО СОРТИРОВКАМ ===\n\n";

        const int size = 8;
        int arr[size] = { 5, 2, 8, 1, 9, 3, 7, 4 };
        std::cout << "Дан массив: ";
        for (int i = 0; i < size; i++) {
            std::cout << arr[i] << " ";
        } 
        std::cout << "\n\n";

        std::cout << "ЗАДАНИЯ:\n";
        std::cout << "1. Сколько шагов потребуется при пузырьковой сортировке?\n\n";
        std::cout << "2. Сколько шагов потребуется при сортировке выбором?\n\n";
        std::cout << "3. Сколько шагов потребуется при сортировке вставками?\n\n";
        std::cout << "4. Сколько шагов потребуется при гномьей сортировке?\n\n";
        std::cout << "5. Сколько шагов потребуется при быстрой сортировке?\n\n";

        std::cout << "=== ОТВЕТЫ ===\n\n"; 

        int arr1[size], arr2[size], arr3[size], arr4[size], arr5[size];
        for (int i = 0; i < size; i++) {
            arr1[i] = arr[i];
            arr2[i] = arr[i];
            arr3[i] = arr[i];
            arr4[i] = arr[i];
            arr5[i] = arr[i];
        } 
        int iterations;

        iterations = 0; 
        bubbleSortIterations(arr1, size, iterations);
        std::cout << "1. Пузырьковая сортировка: " << iterations << " шагов\n";

        iterations = 0;
        selectionSortIterations(arr2, size, iterations);
        std::cout << "2. Сортировка выбором: " << iterations << " шагов\n"; 

        iterations = 0;
        insertionSortIterations(arr3, size, iterations);
        std::cout << "3. Сортировка вставками: " << iterations << " шагов\n"; 

        iterations = 0;
        gnomeSortIterations(arr4, size, iterations);
        std::cout << "4. Гномья сортировка: " << iterations << " шагов\n";

        iterations = 0;
        quickSortIterations(arr5, 0, size-1, iterations);
        std::cout << "5. Быстрая сортировка: " << iterations << " шагов\n";
    } 


    












    


// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
