/*
 * XREFs of ??1CPressAndHoldGestureProvider@@UEAA@XZ @ 0x18057CF8C
 * Callers:
 *     ??_ECPressAndHoldGestureProvider@@UEAAPEAXI@Z @ 0x18057CFB4 (--_ECPressAndHoldGestureProvider@@UEAAPEAXI@Z.c)
 *     ??_ECTapAndDwellGestureProvider@@UEAAPEAXI@Z @ 0x18057EED4 (--_ECTapAndDwellGestureProvider@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1SimpleTimer@DirectUI@@QEAA@XZ @ 0x18011E8A0 (--1SimpleTimer@DirectUI@@QEAA@XZ.c)
 */

void __fastcall CPressAndHoldGestureProvider::~CPressAndHoldGestureProvider(void **this)
{
  DirectUI::SimpleTimer::~SimpleTimer(this + 32);
  CBaseTouchGestureProvider::~CBaseTouchGestureProvider((CBaseTouchGestureProvider *)this);
}
