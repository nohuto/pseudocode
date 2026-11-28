/*
 * XREFs of ??_GCBasketActionBar@@UEAAPEAXI@Z @ 0x180413660
 * Callers:
 *     ??_ECBasketActionBar@@WBA@EAAPEAXI@Z @ 0x18015B4B0 (--_ECBasketActionBar@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CBasketActionBar@@UEAA@XZ @ 0x180411A08 (--1CBasketActionBar@@UEAA@XZ.c)
 */

CBasketActionBar *__fastcall CBasketActionBar::`scalar deleting destructor'(CBasketActionBar *this, char a2)
{
  CBasketActionBar::~CBasketActionBar(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
