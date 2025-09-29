/*

// тестовое изменение для Git - 28.09.25

#include <iostream>
#include <windows.h>
#include <limits> //для очистки буфера

#if defined(max)
#undef max
#endif

//проверка ввода года
bool isValidYear(int year)
{
    return year <= 2025;
}

//функция вычисления возраста
int calculateAge(int birthAge)
{
    return 2025 - birthAge;
}

//функция получения выбора пользователя
std::string getUserChoice()
{
    std::string choise;
    //вопрос продолжения ввода
    while (true)
    {
        std::cout << "Хотите продолжить? (y/n): ";
        std::cin >> choise;
        if (!std::cin.fail() && (choise == "Y" || choise == "y" || choise == "N" || choise == "n"))// || answerContinue.length()
        {
            return choise;
        }
        else
        {
            std::cout << "Неверный ввод. Попробуйте еще раз.\n";
            //очищаем буфер
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
    }
    
}

int main()
{
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);
    
    int birthAge;
    std::string answerContinue = "Y";

    while (answerContinue == "Y" || answerContinue == "y")
    {

        //ввод и проверка возраста
        std::cout << "Введите ваш год рождения: ";
        std::cin >> birthAge;

        if (!isValidYear(birthAge))
        {
            std::cout << "Кажется, вы ошиблись!";
            return 1;
        }
        std::cout << "Здравстуйте, Вам: " << calculateAge(birthAge) << " лет.\n";

        answerContinue = getUserChoice();

    }

    std::cout << "До свидания!";

    return 0;
}

*/
