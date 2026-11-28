/*
 * XREFs of ?_OnPointerCancel@CPressAndHoldGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18057D8E0
 * Callers:
 *     ?_OnPointerCancel@CTapAndDwellGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18057F230 (-_OnPointerCancel@CTapAndDwellGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_CancelPressAndHold@CPressAndHoldGestureProvider@@AEAAXXZ @ 0x18057D384 (-_CancelPressAndHold@CPressAndHoldGestureProvider@@AEAAXXZ.c)
 */

__int64 __fastcall CPressAndHoldGestureProvider::_OnPointerCancel(
        DirectUI::Element **this,
        struct DirectUI::PointerEvent *a2)
{
  CPressAndHoldGestureProvider::_CancelPressAndHold(this);
  RemovePointerInteractionContext(this[27], *((unsigned int *)a2 + 10));
  return CBaseTouchGestureProvider::_OnPointerCancel((CBaseTouchGestureProvider *)this, a2);
}
