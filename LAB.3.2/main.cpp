#include <iostream>

using namespace std;

// Структура вузла лінійного однонаправленого списку
struct Node {
    int data;       // Інформаційне поле
    Node* next;     // Вказівник на наступний елемент
};

// Функція: створює новий вузол та повертає вказівник на нього
Node* createNode(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = nullptr;
    return newNode;
}

// Функція: додає елемент у кінець списку (формування списку)
void appendNode(Node*& head, int value) {
    Node* newNode = createNode(value);

    // Якщо список порожній, новий вузол стає головою
    if (head == nullptr) {
        head = newNode;
        return;
    }

    // Інакше шукаємо останній елемент
    Node* current = head;
    while (current->next != nullptr) {
        current = current->next;
    }

    // Приєднуємо новий вузол до кінця
    current->next = newNode;
}

// Функція: виводить значення елементів списку на екран
void printList(const Node* head) {
    if (head == nullptr) {
        cout << "Список порожній." << endl;
        return;
    }

    const Node* current = head;
    while (current != nullptr) {
        cout << current->data << " ";
        current = current->next;
    }
    cout << endl;
}

// Функція: збільшує значення інформаційного поля кожного елемента на задану величину
void increaseElementsValue(Node* head, int increment) {
    Node* current = head;
    while (current != nullptr) {
        current->data += increment; // Збільшуємо значення
        current = current->next;    // Переходимо до наступного вузла
    }
}

// Функція: очищує пам'ять, виділену під список
void freeList(Node*& head) {
    Node* current = head;
    while (current != nullptr) {
        Node* nextNode = current->next;
        delete current;
        current = nextNode;
    }
    head = nullptr;
}

int main() {

    setlocale(LC_ALL, "Ukrainian");

    Node* head = nullptr; // Локальна змінна для голови списку
    int n, value, increment;

    // 1. Формування заданого списку
    cout << "Введіть кількість елементів списку: ";
    cin >> n;

    if (n > 0) {
        cout << "Введіть " << n << " значень для списку:\n";
        for (int i = 0; i < n; ++i) {
            cin >> value;
            appendNode(head, value);
        }
    }

    // 2. Роздрукувати його (вивести значення елементів на екран)
    cout << "\nПочатковий список: ";
    printList(head);

    // 3. Виконати вказані у завданні дії
    cout << "Введіть величину, на яку потрібно збільшити елементи: ";
    cin >> increment;

    increaseElementsValue(head, increment); // Передаємо параметри, функція не друкує результат

    // 4. Вивести результат на екран
    cout << "Результат (змінений список): ";
    printList(head);

    // Звільнення пам'яті перед завершенням роботи
    freeList(head);

    return 0;
}