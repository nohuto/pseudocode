/*
 * XREFs of ?_CancelActiveGesture@CTapAndDwellGestureProvider@@MEAAXXZ @ 0x18057EFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelDwell@CTapAndDwellGestureProvider@@AEAAXXZ @ 0x18057F004 (-_CancelDwell@CTapAndDwellGestureProvider@@AEAAXXZ.c)
 */

void __fastcall CTapAndDwellGestureProvider::_CancelActiveGesture(CTapAndDwellGestureProvider *this)
{
  CTapAndDwellGestureProvider::_CancelDwell(this);
  CPressAndHoldGestureProvider::_CancelActiveGesture(this);
}
