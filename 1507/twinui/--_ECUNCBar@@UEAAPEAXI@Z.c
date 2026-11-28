/*
 * XREFs of ??_ECUNCBar@@UEAAPEAXI@Z @ 0x1804137E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CUNCBar@@UEAA@XZ @ 0x1804302F8 (--1CUNCBar@@UEAA@XZ.c)
 */

CUNCBar *__fastcall CUNCBar::`vector deleting destructor'(CUNCBar *this, char a2)
{
  CUNCBar::~CUNCBar(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
