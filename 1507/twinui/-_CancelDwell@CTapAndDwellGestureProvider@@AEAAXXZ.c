/*
 * XREFs of ?_CancelDwell@CTapAndDwellGestureProvider@@AEAAXXZ @ 0x18057F004
 * Callers:
 *     ?DisableGestures@CTapAndDwellGestureProvider@@UEAAXI@Z @ 0x18057EF20 (-DisableGestures@CTapAndDwellGestureProvider@@UEAAXI@Z.c)
 *     ?_CancelActiveGesture@CTapAndDwellGestureProvider@@MEAAXXZ @ 0x18057EFE0 (-_CancelActiveGesture@CTapAndDwellGestureProvider@@MEAAXXZ.c)
 *     ?_OnPointerCancel@CTapAndDwellGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18057F230 (-_OnPointerCancel@CTapAndDwellGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011E8C4 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?_TriggerTileContentScaleAnimation@CPressAndHoldGestureProvider@@IEAAJ_NH@Z @ 0x18057DE3C (-_TriggerTileContentScaleAnimation@CPressAndHoldGestureProvider@@IEAAJ_NH@Z.c)
 *     ?_UpdateDimmedVisualState@CTapAndDwellGestureProvider@@AEAAX_N@Z @ 0x18057F66C (-_UpdateDimmedVisualState@CTapAndDwellGestureProvider@@AEAAX_N@Z.c)
 *     ?_SendGestureDetected@CBaseTouchGestureProvider@@IEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z @ 0x180583BD4 (-_SendGestureDetected@CBaseTouchGestureProvider@@IEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z.c)
 */

void __fastcall CTapAndDwellGestureProvider::_CancelDwell(DirectUI::Element **this)
{
  bool v2; // dl

  if ( *((_BYTE *)this + 305) )
  {
    DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)(this + 40));
    if ( *((_BYTE *)this + 307) )
    {
      CBaseTouchGestureProvider::_SendGestureDetected(this, 15LL);
    }
    else if ( *((_BYTE *)this + 306) )
    {
      v2 = !DirectUI::Element::GetSelected(this[21]);
      CTapAndDwellGestureProvider::_UpdateDimmedVisualState((CTapAndDwellGestureProvider *)this, v2);
    }
    DirectUI::Element::SetTooltip(this[21], 1);
    CPressAndHoldGestureProvider::_TriggerTileContentScaleAnimation((CPressAndHoldGestureProvider *)this, 0, 0);
  }
}
