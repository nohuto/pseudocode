/*
 * XREFs of ?_CancelActiveGesture@CBaseTouchGestureProvider@@MEAAXXZ @ 0x180583B70
 * Callers:
 *     ?_CancelActiveGesture@CPressAndHoldGestureProvider@@MEAAXXZ @ 0x18057D360 (-_CancelActiveGesture@CPressAndHoldGestureProvider@@MEAAXXZ.c)
 *     ?_InteractionContextCallback@CPressAndHoldGestureProvider@@MEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x18057D580 (-_InteractionContextCallback@CPressAndHoldGestureProvider@@MEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@.c)
 *     ?_InteractionContextCallback@CTapAndDwellGestureProvider@@MEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x18057F0C0 (-_InteractionContextCallback@CTapAndDwellGestureProvider@@MEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_StopTrackingPointers@CBaseTouchGestureProvider@@AEAAXXZ @ 0x180583E80 (-_StopTrackingPointers@CBaseTouchGestureProvider@@AEAAXXZ.c)
 */

void __fastcall CBaseTouchGestureProvider::_CancelActiveGesture(CBaseTouchGestureProvider *this)
{
  CBaseTouchGestureProvider::_StopTrackingPointers(this);
  (*(void (__fastcall **)(CBaseTouchGestureProvider *))(*(_QWORD *)this + 144LL))(this);
}
