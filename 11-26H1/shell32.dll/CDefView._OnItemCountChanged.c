/*
 * XREFs of ?_OnItemCountChanged@CDefView@@AEAAJXZ
 * Callers:
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_ApplySniffedFolderType@CDefView@@AEAAXXZ
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::_OnItemCountChanged(CDefView *this)
{
  __int64 v2; // rcx

  *(PROPERTYKEY *)((char *)this + 1248) = PKEY_Null;
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 161);
  if ( !*((_DWORD *)this + 248) )
  {
    CDefView::_ApplySniffedFolderType(this);
  }
  v2 = *((_QWORD *)this + 162);
  if ( v2 && *((_DWORD *)this + 363) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 328LL))(v2);
  }
  CDefView::_FireTrackEvent(this, 0, 0);
  return 0LL;
}
