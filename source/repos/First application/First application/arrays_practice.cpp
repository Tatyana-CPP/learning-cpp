#include <iostream>
#include <vector>
#include <windows.h>
#include <algorithm>
using namespace std;

int main()
{
	SetConsoleOutputCP(1251);
	SetConsoleCP(1251);

	//массивы
	cout << "Мои числа: ";
	int numbers[4] = { 7, 11, 13, 30 };
	for(int i = 0; i < 4; i++)
	{
		cout << numbers[i];
		if (i < 3)
		{
			cout << ", ";
		}
	}
	cout << endl;
	numbers[1] = 777;
	cout << "После замены: ";
	for (int i = 0; i < 4; i++)
	{
		cout << numbers[i];
		if (i < 3)
		{
			cout << ", ";
		}
	}
	cout << endl;
	cout << "\n";

	//векторы
	vector<int> numbs;
	numbs.push_back(10);
	numbs.push_back(25);
	numbs.push_back(30);

	int size_numbs = numbs.size();
	cout << "Размер: " << size_numbs << endl;
	cout << "Элементы: ";
	for (int i = 0; i < size_numbs; i++)
	{
		cout << numbs[i] << " ";
	}
	cout << endl << "Удалили последний элемент" << endl;

	numbs.pop_back();

	size_numbs = numbs.size();
	cout << "Размер: " << size_numbs << endl;
	cout << "Элементы: ";
	for (size_t i = 0; i < size_numbs; i++)
	{
		cout << numbs[i] << " ";
	}

	cout << endl;
	cout << "\n";

	//ИГРА УГАДАЙ ЧИСЛО
	
    srand(time(0));

    int secret_number = rand() % 100 + 1;
    vector<int> attempts;
    vector<int> used_hints;

    cout << "=== УЛУЧШЕННАЯ ИГРА 'УГАДАЙ ЧИСЛО' ===" << endl;
    cout << "Компьютер загадал число от 1 до 100." << endl;
    cout << "У вас есть подсказки!" << endl;

    int guess;
    bool guessed = false;
    int attempt_count = 0;

    while (!guessed && attempt_count < 15) {
        cout << "\nПопытка #" << (attempt_count + 1) << ": ";
        cin >> guess;

        // Проверяем, не угадывали ли это число ранее
        if (find(attempts.begin(), attempts.end(), guess) != attempts.end()) {
            cout << "Вы уже пробовали это число! Попробуйте другое." << endl;
            continue;
        }

        attempts.push_back(guess);
        attempt_count++;

        if (guess == secret_number) {
            guessed = true;
            cout << "🎉 ПОЗДРАВЛЯЮ! Вы угадали число " << secret_number << "!" << endl;
        }
        else if (guess < secret_number) {
            cout << "Слишком маленькое!" << endl;

            // Автоподсказка каждые 3 попытки
            if (attempt_count % 3 == 0 && used_hints.size() < 2) {
                int range = secret_number - guess - 1;
                if (range > 0)
                {
                    int hint = guess + (rand() % (range));
                    used_hints.push_back(hint);
                    cout << "💡 Подсказка: число БОЛЬШЕ чем " << hint << endl;
                }
                else
                {
                    used_hints.push_back(guess);
                    cout << "💡 Подсказка: число очень близко!" << endl;
                }
                
                
            }
        }
        else {
            cout << "Слишком большое!" << endl;

            if (attempt_count % 3 == 0 && used_hints.size() < 2) {
                int range = guess - secret_number- 1;
                if (range > 0)
                {
                    int hint = guess - (rand() % (range));
                    used_hints.push_back(hint);
                    cout << "💡 Подсказка: число МЕНЬШЕ чем " << hint << endl;
                }
                else
                {
                    used_hints.push_back(guess);
                    cout << "💡 Подсказка: число очень близко!" << endl;
                }
            }
        }
    }

    if (!guessed) {
        cout << "💀 Вы исчерпали все попытки! Загаданное число: " << secret_number << endl;
    }

    // 📊 СТАТИСТИКА ИГРЫ
    cout << "\n=== СТАТИСТИКА ===" << endl;
    cout << "Всего попыток: " << attempts.size() << endl;

    if (!attempts.empty()) {
        // Сортируем попытки для красивого вывода
        vector<int> sorted_attempts = attempts;
        sort(sorted_attempts.begin(), sorted_attempts.end());

        cout << "Ваши попытки: ";
        for (int i = 0; i < sorted_attempts.size(); i++) {
            cout << sorted_attempts[i];
            if (sorted_attempts[i] == secret_number) cout << "✅";
            if (i < sorted_attempts.size() - 1) cout << ", ";
        }
        cout << endl;

        // Находим самую близкую попытку
        int closest = attempts[0];
        for (int attempt : attempts) {
            if (abs(attempt - secret_number) < abs(closest - secret_number)) {
                closest = attempt;
            }
        }
        cout << "Ближайшая попытка: " << closest << " (разница: " << abs(closest - secret_number) << ")" << endl;
    }

    return 0;


}