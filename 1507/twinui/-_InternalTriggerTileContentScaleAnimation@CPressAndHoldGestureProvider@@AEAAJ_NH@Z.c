/*
 * XREFs of ?_InternalTriggerTileContentScaleAnimation@CPressAndHoldGestureProvider@@AEAAJ_NH@Z @ 0x18057D744
 * Callers:
 *     ?_CancelPressAndHold@CPressAndHoldGestureProvider@@AEAAXXZ @ 0x18057D384 (-_CancelPressAndHold@CPressAndHoldGestureProvider@@AEAAXXZ.c)
 *     ?_InteractionContextCallback@CPressAndHoldGestureProvider@@MEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x18057D580 (-_InteractionContextCallback@CPressAndHoldGestureProvider@@MEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@.c)
 *     ?_OnPointerUp@CPressAndHoldGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18057DAD0 (-_OnPointerUp@CPressAndHoldGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011E8C4 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 */

__int64 __fastcall CPressAndHoldGestureProvider::_InternalTriggerTileContentScaleAnimation(
        CPressAndHoldGestureProvider *this,
        __int64 a2,
        int a3)
{
  DirectUI::SimpleTimer::Stop((CPressAndHoldGestureProvider *)((char *)this + 256));
  return CPressAndHoldGestureProvider::_TriggerTileContentScaleAnimation(this, 0, a3);
}
