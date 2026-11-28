/*
 * XREFs of ?_CancelActiveGesture@CPressAndHoldGestureProvider@@MEAAXXZ @ 0x18057D360
 * Callers:
 *     ?_CancelActiveGesture@CTapAndDwellGestureProvider@@MEAAXXZ @ 0x18057EFE0 (-_CancelActiveGesture@CTapAndDwellGestureProvider@@MEAAXXZ.c)
 * Callees:
 *     ?_CancelPressAndHold@CPressAndHoldGestureProvider@@AEAAXXZ @ 0x18057D384 (-_CancelPressAndHold@CPressAndHoldGestureProvider@@AEAAXXZ.c)
 */

void __fastcall CPressAndHoldGestureProvider::_CancelActiveGesture(CPressAndHoldGestureProvider *this)
{
  CPressAndHoldGestureProvider::_CancelPressAndHold(this);
  CBaseTouchGestureProvider::_CancelActiveGesture(this);
}
