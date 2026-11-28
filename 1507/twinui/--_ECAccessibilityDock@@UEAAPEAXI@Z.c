/*
 * XREFs of ??_ECAccessibilityDock@@UEAAPEAXI@Z @ 0x1801355F0
 * Callers:
 *     ??_ECAccessibilityDock@@WBA@EAAPEAXI@Z @ 0x18014A420 (--_ECAccessibilityDock@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CAccessibilityDock@@UEAA@XZ @ 0x18013554C (--1CAccessibilityDock@@UEAA@XZ.c)
 */

CAccessibilityDock *__fastcall CAccessibilityDock::`vector deleting destructor'(CAccessibilityDock *this, char a2)
{
  CAccessibilityDock::~CAccessibilityDock(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
