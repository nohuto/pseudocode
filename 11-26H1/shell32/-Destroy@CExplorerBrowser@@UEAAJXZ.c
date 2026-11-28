/*
 * XREFs of ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x18011C290
 * Callers:
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x18009351C (--1CExplorerBrowser@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DPA_DestroyCallback @ 0x180077D20 (DPA_DestroyCallback.c)
 *     ?_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z @ 0x18011C4EC (-_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z.c)
 *     ?_CleanupFrame@CExplorerBrowser@@AEAAXXZ @ 0x18011C628 (-_CleanupFrame@CExplorerBrowser@@AEAAXXZ.c)
 *     ?_CancelCurrentView@CExplorerBrowser@@AEAAXXZ @ 0x18011C69C (-_CancelCurrentView@CExplorerBrowser@@AEAAXXZ.c)
 *     ?_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ @ 0x18011C73C (-_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ.c)
 *     ?_UnRegisterFSNotify@CFSNotifyHelper@@IEAAXXZ @ 0x180235ED4 (-_UnRegisterFSNotify@CFSNotifyHelper@@IEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerBrowser::Destroy(CExplorerBrowser *this)
{
  CFSNotifyHelper *v1; // rsi
  __int64 v3; // rax
  ITEMIDLIST *v4; // rcx
  HWND v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  HWND v8; // rcx
  __int64 v9; // rcx
  struct _DPA *v10; // rcx

  v1 = (CExplorerBrowser *)((char *)this - 32);
  *((_DWORD *)this + 115) = 1;
  CExplorerBrowser::_CancelCurrentView((CExplorerBrowser *)((char *)this - 32));
  CFSNotifyHelper::_UnRegisterFSNotify(v1);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 69);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 71);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 69);
  v3 = *((_QWORD *)this + 147);
  if ( v3 )
  {
    *(_QWORD *)(v3 + 104) = 0LL;
    *(_DWORD *)(v3 + 112) = 0;
  }
  *((_DWORD *)this + 101) = 0;
  v4 = (ITEMIDLIST *)_InterlockedExchange64((volatile __int64 *)this + 49, 0LL);
  if ( v4 )
    ILFree(v4);
  v5 = (HWND)*((_QWORD *)this + 52);
  if ( v5 )
  {
    DestroyWindow(v5);
    *((_QWORD *)this + 52) = 0LL;
  }
  v6 = *((_QWORD *)this + 53);
  *((_QWORD *)this + 53) = 0LL;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  CExplorerBrowser::_PersistViewState(v1, *((struct IShellView **)this + 33));
  CExplorerBrowser::_CleanupFrame(v1);
  CExplorerBrowser::_EnsureTrackEvents(v1);
  v7 = *((_QWORD *)this + 33);
  if ( v7 )
  {
    *((_DWORD *)this + 114) = 1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 80LL))(v7);
    IUnknown_SetSite(*((IUnknown **)this + 33), 0LL);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 33);
    *((_QWORD *)this + 39) = 0LL;
    *((_DWORD *)this + 114) = 0;
  }
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 41);
  v8 = (HWND)*((_QWORD *)this + 31);
  if ( v8 )
  {
    DestroyWindow(v8);
    *((_QWORD *)this + 31) = 0LL;
  }
  ILFree(*((LPITEMIDLIST *)this + 35));
  *((_QWORD *)this + 35) = 0LL;
  v9 = *((_QWORD *)this + 73);
  *((_QWORD *)this + 73) = 0LL;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 37);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 60);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 61);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 62);
  v10 = (struct _DPA *)*((_QWORD *)this + 54);
  if ( v10 )
  {
    DPA_DestroyCallback(v10, DPA_ReleaseCB<IChildId>, 0LL);
    *((_QWORD *)this + 54) = 0LL;
  }
  LocalFree(*((HLOCAL *)this + 58));
  *((_QWORD *)this + 58) = 0LL;
  *((_DWORD *)this + 118) = 0;
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 146);
  return 0LL;
}
