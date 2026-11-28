/*
 * XREFs of ?_CancelPressAndHold@CPressAndHoldGestureProvider@@AEAAXXZ @ 0x18057D384
 * Callers:
 *     ?DisableGestures@CPressAndHoldGestureProvider@@UEAAXI@Z @ 0x18057D0B0 (-DisableGestures@CPressAndHoldGestureProvider@@UEAAXI@Z.c)
 *     ?_CancelActiveGesture@CPressAndHoldGestureProvider@@MEAAXXZ @ 0x18057D360 (-_CancelActiveGesture@CPressAndHoldGestureProvider@@MEAAXXZ.c)
 *     ?_OnPointerCancel@CPressAndHoldGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18057D8E0 (-_OnPointerCancel@CPressAndHoldGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_InternalTriggerTileContentScaleAnimation@CPressAndHoldGestureProvider@@AEAAJ_NH@Z @ 0x18057D744 (-_InternalTriggerTileContentScaleAnimation@CPressAndHoldGestureProvider@@AEAAJ_NH@Z.c)
 *     ?_UpdateAttachedElementForGrowAnimation@CPressAndHoldGestureProvider@@IEAAX_N@Z @ 0x18057E0EC (-_UpdateAttachedElementForGrowAnimation@CPressAndHoldGestureProvider@@IEAAX_N@Z.c)
 *     ?_SendGestureDetected@CBaseTouchGestureProvider@@IEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z @ 0x180583BD4 (-_SendGestureDetected@CBaseTouchGestureProvider@@IEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z.c)
 */

void __fastcall CPressAndHoldGestureProvider::_CancelPressAndHold(DirectUI::Element **this)
{
  bool v2; // dl

  if ( *((_BYTE *)this + 280) )
  {
    DirectUI::Element::SetTooltip(this[21], 1);
    CPressAndHoldGestureProvider::_InternalTriggerTileContentScaleAnimation((CPressAndHoldGestureProvider *)this, v2, 0);
  }
  if ( *((_BYTE *)this + 281) && !*((_DWORD *)this + 63) )
    CPressAndHoldGestureProvider::_UpdateAttachedElementForGrowAnimation((CPressAndHoldGestureProvider *)this, 0);
  if ( *((_BYTE *)this + 282) )
    CBaseTouchGestureProvider::_SendGestureDetected(this, 15LL);
}
