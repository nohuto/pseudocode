/*
 * XREFs of ??_ECSearchButton@@UEAAPEAXI@Z @ 0x18029AED0
 * Callers:
 *     ??_ECSearchButton@@WBHI@EAAPEAXI@Z @ 0x180152F40 (--_ECSearchButton@@WBHI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CSearchButton@@UEAA@XZ @ 0x18029ADB8 (--1CSearchButton@@UEAA@XZ.c)
 */

CSearchButton *__fastcall CSearchButton::`vector deleting destructor'(CSearchButton *this, volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CSearchButton::~CSearchButton(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
