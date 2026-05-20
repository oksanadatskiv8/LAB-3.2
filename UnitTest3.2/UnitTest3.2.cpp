#include "pch.h"
#include "CppUnitTest.h"
#include "../LAB.3.2/main.cpp" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace ListUnitTests
{
    TEST_CLASS(ListUnitTests)
    {
    public:

        // Тестування додавання першого елемента (порожній список)
        TEST_METHOD(TestMethod_AppendNode_EmptyList)
        {
            // Arrange
            Node* head = nullptr;

            // Act
            appendNode(head, 10);

            // Assert
            Assert::IsNotNull(head, L"Голова списку не повинна бути nullptr після додавання елемента.");
            Assert::AreEqual(10, head->data, L"Значення першого елемента має дорівнювати 10.");
            Assert::IsNull(head->next, L"Вказівник next першого елемента має бути nullptr.");

            // Cleanup
            freeList(head);
        }

        // Тестування додавання кількох елементів
        TEST_METHOD(TestMethod_AppendNode_MultipleElements)
        {
            // Arrange
            Node* head = nullptr;

            // Act
            appendNode(head, 5);
            appendNode(head, 15);

            // Assert
            Assert::IsNotNull(head);
            Assert::AreEqual(5, head->data);
            Assert::IsNotNull(head->next, L"Другий елемент не був доданий.");
            Assert::AreEqual(15, head->next->data, L"Значення другого елемента має дорівнювати 15.");
            Assert::IsNull(head->next->next, L"Кінець списку має вказувати на nullptr.");

            // Cleanup
            freeList(head);
        }

        // Тестування головної функції варіанта (збільшення значень)
        TEST_METHOD(TestMethod_IncreaseElementsValue)
        {
            // Arrange
            Node* head = nullptr;
            appendNode(head, 10);
            appendNode(head, 20);
            appendNode(head, 30);
            int increment = 5;

            // Act
            increaseElementsValue(head, increment);

            // Assert
            Assert::AreEqual(15, head->data, L"Перший елемент збільшено неправильно.");
            Assert::AreEqual(25, head->next->data, L"Другий елемент збільшено неправильно.");
            Assert::AreEqual(35, head->next->next->data, L"Третій елемент збільшено неправильно.");

            // Cleanup
            freeList(head);
        }

        // Тестування очищення пам'яті
        TEST_METHOD(TestMethod_FreeList)
        {
            // Arrange
            Node* head = nullptr;
            appendNode(head, 100);
            appendNode(head, 200);

            // Act
            freeList(head);

            // Assert
            Assert::IsNull(head, L"Після виклику freeList голова списку має дорівнювати nullptr.");
        }
    };
}