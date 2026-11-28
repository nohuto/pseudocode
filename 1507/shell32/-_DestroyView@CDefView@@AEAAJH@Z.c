/*
 * XREFs of ?_DestroyView@CDefView@@AEAAJH@Z @ 0x180082720
 * Callers:
 *     ?DestroyViewWindow@CDefView@@UEAAJXZ @ 0x180082C50 (-DestroyViewWindow@CDefView@@UEAAJXZ.c)
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x180082C60 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180083C80 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??1CDefView@@EEAA@XZ @ 0x1800868B8 (--1CDefView@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180063190 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x18007D9F4 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x18007FA5C (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     ?_RemoveCopyHook@CDefView@@AEAAXXZ @ 0x180080E3C (-_RemoveCopyHook@CDefView@@AEAAXXZ.c)
 *     ?_OnDeactivate@CDefView@@AEAAHXZ @ 0x1800821D0 (-_OnDeactivate@CDefView@@AEAAHXZ.c)
 *     ?_ClearCachedSelection@CDefView@@AEAAXXZ @ 0x180085894 (-_ClearCachedSelection@CDefView@@AEAAXXZ.c)
 *     ?SignalDone@CEventResult@@QEAAXJ@Z @ 0x1800B0FC4 (-SignalDone@CEventResult@@QEAAXJ@Z.c)
 *     IUnknown_EndBrowserProgressSession @ 0x1800BE100 (IUnknown_EndBrowserProgressSession.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800C4BE4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefView::_DestroyView(CDefView *this, int a2)
{
  int v2; // eax
  CEventResult *v6; // rcx
  _QWORD *v7; // rbx
  __int64 v8; // rcx
  IUnknown *v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(IUnknown **, unsigned int, _QWORD *, struct _GUID *); // rdi
  HWND v13; // rcx
  IUnknown *v14; // rcx
  __int64 v15; // rdi
  HACCEL v16; // rcx
  __int64 v17; // rdi

  v2 = *((_DWORD *)this + 198);
  if ( (v2 & 0x20000) == 0 )
  {
    v6 = (CEventResult *)*((_QWORD *)this + 111);
    *((_DWORD *)this + 198) = v2 | 0x20000;
    if ( v6 )
    {
      CEventResult::SignalDone(v6, -2147023673);
      *((_QWORD *)this + 111) = 0LL;
    }
    v7 = (_QWORD *)((char *)this + 1344);
    v8 = *((_QWORD *)this + 168);
    if ( v8 )
    {
      if ( *((_DWORD *)this + 227) )
        IUnknown_ProfferService(v8, &IID_IFolderView, 0LL);
      if ( *((_DWORD *)this + 228) )
        IUnknown_ProfferService(*v7, &IID_INewMenuClient, 0LL);
      if ( *((_DWORD *)this + 229) )
        IUnknown_ProfferService(*v7, &IID_IInvocationLocation, 0LL);
      SafeRelease<IUnknown>((char *)this + 1344);
    }
    v9 = (IUnknown *)*((_QWORD *)this + 126);
    if ( v9 )
    {
      IUnknown_SetSite(v9, 0LL);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 126) + 64LL))(*((_QWORD *)this + 126));
      SafeRelease<IUpdatableItemSet>((__int64 *)this + 126);
    }
    v10 = *((_QWORD *)this + 162);
    if ( v10 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v10 + 312LL))(
        *((_QWORD *)this + 162),
        *((unsigned int *)this + 326));
    if ( (*((_BYTE *)this + 794) & 1) != 0 )
      TrackOperation((IUnknown *)this, (__int64)L"SelectionChanged", 1u, 1u);
    CDefView::_OnDeactivate(this);
    CDefView::_RemoveCopyHook((HWND *)this);
    v11 = *((_QWORD *)this + 104);
    if ( v11 )
    {
      v12 = *(__int64 (__fastcall **)(IUnknown **, unsigned int, _QWORD *, struct _GUID *))(*(_QWORD *)v11 + 24LL);
      if ( v12 == CBaseShellFolderViewCB::MessageSFVCB )
        CBaseShellFolderViewCB::MessageSFVCB(*((IUnknown ***)this + 104), 0x10u, *((_QWORD **)this + 78), 0LL);
      else
        ((void (__fastcall *)(_QWORD, __int64, _QWORD))v12)(*((_QWORD *)this + 104), 16LL, *((_QWORD *)this + 78));
    }
    v13 = (HWND)*((_QWORD *)this + 79);
    if ( v13 && (*((_DWORD *)this + 198) & 0x200) != 0 )
      RevokeDragDrop(v13);
    v14 = (IUnknown *)*((_QWORD *)this + 151);
    if ( v14 )
    {
      IUnknown_SetSite(v14, 0LL);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 151) + 32LL))(*((_QWORD *)this + 151));
      *((_QWORD *)this + 79) = 0LL;
      v15 = *((_QWORD *)this + 151);
      *((_QWORD *)this + 151) = 0LL;
      if ( v15 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      *((_DWORD *)this + 198) &= ~0x20u;
    }
    if ( a2 && IsWindow(*((HWND *)this + 78)) )
    {
      DestroyWindow(*((HWND *)this + 78));
      *((_QWORD *)this + 78) = 0LL;
    }
    v16 = (HACCEL)*((_QWORD *)this + 80);
    if ( v16 )
      DestroyAcceleratorTable(v16);
    CDefView::_ClearCachedSelection(this);
    EndMenu();
    CDefView::_ReleaseCurrentCollection((CDefViewSink **)this);
    IUnknown_SetSite(*((IUnknown **)this + 104), 0LL);
    IUnknown_SetSite(*((IUnknown **)this + 162), 0LL);
    IUnknown_EndBrowserProgressSession(*((_QWORD *)this + 68), *((unsigned int *)this + 279));
    *((_DWORD *)this + 279) = 0;
    v17 = *((_QWORD *)this + 69);
    *((_QWORD *)this + 69) = 0LL;
    if ( v17 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 68);
  }
  return 0LL;
}
