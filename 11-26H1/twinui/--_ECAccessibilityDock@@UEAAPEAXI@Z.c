/*
 * XREFs of ??_ECAccessibilityDock@@UEAAPEAXI@Z @ 0x1801174D8
 * Callers:
 *     ??_ECAccessibilityDock@@WBI@EAAPEAXI@Z @ 0x180117410 (--_ECAccessibilityDock@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 *     ??1CAccessibilityDock@@UEAA@XZ @ 0x1801172FC (--1CAccessibilityDock@@UEAA@XZ.c)
 */

CAccessibilityDock *__fastcall CAccessibilityDock::`vector deleting destructor'(CAccessibilityDock *this, char a2)
{
  CAccessibilityDock::~CAccessibilityDock(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
