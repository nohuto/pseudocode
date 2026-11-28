/*
 * XREFs of ?_OnPointerCancel@CTapAndDwellGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18057F230
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelDwell@CTapAndDwellGestureProvider@@AEAAXXZ @ 0x18057F004 (-_CancelDwell@CTapAndDwellGestureProvider@@AEAAXXZ.c)
 */

__int64 __fastcall CTapAndDwellGestureProvider::_OnPointerCancel(
        DirectUI::Element **this,
        struct DirectUI::PointerEvent *a2)
{
  CTapAndDwellGestureProvider::_CancelDwell(this);
  return CPressAndHoldGestureProvider::_OnPointerCancel(this, a2);
}
