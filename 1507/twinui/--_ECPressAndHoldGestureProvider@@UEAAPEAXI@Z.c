/*
 * XREFs of ??_ECPressAndHoldGestureProvider@@UEAAPEAXI@Z @ 0x18057CFB4
 * Callers:
 *     ??_ECPressAndHoldGestureProvider@@WBA@EAAPEAXI@Z @ 0x180161210 (--_ECPressAndHoldGestureProvider@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CPressAndHoldGestureProvider@@UEAA@XZ @ 0x18057CF8C (--1CPressAndHoldGestureProvider@@UEAA@XZ.c)
 */

void **__fastcall CPressAndHoldGestureProvider::`vector deleting destructor'(void **this, char a2)
{
  CPressAndHoldGestureProvider::~CPressAndHoldGestureProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
