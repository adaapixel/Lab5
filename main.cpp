#include <iostream>
#include <string>
#include <climits>   // для INT_MAX

using namespace std;

// Структура, що містить поля згідно завдання
struct Student {
    string prizvyshche;   // Прізвище
    string imya;          // Ім'я
    int kurs;             // Курс
    string grupa;         // Група
    int rik_narodzhennya; // Рік народження
};

int main() {
    // Визначаємо поточний рік (для коректного обчислення віку)
    // У реальній програмі краще взяти системну дату, але для простоти:
    int potochnyi_rik = 2026;  // Можна замінити на 2025, якщо потрібно

    int N;
    cout << "Введіть кількість студентів: ";
    cin >> N;
    cin.ignore(); // очищення буфера після введення числа

    // Динамічний масив структур
    Student* students = new Student[N];

    // Введення даних про всіх студентів
    for (int i = 0; i < N; i++) {
        cout << "\n--- Студент " << i + 1 << " ---" << endl;
        
        cout << "Прізвище: ";
        getline(cin, students[i].prizvyshche);
        
        cout << "Ім'я: ";
        getline(cin, students[i].imya);
        
        cout << "Курс: ";
        cin >> students[i].kurs;
        
        cout << "Група: ";
        cin.ignore();
        getline(cin, students[i].grupa);
        
        cout << "Рік народження: ";
        cin >> students[i].rik_narodzhennya;
        cin.ignore(); // очищення буфера для наступного введення рядка
    }

    // Пошук найстаршого студента
    int naimenshyi_rik = INT_MAX; // найменший рік = найстарший студент
    int indeks_najstarshoGo = -1;

    for (int i = 0; i < N; i++) {
        if (students[i].rik_narodzhennya < naimenshyi_rik) {
            naimenshyi_rik = students[i].rik_narodzhennya;
            indeks_najstarshoGo = i;
        }
    }

    // Виведення результату
    if (indeks_najstarshoGo != -1) {
        cout << "\n========================================" << endl;
        cout << "Найстарший студент:" << endl;
        cout << "Прізвище та ім'я: " << students[indeks_najstarshoGo].prizvyshche 
             << " " << students[indeks_najstarshoGo].imya << endl;
        cout << "Курс: " << students[indeks_najstarshoGo].kurs << endl;
        cout << "Група: " << students[indeks_najstarshoGo].grupa << endl;
        cout << "Рік народження: " << students[indeks_najstarshoGo].rik_narodzhennya << endl;
        int vik = potochnyi_rik - students[indeks_najstarshoGo].rik_narodzhennya;
        cout << "Вік: " << vik << " років" << endl;
    } else {
        cout << "Дані відсутні." << endl;
    }

    // Звільнення пам'яті
    delete[] students;

    return 0;
}