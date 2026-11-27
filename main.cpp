#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

string readChoice(const string& prompt) {
  string choice;
  cout << prompt;
  cin >> choice;

  while (choice != "А" && choice != "Б" && choice != "В") {
    cout << "Помилка. Введіть ще раз (А, Б або В): ";
    cin >> choice;
  }

  return choice;
}

int main() {
  int num_correct = 0;
  int num_incorrect = 0;

  // Запитання 1
  cout << "Скільки країн у світі?\n";
  cout << "А. 195\n";
  cout << "Б. 100\n";
  cout << "В. 156\n";
  string choice_1 = readChoice("Виберіть правильний варіант: ");

  if (choice_1 == "А") {
    cout << "Вірно\n\n";
    num_correct++;
  } else {
    cout << "Невірно\n\n";
    num_incorrect++;
  }

  // Запитання 2
  cout << "Яка країна має найбільший загальний ВВП у світі?\n";
  cout << "А. Китай\n";
  cout << "Б. США\n";
  cout << "В. Німеччина\n";
  string choice_2 = readChoice("Виберіть правильний варіант: ");

  if (choice_2 == "Б") {
    cout << "Вірно\n\n";
    num_correct++;
  } else {
    cout << "Невірно\n\n";
    num_incorrect++;
  }

  // Запитання 3
  cout << "Яка країна має найвищий рівень життя у світі?\n";
  cout << "А. Монголія\n";
  cout << "Б. Казахстан\n";
  cout << "В. Норвегія\n";
  string choice_3 = readChoice("Виберіть правильний варіант: ");

  if (choice_3 == "В") {
    cout << "Вірно\n\n";
    num_correct++;
  } else {
    cout << "Невірно\n\n";
    num_incorrect++;
  }

  // Запитання 4
  cout << "Найбідніша країна світу за ВВП на душу населення?\n";
  cout << "А. Південний Судан\n";
  cout << "Б. Польща\n";
  cout << "В. Франція\n";
  string choice_4 = readChoice("Виберіть правильний варіант: ");

  if (choice_4 == "А") {
    cout << "Вірно\n\n";
    num_correct++;
  } else {
    cout << "Невірно\n\n";
    num_incorrect++;
  }

  double interest = (num_correct * 100.0) / 4.0;

  if (num_correct == 4) {
    cout << "Все правильно\n";
  } else if (num_correct == 0) {
    cout << "Немає правильних відповідей\n";
  } else {
    cout << "Кількість правильних відповідей: " << num_correct << "\n";
  }

  if (num_incorrect == 4) {
    cout << "Все неправильно\n";
  } else if (num_incorrect == 0) {
    cout << "Немає неправильних відповідей\n";
  } else {
    cout << "Кількість неправильних відповідей: " << num_incorrect << "\n";
  }

  cout << fixed << setprecision(1);
  cout << "Відсоток правильних відповідей: " << interest << " %\n";

  return 0;
}
