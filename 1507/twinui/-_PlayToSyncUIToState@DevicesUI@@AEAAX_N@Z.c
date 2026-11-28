/*
 * XREFs of ?_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x1805A3C7C
 * Callers:
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x1805A4FFC (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x1804699FC (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ?SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z @ 0x1805A1F08 (-SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z.c)
 *     ?_SetFocusOnBackButton@DevicesUI@@AEAAXXZ @ 0x1805A4D38 (-_SetFocusOnBackButton@DevicesUI@@AEAAXXZ.c)
 */

void __fastcall DevicesUI::_PlayToSyncUIToState(struct DirectUI::Element **this, char a2)
{
  if ( *((_BYTE *)this[86] + 12) && !*((_BYTE *)this + 464) && !*((_BYTE *)this + 465) )
  {
    if ( a2 )
    {
      FireContentTransition(this[62], this[63], 0LL);
    }
    else
    {
      DirectUI::Element::SetVisible(this[62], 0);
      DirectUI::Element::SetVisible(this[63], 1);
    }
    *((_BYTE *)this + 464) = 1;
  }
  if ( *((_BYTE *)this[86] + 1) )
    SetDescendentLayoutPos((struct DirectUI::Element *)this, L"eAddDevicePad", 1, a2);
  else
    DevicesUI::_SetFocusOnBackButton((DevicesUI *)this);
}
