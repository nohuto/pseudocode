/*
 * XREFs of ?_OnPointerUp@CTapAndDwellGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18057F4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011E8C4 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?_ProcessRegionInteraction@CPressAndHoldGestureProvider@@IEAA_NI@Z @ 0x18057DC6C (-_ProcessRegionInteraction@CPressAndHoldGestureProvider@@IEAA_NI@Z.c)
 *     ?_TriggerTileContentScaleAnimation@CPressAndHoldGestureProvider@@IEAAJ_NH@Z @ 0x18057DE3C (-_TriggerTileContentScaleAnimation@CPressAndHoldGestureProvider@@IEAAJ_NH@Z.c)
 *     ?_UpdateDimmedVisualState@CTapAndDwellGestureProvider@@AEAAX_N@Z @ 0x18057F66C (-_UpdateDimmedVisualState@CTapAndDwellGestureProvider@@AEAAX_N@Z.c)
 *     ?_SendGestureDetected@CBaseTouchGestureProvider@@IEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z @ 0x180583BD4 (-_SendGestureDetected@CBaseTouchGestureProvider@@IEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z.c)
 */

__int64 __fastcall CTapAndDwellGestureProvider::_OnPointerUp(
        DirectUI::Element **this,
        struct DirectUI::PointerEvent *a2)
{
  if ( *((_WORD *)this + 152) )
  {
    DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)(this + 40));
    if ( *((_BYTE *)this + 306) )
    {
      if ( *((_BYTE *)this + 307) )
      {
        CPressAndHoldGestureProvider::_ProcessRegionInteraction(
          (CPressAndHoldGestureProvider *)this,
          *((_DWORD *)a2 + 10));
        CBaseTouchGestureProvider::_SendGestureDetected(this, 14LL);
      }
      else
      {
        CBaseTouchGestureProvider::_SendGestureDetected(this, 10LL);
      }
      RemovePointerInteractionContext(this[27], *((unsigned int *)a2 + 10));
      *((_BYTE *)a2 + 8) = 0;
    }
    else if ( *((_BYTE *)this + 304) )
    {
      CBaseTouchGestureProvider::_SendGestureDetected(this, 10LL);
      CPressAndHoldGestureProvider::_TriggerTileContentScaleAnimation((CPressAndHoldGestureProvider *)this, 0, 120);
    }
    DirectUI::Element::SetTooltip(this[21], 1);
  }
  return CPressAndHoldGestureProvider::_OnPointerUp(this, a2);
}
