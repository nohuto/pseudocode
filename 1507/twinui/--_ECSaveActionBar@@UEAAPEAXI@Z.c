/*
 * XREFs of ??_ECSaveActionBar@@UEAAPEAXI@Z @ 0x1804137A0
 * Callers:
 *     ??_ECSaveActionBar@@WBA@EAAPEAXI@Z @ 0x18015B4D0 (--_ECSaveActionBar@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CSaveActionBar@@UEAA@XZ @ 0x180412BDC (--1CSaveActionBar@@UEAA@XZ.c)
 */

CSaveActionBar *__fastcall CSaveActionBar::`vector deleting destructor'(CSaveActionBar *this, char a2)
{
  CSaveActionBar::~CSaveActionBar(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
