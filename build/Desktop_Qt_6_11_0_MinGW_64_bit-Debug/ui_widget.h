/********************************************************************************
** Form generated from reading UI file 'widget.ui'
**
** Created by: Qt User Interface Compiler version 6.11.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_WIDGET_H
#define UI_WIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QListView>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSplitter>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Widget
{
public:
    QListView *LV_EmployeeData;
    QPushButton *PB_Add;
    QSplitter *splitter;
    QPushButton *PB_Search;
    QPushButton *PB_Delete;
    QPushButton *PB_Exit;
    QSplitter *splitter_2;
    QWidget *layoutWidget;
    QVBoxLayout *verticalLayout;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;
    QLabel *label_4;
    QLabel *label_5;
    QWidget *layoutWidget_2;
    QVBoxLayout *verticalLayout_2;
    QLineEdit *LE_EmpId;
    QLineEdit *LE_Name;
    QLineEdit *LE_Address;
    QLineEdit *LE_Grade;
    QLineEdit *LE_Salary;

    void setupUi(QWidget *Widget)
    {
        if (Widget->objectName().isEmpty())
            Widget->setObjectName("Widget");
        Widget->resize(733, 269);
        LV_EmployeeData = new QListView(Widget);
        LV_EmployeeData->setObjectName("LV_EmployeeData");
        LV_EmployeeData->setGeometry(QRect(340, 0, 381, 221));
        PB_Add = new QPushButton(Widget);
        PB_Add->setObjectName("PB_Add");
        PB_Add->setGeometry(QRect(10, 190, 321, 31));
        PB_Add->setText(QString::fromUtf8("Add"));
        splitter = new QSplitter(Widget);
        splitter->setObjectName("splitter");
        splitter->setGeometry(QRect(10, 230, 711, 24));
        splitter->setOrientation(Qt::Orientation::Horizontal);
        PB_Search = new QPushButton(splitter);
        PB_Search->setObjectName("PB_Search");
        splitter->addWidget(PB_Search);
        PB_Delete = new QPushButton(splitter);
        PB_Delete->setObjectName("PB_Delete");
        splitter->addWidget(PB_Delete);
        PB_Exit = new QPushButton(splitter);
        PB_Exit->setObjectName("PB_Exit");
        splitter->addWidget(PB_Exit);
        splitter_2 = new QSplitter(Widget);
        splitter_2->setObjectName("splitter_2");
        splitter_2->setGeometry(QRect(10, 10, 321, 171));
        splitter_2->setOrientation(Qt::Orientation::Horizontal);
        layoutWidget = new QWidget(splitter_2);
        layoutWidget->setObjectName("layoutWidget");
        verticalLayout = new QVBoxLayout(layoutWidget);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        label = new QLabel(layoutWidget);
        label->setObjectName("label");

        verticalLayout->addWidget(label);

        label_2 = new QLabel(layoutWidget);
        label_2->setObjectName("label_2");

        verticalLayout->addWidget(label_2);

        label_3 = new QLabel(layoutWidget);
        label_3->setObjectName("label_3");

        verticalLayout->addWidget(label_3);

        label_4 = new QLabel(layoutWidget);
        label_4->setObjectName("label_4");

        verticalLayout->addWidget(label_4);

        label_5 = new QLabel(layoutWidget);
        label_5->setObjectName("label_5");

        verticalLayout->addWidget(label_5);

        splitter_2->addWidget(layoutWidget);
        layoutWidget_2 = new QWidget(splitter_2);
        layoutWidget_2->setObjectName("layoutWidget_2");
        verticalLayout_2 = new QVBoxLayout(layoutWidget_2);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        LE_EmpId = new QLineEdit(layoutWidget_2);
        LE_EmpId->setObjectName("LE_EmpId");

        verticalLayout_2->addWidget(LE_EmpId);

        LE_Name = new QLineEdit(layoutWidget_2);
        LE_Name->setObjectName("LE_Name");

        verticalLayout_2->addWidget(LE_Name);

        LE_Address = new QLineEdit(layoutWidget_2);
        LE_Address->setObjectName("LE_Address");

        verticalLayout_2->addWidget(LE_Address);

        LE_Grade = new QLineEdit(layoutWidget_2);
        LE_Grade->setObjectName("LE_Grade");

        verticalLayout_2->addWidget(LE_Grade);

        LE_Salary = new QLineEdit(layoutWidget_2);
        LE_Salary->setObjectName("LE_Salary");

        verticalLayout_2->addWidget(LE_Salary);

        splitter_2->addWidget(layoutWidget_2);

        retranslateUi(Widget);

        QMetaObject::connectSlotsByName(Widget);
    } // setupUi

    void retranslateUi(QWidget *Widget)
    {
        Widget->setWindowTitle(QCoreApplication::translate("Widget", "Widget", nullptr));
        PB_Search->setText(QCoreApplication::translate("Widget", "Search", nullptr));
        PB_Delete->setText(QCoreApplication::translate("Widget", "Delete", nullptr));
        PB_Exit->setText(QCoreApplication::translate("Widget", "Exit", nullptr));
        label->setText(QCoreApplication::translate("Widget", "Emp Id :", nullptr));
        label_2->setText(QCoreApplication::translate("Widget", "Name :", nullptr));
        label_3->setText(QCoreApplication::translate("Widget", "Address :", nullptr));
        label_4->setText(QCoreApplication::translate("Widget", "Grade :", nullptr));
        label_5->setText(QCoreApplication::translate("Widget", "Salary :", nullptr));
        LE_EmpId->setPlaceholderText(QCoreApplication::translate("Widget", "Enter Employee ID", nullptr));
        LE_Name->setPlaceholderText(QCoreApplication::translate("Widget", "Enter Employee Name", nullptr));
        LE_Address->setPlaceholderText(QCoreApplication::translate("Widget", "Enter Address", nullptr));
        LE_Grade->setPlaceholderText(QCoreApplication::translate("Widget", "Enter Employee Grade", nullptr));
        LE_Salary->setPlaceholderText(QCoreApplication::translate("Widget", "Enter Employee Salary", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Widget: public Ui_Widget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_WIDGET_H
