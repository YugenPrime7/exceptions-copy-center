/*************************
* Автор: Горбунов Роман  * 
* Задание: Исключения    *  
* Вариант: 4             *
* ***********************/
#include <iostream>
#include <stdexcept>
#include <string>

using namespace std;

int parseInteger(const string& text) {
  size_t used = 0;
  int value = stoi(text, &used);

  if (used != text.size()) {
    throw invalid_argument("There are extra characters after the number");
  }

  return value;
}

int calculateCost(int pages) {
  if (pages < 1 || pages > 500) {
    throw out_of_range("The number of pages must be between 1 and 500");
  }

  int cost;

  if (pages <= 100) {
    cost = pages * 5;
  }
  else {
    cost = 100 * 5 + (pages - 100) * 3;
  }

  return cost;
}

int main()
{
  try {
    string pagesText;
    int pages, cost;

    if (!getline(cin, pagesText)) {
      throw runtime_error("You must enter the number of pages");
    }

   pages = parseInteger(pagesText);
   cost = calculateCost(pages);

    cout << "Printing cost: " << cost << " rub\n";

  }
  catch (const invalid_argument& error) {
    cerr << "Incorrect representation of a number: " << error.what() << '\n';
    return 1;

  }
  catch (const out_of_range& error) {
    cerr << "Invalid value: " << error.what() << '\n';
    return 1;

  }
  catch (const exception& error) {
    cerr << "The operation could not be completed: " << error.what() << '\n';
    return 1;
  }
}