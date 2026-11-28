/*
 * XREFs of ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x1800FD7F4
 * Callers:
 *     ?Initialize@CShellFolderSet@@UEAAJKHPEAUIUpdatableItemSetCallback@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@_J@Z @ 0x180029CA0 (-Initialize@CShellFolderSet@@UEAAJKHPEAUIUpdatableItemSetCallback@@PEBU_ITEMIDLIST_ABSOLUTE@@PEF.c)
 *     ?RefreshSet@CShellFolderSet@@UEAAJXZ @ 0x1800FD7E0 (-RefreshSet@CShellFolderSet@@UEAAJXZ.c)
 *     ?s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18016E1F0 (-s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?GetItemSet@CShellFolderSet@@UEAAJPEAIPEAPEAPEAUIShellItem@@@Z @ 0x1801B8CC0 (-GetItemSet@CShellFolderSet@@UEAAJPEAIPEAPEAPEAUIShellItem@@@Z.c)
 *     ?HasItems@CShellFolderSet@@UEAAJPEAH@Z @ 0x180454140 (-HasItems@CShellFolderSet@@UEAAJPEAH@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@KHHPEAUIUnknown@@@Z @ 0x1800FDA24 (-Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHI.c)
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x18017C150 (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     ?_EnsureNotifications@CShellFolderSet@@AEAAXXZ @ 0x1801C6520 (-_EnsureNotifications@CShellFolderSet@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShellFolderSet::_StartEnumeration(CShellFolderSet *this, int a2)
{
  IUnknown *v4; // rcx
  struct IUnknown *v5; // rsi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  int v8; // ebp
  const ITEMIDLIST *v10; // rbx
  LPITEMIDLIST v11; // rbp
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-30h] BYREF

  if ( !a2 )
    *((_DWORD *)this + 28) = 1;
  v4 = (IUnknown *)*((_QWORD *)this + 1);
  v5 = 0LL;
  ppidl = 0LL;
  if ( SHGetIDListFromObject(v4, &ppidl) >= 0 )
  {
    v10 = (const ITEMIDLIST *)*((_QWORD *)this + 5);
    v11 = ppidl;
    if ( ILIsEqual(ppidl, v10) && (unsigned int)ILIsHiddenEqual(v11, v10, 0xFFFFFFFFLL) )
    {
      v5 = (struct IUnknown *)*((_QWORD *)this + 1);
      ((void (__fastcall *)(struct IUnknown *))v5->lpVtbl->AddRef)(v5);
    }
    ILFree(ppidl);
  }
  v6 = operator new(0x90uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[5] = 1LL;
    *((_DWORD *)v6 + 12) = 2;
    v6[7] = 0LL;
    *((_DWORD *)v6 + 16) = 0;
    *v6 = &CShellFolderSetEnumTask::`vftable'{for `IRunnableTask'};
    v6[1] = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
    v6[2] = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
    v6[3] = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
    v6[4] = &CFrameTask::`vftable'{for `ITestRunnableTask'};
    v6[17] = 0LL;
    v6[10] = 0LL;
    v6[11] = 0LL;
    v6[14] = 0LL;
    v6[15] = 0LL;
    v6[16] = 0LL;
    v8 = CShellFolderSetEnumTask::Initialize(
           (CShellFolderSetEnumTask *)v6,
           *((HWND *)this + 15),
           *((const struct _ITEMIDLIST_ABSOLUTE **)this + 5),
           *((const struct _ITEMID_CHILD **)this + 6),
           *((struct IViewFilters **)this + 9),
           *((_DWORD *)this + 16),
           *((_DWORD *)this + 17),
           a2,
           v5);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, void *, _QWORD, int))(**((_QWORD **)this + 11) + 24LL))(
             *((_QWORD *)this + 11),
             v7,
             &unk_180648338,
             0LL,
             0x10000000);
      if ( v8 >= 0 )
        CShellFolderSet::_EnsureNotifications(this);
    }
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v5 )
    ((void (__fastcall *)(struct IUnknown *))v5->lpVtbl->Release)(v5);
  return (unsigned int)v8;
}
