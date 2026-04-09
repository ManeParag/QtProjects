/********************************************************************************
** Form generated from reading UI file 'deleteemployee.ui'
**
** Created by: Qt User Interface Compiler version 6.11.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DELETEEMPLOYEE_H
#define UI_DELETEEMPLOYEE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>

QT_BEGIN_NAMESPACE

class Ui_DeleteEmployee
{
public:
    QGridLayout *gridLayout_2;
    QGridLayout *gridLayout;
    QHBoxLayout *horizontalLayout_3;
    QSpacerItem *horizontalSpacer_3;
    QLabel *LB_Delete;
    QSpacerItem *horizontalSpacer_4;
    QHBoxLayout *horizontalLayout_2;
    QSpacerItem *horizontalSpacer;
    QHBoxLayout *horizontalLayout;
    QLabel *label;
    QLineEdit *LE_DeleteEmpId;
    QSpacerItem *horizontalSpacer_2;
    QHBoxLayout *horizontalLayout_4;
    QSpacerItem *horizontalSpacer_5;
    QPushButton *PB_DeleteEmployee;
    QPushButton *PB_Cancel;

    void setupUi(QDialog *DeleteEmployee)
    {
        if (DeleteEmployee->objectName().isEmpty())
            DeleteEmployee->setObjectName("DeleteEmployee");
        DeleteEmployee->resize(350, 134);
        gridLayout_2 = new QGridLayout(DeleteEmployee);
        gridLayout_2->setObjectName("gridLayout_2");
        gridLayout = new QGridLayout();
        gridLayout->setObjectName("gridLayout");
        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_3);

        LB_Delete = new QLabel(DeleteEmployee);
        LB_Delete->setObjectName("LB_Delete");
        QFont font;
        font.setPointSize(12);
        font.setBold(true);
        font.setStrikeOut(false);
        LB_Delete->setFont(font);
        LB_Delete->setAutoFillBackground(true);

        horizontalLayout_3->addWidget(LB_Delete);

        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_4);


        gridLayout->addLayout(horizontalLayout_3, 0, 0, 1, 1);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        label = new QLabel(DeleteEmployee);
        label->setObjectName("label");

        horizontalLayout->addWidget(label);

        LE_DeleteEmpId = new QLineEdit(DeleteEmployee);
        LE_DeleteEmpId->setObjectName("LE_DeleteEmpId");

        horizontalLayout->addWidget(LE_DeleteEmpId);


        horizontalLayout_2->addLayout(horizontalLayout);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_2);


        gridLayout->addLayout(horizontalLayout_2, 1, 0, 1, 1);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        horizontalSpacer_5 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer_5);

        PB_DeleteEmployee = new QPushButton(DeleteEmployee);
        PB_DeleteEmployee->setObjectName("PB_DeleteEmployee");

        horizontalLayout_4->addWidget(PB_DeleteEmployee);

        PB_Cancel = new QPushButton(DeleteEmployee);
        PB_Cancel->setObjectName("PB_Cancel");

        horizontalLayout_4->addWidget(PB_Cancel);


        gridLayout->addLayout(horizontalLayout_4, 2, 0, 1, 1);


        gridLayout_2->addLayout(gridLayout, 0, 0, 1, 1);


        retranslateUi(DeleteEmployee);

        QMetaObject::connectSlotsByName(DeleteEmployee);
    } // setupUi

    void retranslateUi(QDialog *DeleteEmployee)
    {
        DeleteEmployee->setWindowTitle(QCoreApplication::translate("DeleteEmployee", "Dialog", nullptr));
        LB_Delete->setText(QCoreApplication::translate("DeleteEmployee", "Enter the Employee Id Want to Delete", nullptr));
        label->setText(QCoreApplication::translate("DeleteEmployee", "EmpId :", nullptr));
        PB_DeleteEmployee->setText(QCoreApplication::translate("DeleteEmployee", "Delete", nullptr));
        PB_Cancel->setText(QCoreApplication::translate("DeleteEmployee", "Cancel", nullptr));
    } // retranslateUi

};

namespace Ui {
    class DeleteEmployee: public Ui_DeleteEmployee {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DELETEEMPLOYEE_H
