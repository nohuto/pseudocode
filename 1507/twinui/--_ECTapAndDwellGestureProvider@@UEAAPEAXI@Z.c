/*
 * XREFs of ??_ECTapAndDwellGestureProvider@@UEAAPEAXI@Z @ 0x18057EED4
 * Callers:
 *     ??_ECTapAndDwellGestureProvider@@WBA@EAAPEAXI@Z @ 0x1801612C0 (--_ECTapAndDwellGestureProvider@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1SimpleTimer@DirectUI@@QEAA@XZ @ 0x18011E8A0 (--1SimpleTimer@DirectUI@@QEAA@XZ.c)
 *     ??1CPressAndHoldGestureProvider@@UEAA@XZ @ 0x18057CF8C (--1CPressAndHoldGestureProvider@@UEAA@XZ.c)
 */

void **__fastcall CTapAndDwellGestureProvider::`vector deleting destructor'(void **this, char a2)
{
  DirectUI::SimpleTimer::~SimpleTimer(this + 40);
  CPressAndHoldGestureProvider::~CPressAndHoldGestureProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
