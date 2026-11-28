/*
 * XREFs of ?_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x1805A4538
 * Callers:
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x1805A4FFC (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x1804699FC (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ?SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z @ 0x1805A1F08 (-SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z.c)
 *     ?ShowAll@CCollapsibleDeviceList@@QEAAXXZ @ 0x1805A2210 (-ShowAll@CCollapsibleDeviceList@@QEAAXXZ.c)
 *     ?_GetActionableStatus@DevicesUI@@AEAA?AW4ActionableStatus@@XZ @ 0x1805A2B48 (-_GetActionableStatus@DevicesUI@@AEAA-AW4ActionableStatus@@XZ.c)
 *     ?_SetFocusOnBackButton@DevicesUI@@AEAAXXZ @ 0x1805A4D38 (-_SetFocusOnBackButton@DevicesUI@@AEAAXXZ.c)
 */

void __fastcall DevicesUI::_PrintSyncUIToState(struct DirectUI::Element **this, char a2)
{
  struct DirectUI::Element *v4; // rax
  CCollapsibleDeviceList *v5; // rcx
  struct DirectUI::Element *v6; // rax
  int v7; // r8d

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
  if ( !*((_BYTE *)this + 461) && (unsigned int)DevicesUI::_GetActionableStatus((__int64)this) == 1 )
  {
    v4 = this[86];
    if ( *((_BYTE *)v4 + 12) )
    {
      if ( *(_BYTE *)v4 && *((_DWORD *)v4 + 2) )
      {
        v5 = this[55];
        *((_BYTE *)this + 461) = 1;
        CCollapsibleDeviceList::ShowAll(v5);
      }
    }
  }
  v6 = this[86];
  if ( *((_BYTE *)v6 + 1) )
  {
    if ( *((_BYTE *)this + 461) || !*(_BYTE *)v6 || (v7 = 1, !*((_DWORD *)v6 + 2)) )
      v7 = -3;
    SetDescendentLayoutPos((struct DirectUI::Element *)this, L"eSeeAllPad", v7, a2);
    SetDescendentLayoutPos((struct DirectUI::Element *)this, L"eAddDevicePad", 1, a2);
  }
  else
  {
    DevicesUI::_SetFocusOnBackButton((DevicesUI *)this);
  }
}
