/*
 * XREFs of ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x1800F4CF0
 * Callers:
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x1800F6240 (--1CExplorerBrowser@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180087FA8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     Pidl_Set @ 0x1800B6ED8 (Pidl_Set.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x1800C1D98 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800C4BE4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 *     ?SetFilter@CExplorerBrowser@@UEAAJPEAUIUnknown@@@Z @ 0x1800F3430 (-SetFilter@CExplorerBrowser@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_CancelCurrentView@CExplorerBrowser@@AEAAXXZ @ 0x1800F3940 (-_CancelCurrentView@CExplorerBrowser@@AEAAXXZ.c)
 *     ?_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z @ 0x1800F3CE4 (-_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z.c)
 *     ?_CleanupFrame@CExplorerBrowser@@AEAAXXZ @ 0x1800F4F00 (-_CleanupFrame@CExplorerBrowser@@AEAAXXZ.c)
 *     ?_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ @ 0x1800F5880 (-_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_UnRegisterFSNotify@CFSNotifyHelper@@IEAAXXZ @ 0x18012C368 (-_UnRegisterFSNotify@CFSNotifyHelper@@IEAAXXZ.c)
 */

__int64 __fastcall CExplorerBrowser::Destroy(CExplorerBrowser *this)
{
  CFSNotifyHelper *v1; // rbp
  __int64 v3; // rax
  HWND v4; // rcx
  __int64 v5; // rsi
  __int64 v6; // r14
  HWND v7; // rcx
  __int64 v8; // rsi
  struct _DPA *v9; // rcx

  v1 = (CExplorerBrowser *)((char *)this - 32);
  *((_DWORD *)this + 115) = 1;
  CExplorerBrowser::_CancelCurrentView((CExplorerBrowser *)((char *)this - 32));
  CFSNotifyHelper::_UnRegisterFSNotify(v1);
  CExplorerBrowser::SetFilter((CExplorerBrowser *)((char *)this + 152), 0LL);
  SafeRelease<IUnknown>((ElementWrapper **)this + 71);
  SafeRelease<IShellItemArray>((__int64 *)this + 69);
  v3 = *((_QWORD *)this + 147);
  if ( v3 )
  {
    *(_QWORD *)(v3 + 104) = 0LL;
    *(_DWORD *)(v3 + 112) = 0;
  }
  *((_DWORD *)this + 101) = 0;
  Pidl_Set((volatile __int64 *)this + 49, 0LL);
  v4 = (HWND)*((_QWORD *)this + 52);
  if ( v4 )
  {
    DestroyWindow(v4);
    *((_QWORD *)this + 52) = 0LL;
  }
  v5 = *((_QWORD *)this + 53);
  *((_QWORD *)this + 53) = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  CExplorerBrowser::_PersistViewState(v1, *((struct IShellView **)this + 33));
  CExplorerBrowser::_CleanupFrame(v1);
  CExplorerBrowser::_EnsureTrackEvents(v1);
  v6 = *((_QWORD *)this + 33);
  if ( v6 )
  {
    *((_DWORD *)this + 114) = 1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 80LL))(v6);
    IUnknown_SetSite(*((IUnknown **)this + 33), 0LL);
    SafeRelease<IShellView>((CDefView **)this + 33);
    *((_QWORD *)this + 39) = 0LL;
    *((_DWORD *)this + 114) = 0;
  }
  SafeRelease<IUnknown>((ElementWrapper **)this + 41);
  v7 = (HWND)*((_QWORD *)this + 31);
  if ( v7 )
  {
    DestroyWindow(v7);
    *((_QWORD *)this + 31) = 0LL;
  }
  CoTaskMemFree(*((LPVOID *)this + 35));
  *((_QWORD *)this + 35) = 0LL;
  v8 = *((_QWORD *)this + 73);
  *((_QWORD *)this + 73) = 0LL;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 37);
  SafeRelease<IShellFolder3>((__int64 *)this + 60);
  SafeRelease<IShellItemArray>((__int64 *)this + 61);
  SafeRelease<IBindCtx>((CThreadBindCtx **)this + 62);
  v9 = (struct _DPA *)*((_QWORD *)this + 54);
  if ( v9 )
  {
    g_pfn_DPA_DestroyCallback(v9, DPA_ReleaseCB<IExplorerBrowserEvents>, 0LL);
    *((_QWORD *)this + 54) = 0LL;
  }
  LocalFree(*((HLOCAL *)this + 58));
  *((_QWORD *)this + 58) = 0LL;
  *((_DWORD *)this + 118) = 0;
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 146);
  return 0LL;
}
