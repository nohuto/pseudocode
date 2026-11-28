/*
 * XREFs of ??_ECFloatingBar@@UEAAPEAXI@Z @ 0x1804136E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFloatingBar@@UEAA@XZ @ 0x180411EFC (--1CFloatingBar@@UEAA@XZ.c)
 */

CFloatingBar *__fastcall CFloatingBar::`vector deleting destructor'(CFloatingBar *this, char a2)
{
  CFloatingBar::~CFloatingBar(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
