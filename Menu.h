/* Citation and Sources...
Final Project Milestone 1:
Module: [Menu]
Filename: Menu.h
Version 1.0
Author: Lakhwinder Madhar, StNo: 123024259, Email: lmadhar@myseneca.ca
Revision History
-----------------------------------------------------------
Date     Reason
2026/03/10  Preliminary release
-----------------------------------------------------------
I have done all the coding by myself and only copied the code
that my professor provided to complete my workshops and assignments.
-----------------------------------------------------------
OR
-----------------------------------------------------------
Clearly indicate which part of the code was provided as help,
by whom, or from what source it was obtained.
-----------------------------------------------------------*/

#ifndef SENECA_MENU_H
#define SENECA_MENU_H

#include <iostream>
#include "Utils.h"

namespace seneca {

    class MenuItem {
        char* m_content{};
        unsigned m_indentation{};
        unsigned m_indentationSize{};
        int m_row{};

        MenuItem(const MenuItem&) = delete;
        MenuItem& operator=(const MenuItem&) = delete;

    public:
        MenuItem(const char* content = nullptr, unsigned indentation = 0, unsigned indentationSize = 0, int row = -1);
        ~MenuItem();
        operator bool() const;
        std::ostream& display(std::ostream& os = std::cout) const;
    };

}

#endif