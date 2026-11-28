/*
 * XREFs of ?_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x1803B78D8
 * Callers:
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x1803B829C (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x1802F46D0 (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ?SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z @ 0x1803B5BF8 (-SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z.c)
 *     ?_GetActionableStatus@DevicesUI@@AEAA?AW4ActionableStatus@@XZ @ 0x1803B6804 (-_GetActionableStatus@DevicesUI@@AEAA-AW4ActionableStatus@@XZ.c)
 *     ?_SetFocusOnBackButton@DevicesUI@@AEAAXXZ @ 0x1803B80CC (-_SetFocusOnBackButton@DevicesUI@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall DevicesUI::_PrintSyncUIToState(DevicesUI *this, char a2)
{
  struct DirectUI::Element *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  int v8; // r8d

  if ( *(_BYTE *)(*((_QWORD *)this + 86) + 12LL) && !*((_BYTE *)this + 464) && !*((_BYTE *)this + 465) )
  {
    v4 = (struct DirectUI::Element *)*((_QWORD *)this + 62);
    if ( a2 )
    {
      FireContentTransition(v4, *((struct DirectUI::Element **)this + 63), 0LL);
    }
    else
    {
      DirectUI::Element::SetVisible(v4, 0);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 63), 1);
    }
    *((_BYTE *)this + 464) = 1;
  }
  if ( !*((_BYTE *)this + 461) && (unsigned int)DevicesUI::_GetActionableStatus((__int64)this) == 1 )
  {
    v5 = *((_QWORD *)this + 86);
    if ( *(_BYTE *)(v5 + 12) )
    {
      if ( *(_BYTE *)v5 && *(_DWORD *)(v5 + 8) )
      {
        v6 = *((_QWORD *)this + 56);
        *((_BYTE *)this + 461) = 1;
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v6 + 24) + 40LL))(*(_QWORD *)(v6 + 24));
      }
    }
  }
  v7 = *((_QWORD *)this + 86);
  if ( *(_BYTE *)(v7 + 1) )
  {
    if ( *((_BYTE *)this + 461) || !*(_BYTE *)v7 || (v8 = 1, !*(_DWORD *)(v7 + 8)) )
      v8 = -3;
    SetDescendentLayoutPos(this, L"eSeeAllPad", v8, a2);
    SetDescendentLayoutPos(this, L"eAddDevicePad", 1, a2);
  }
  else
  {
    DevicesUI::_SetFocusOnBackButton(this);
  }
}
