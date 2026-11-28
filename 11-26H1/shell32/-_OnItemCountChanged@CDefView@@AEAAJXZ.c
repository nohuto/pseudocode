/*
 * XREFs of ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x18003DC0C
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FAB20 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x1801CE304 (-_OnItemCountDone@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x18003DC8C (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 *     ?_ApplySniffedFolderType@CDefView@@AEAAXXZ @ 0x18003DE84 (-_ApplySniffedFolderType@CDefView@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_OnItemCountChanged(CDefView *this)
{
  __int64 v2; // rcx

  *(PROPERTYKEY *)((char *)this + 1248) = PKEY_Null;
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 161);
  if ( !*((_DWORD *)this + 248) )
    CDefView::_ApplySniffedFolderType(this);
  v2 = *((_QWORD *)this + 162);
  if ( v2 && *((_DWORD *)this + 363) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 328LL))(v2);
  CDefView::_FireTrackEvent(this, 0, 0);
  return 0LL;
}
