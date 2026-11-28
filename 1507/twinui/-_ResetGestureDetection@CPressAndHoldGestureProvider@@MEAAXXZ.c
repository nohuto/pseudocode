/*
 * XREFs of ?_ResetGestureDetection@CPressAndHoldGestureProvider@@MEAAXXZ @ 0x18057DD60
 * Callers:
 *     ?_ResetGestureDetection@CTapAndDwellGestureProvider@@MEAAXXZ @ 0x18057F630 (-_ResetGestureDetection@CTapAndDwellGestureProvider@@MEAAXXZ.c)
 * Callees:
 *     ?IsStartMenuEnabled@@YA_NXZ @ 0x1800DC6EC (-IsStartMenuEnabled@@YA_NXZ.c)
 *     ?_SendChangeEditModeEvent@CPressAndHoldGestureProvider@@AEAAXW4Change@ChangeEditModeEvent@@@Z @ 0x18057DDF8 (-_SendChangeEditModeEvent@CPressAndHoldGestureProvider@@AEAAXW4Change@ChangeEditModeEvent@@@Z.c)
 *     ?_TriggerTileContentScaleAnimation@CPressAndHoldGestureProvider@@IEAAJ_NH@Z @ 0x18057DE3C (-_TriggerTileContentScaleAnimation@CPressAndHoldGestureProvider@@IEAAJ_NH@Z.c)
 */

void __fastcall CPressAndHoldGestureProvider::_ResetGestureDetection(CPressAndHoldGestureProvider *this)
{
  bool v2; // zf

  StopInteractionContext(*((_QWORD *)this + 27));
  if ( *((_BYTE *)this + 281) && *((_BYTE *)this + 284) && !IsStartMenuEnabled() )
    CPressAndHoldGestureProvider::_SendChangeEditModeEvent(this, 1LL);
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  v2 = *((_BYTE *)this + 285) == 0;
  *(_WORD *)((char *)this + 281) = 0;
  *((_BYTE *)this + 284) = 0;
  if ( !v2 )
    CPressAndHoldGestureProvider::_TriggerTileContentScaleAnimation(this, 0, 0);
  DirectUI::Element::SetTooltip(*((DirectUI::Element **)this + 21), 1);
  CBaseTouchGestureProvider::_ResetGestureDetection(this);
}
