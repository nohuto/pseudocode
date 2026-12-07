/*
 * XREFs of ?_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z
 * Callers:
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ
 * Callees:
 *     ?_SetFocusOnBackButton@DevicesUI@@AEAAXXZ
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z
 *     ?SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z
 */

void __fastcall DevicesUI::_PlayToSyncUIToState(DevicesUI *this, char a2)
{
  struct DirectUI::Element *v4; // rcx
  __int64 v5; // rdx

  if ( *(_BYTE *)(*((_QWORD *)this + 86) + 12LL) && !*((_BYTE *)this + 464) && !*((_BYTE *)this + 465) )
  {
    v4 = (struct DirectUI::Element *)*((_QWORD *)this + 62);
    if ( a2 )
    {
      FireContentTransition(v4, *((struct DirectUI::Element **)this + 63), 0LL);
    }
    else
    {
      DirectUI::Element::SetVisible((__int64)v4, 0LL);
      LOBYTE(v5) = 1;
      DirectUI::Element::SetVisible(*((_QWORD *)this + 63), v5);
    }
    *((_BYTE *)this + 464) = 1;
  }
  if ( *(_BYTE *)(*((_QWORD *)this + 86) + 1LL) )
  {
    SetDescendentLayoutPos(this, L"eAddDevicePad", 1u, a2);
  }
  else
  {
    DevicesUI::_SetFocusOnBackButton(this);
  }
}
