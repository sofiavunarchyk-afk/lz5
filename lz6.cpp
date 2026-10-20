#include <iostream>
#include <string>

using namespace std;

// Структура Student, що представляє студента
struct Student {
    string name;
    string group;
    double averageGrade;
};

int main() {
    const int numStudents = 10;
    Student students[numStudents];

    // Введення даних в масив студентів за допомогою вказівників на структуру
    for (int i = 0; i < numStudents; i++) {
        Student* studentPtr = &students[i]; // Вказівник на структуру Student

        cout << "Введіть дані для студента " << i + 1 << ":" << endl;
        cout << "ПІБ (без пробілів, наприклад Іванов_І.І.): ";
        cin >> studentPtr->name;
        cout << "Номер групи: ";
        cin >> studentPtr->group;
        cout << "Середній бал: ";
        cin >> studentPtr->averageGrade;
    }

    // Впорядкування записів у масиві за зменшенням середнього балу
    for (int i = 0; i < numStudents - 1; i++) {
        for (int j = i + 1; j < numStudents; j++) {
            if (students[i].averageGrade < students[j].averageGrade) {
                // Обмін елементів місцями
                Student temp = students[i];
                students[i] = students[j];
                students[j] = temp;
            }
        }
    }

    // Виведення впорядкованого списку студентів
    cout << "\nСписок студентів після сортування за зменшенням середнього балу:" << endl;
    for (int i = 0; i < numStudents; i++) {
        cout << "ПІБ: " << students[i].name << ", Група: " << students[i].group << ", Середній бал: " << students[i].averageGrade << endl;
    }

    // Виведення даних про студентів, середній бал яких більший за 4.0
    cout << "\nСтуденти, середній бал яких більший за 4.0:" << endl;
    bool found = false;
    
    for (int i = 0; i < numStudents; i++) {
        if (students[i].averageGrade > 4.0) {
            cout << "ПІБ: " << students[i].name << ", Група: " << students[i].group << endl;
            found = true;
        }
    }

    if (!found) {
        cout << "Немає студентів, середній бал яких більший за 4.0." << endl;
    }

    return 0;
}