/*
 * XREFs of ?_DestroyView@CDefView@@AEAAJH@Z @ 0x1800A1C40
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x1800A13A4 (--1CDefView@@EEAA@XZ.c)
 *     ?DestroyViewWindow@CDefView@@UEAAJXZ @ 0x1800A1C30 (-DestroyViewWindow@CDefView@@UEAAJXZ.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FAB20 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x18016E8C0 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_OnDeactivate@CDefView@@AEAAHXZ @ 0x180042E2C (-_OnDeactivate@CDefView@@AEAAHXZ.c)
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x180045EB4 (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     ?_ClearCachedSelection@CDefView@@AEAAXXZ @ 0x1800766EC (-_ClearCachedSelection@CDefView@@AEAAXXZ.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800BE270 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?SignalDone@CEventResult@@QEAAXJ@Z @ 0x180193244 (-SignalDone@CEventResult@@QEAAXJ@Z.c)
 *     ?IUnknown_EndBrowserProgressSession@@YAJPEAUIUnknown@@K@Z @ 0x1801CF5F0 (-IUnknown_EndBrowserProgressSession@@YAJPEAUIUnknown@@K@Z.c)
 *     ?_RemoveCopyHook@CDefView@@AEAAXXZ @ 0x1801D5870 (-_RemoveCopyHook@CDefView@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_DestroyView(CDefView *this, int a2)
{
  int v2; // eax
  CEventResult *v5; // rcx
  _QWORD *v6; // rdi
  __int64 v7; // rcx
  IUnknown *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  HWND v11; // rcx
  IUnknown *v12; // rcx
  __int64 v13; // rcx
  HACCEL v14; // rcx
  __int64 v15; // rcx

  v2 = *((_DWORD *)this + 222);
  if ( (v2 & 0x20000) == 0 )
  {
    v5 = (CEventResult *)*((_QWORD *)this + 123);
    *((_DWORD *)this + 222) = v2 | 0x20000;
    if ( v5 )
    {
      CEventResult::SignalDone(v5, -2147023673);
      *((_QWORD *)this + 123) = 0LL;
    }
    v6 = (_QWORD *)((char *)this + 1432);
    v7 = *((_QWORD *)this + 179);
    if ( v7 )
    {
      if ( *((_DWORD *)this + 251) )
        IUnknown_ProfferService(v7, &IID_IFolderView, 0LL, (char *)this + 1004);
      if ( *((_DWORD *)this + 252) )
        IUnknown_ProfferService(*v6, &IID_INewMenuClient, 0LL, (char *)this + 1008);
      if ( *((_DWORD *)this + 253) )
        IUnknown_ProfferService(*v6, &GUID_831d1dff_7f57_4720_87e4_cb57d6214428, 0LL, (char *)this + 1012);
      SafeRelease<IUpdatableItemSet>((__int64 *)this + 179);
    }
    v8 = (IUnknown *)*((_QWORD *)this + 138);
    if ( v8 )
    {
      IUnknown_SetSite(v8, 0LL);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 138) + 64LL))(*((_QWORD *)this + 138));
      SafeRelease<IUpdatableItemSet>((__int64 *)this + 138);
    }
    v9 = *((_QWORD *)this + 173);
    if ( v9 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 312LL))(v9, *((unsigned int *)this + 348));
    if ( (*((_DWORD *)this + 222) & 0x10000) != 0 )
      TrackOperation(this, L"SelectionChanged", 1LL, 1LL);
    CDefView::_OnDeactivate(this);
    CDefView::_RemoveCopyHook(this);
    v10 = *((_QWORD *)this + 116);
    if ( v10 )
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, 16LL, *((_QWORD *)this + 90));
    v11 = (HWND)*((_QWORD *)this + 91);
    if ( v11 && (*((_DWORD *)this + 222) & 0x200) != 0 )
      RevokeDragDrop(v11);
    v12 = (IUnknown *)*((_QWORD *)this + 162);
    if ( v12 )
    {
      IUnknown_SetSite(v12, 0LL);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 162) + 32LL))(*((_QWORD *)this + 162));
      *((_QWORD *)this + 91) = 0LL;
      v13 = *((_QWORD *)this + 162);
      *((_QWORD *)this + 162) = 0LL;
      if ( v13 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      *((_DWORD *)this + 222) &= ~0x20u;
    }
    if ( a2 && IsWindow(*((HWND *)this + 90)) )
    {
      DestroyWindow(*((HWND *)this + 90));
      *((_QWORD *)this + 90) = 0LL;
    }
    v14 = (HACCEL)*((_QWORD *)this + 92);
    if ( v14 )
      DestroyAcceleratorTable(v14);
    CDefView::_ClearCachedSelection(this);
    EndMenu();
    CDefView::_ReleaseCurrentCollection((CDefViewSink **)this);
    IUnknown_SetSite(*((IUnknown **)this + 116), 0LL);
    IUnknown_SetSite(*((IUnknown **)this + 173), 0LL);
    IUnknown_EndBrowserProgressSession(*((struct IUnknown **)this + 80), *((_DWORD *)this + 310));
    *((_DWORD *)this + 310) = 0;
    v15 = *((_QWORD *)this + 81);
    *((_QWORD *)this + 81) = 0LL;
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 80);
  }
  return 0LL;
}
