/* Citation and Sources...
Final Project Milestone 1:
Module: [Menu]
Filename: Menu.cpp
Version 1.0
Author: Lakhwinder Madhar, StNo: 123024259, Email: lmadhar@myseneca.ca
Revision History
-----------------------------------------------------------
Date      Reason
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

#include "Menu.h"
using namespace std;

namespace seneca {

    MenuItem::MenuItem(const char* content, unsigned indentation, unsigned indentationSize, int row) {
        m_content = nullptr;
        m_indentation = 0;
        m_indentationSize = 0;
        m_row = -1;

        if (content && !ut.isspace(content) && indentation <= 4 && indentationSize <= 4 && row <= 99) {
            while (ut.isspace(*content)) {
                content++;
            }

            if (*content) {
                ut.alocpy(m_content, content);
                m_indentation = indentation;
                m_indentationSize = indentationSize;
                m_row = row;
            }
        }
    }

    MenuItem::~MenuItem() {
        delete[] m_content;
    }

    MenuItem::operator bool() const {
        return m_content != nullptr;
    }

    ostream& MenuItem::display(ostream& os) const {
        if (!*this) {
            os << "??????????";
        }
        else {
            for (unsigned i = 0; i < m_indentation * m_indentationSize; i++) {
                os << ' ';
            }

            if (m_row >= 0) {
                if (m_row < 10) os << ' ';
                os << m_row << "- ";
            }

            os << m_content;
        }
        return os;
    }

}