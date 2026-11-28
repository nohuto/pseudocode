/*
 * XREFs of ?_DetermineViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUFOLDERSETTINGS@@@Z @ 0x1801D31D0
 * Callers:
 *     ?_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1801D2F20 (-_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z.c)
 *     ?_ApplyFolderSettings@CExplorerBrowser@@AEAAJPEAUIShellView@@@Z @ 0x180326E18 (-_ApplyFolderSettings@CExplorerBrowser@@AEAAJPEAUIShellView@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_DetermineInitialViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUFOLDERSETTINGS@@@Z @ 0x180327358 (-_DetermineInitialViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUFOLDERSETTIN.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerBrowser::_DetermineViewMode(
        CExplorerBrowser *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct FOLDERSETTINGS *a3)
{
  int v5; // ebx
  IUnknown *v6; // rcx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  if ( *((_DWORD *)this + 152) )
  {
    v5 = 0;
    *a3 = *(struct FOLDERSETTINGS *)((char *)this + 592);
  }
  else if ( !a2
         || (v5 = CExplorerBrowser::_DetermineInitialViewMode(this, a2, *((const unsigned __int16 **)this + 59), a3),
             v5 < 0) )
  {
    if ( *((_QWORD *)this + 59)
      || (v6 = (IUnknown *)*((_QWORD *)this + 15),
          ppvOut = 0LL,
          IUnknown_QueryService(v6, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut) < 0)
      || ((v5 = (*(__int64 (__fastcall **)(void *, struct FOLDERSETTINGS *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a3),
           v5 < 0)
       || !a3->ViewMode
        ? (v5 = -2147467259)
        : (*((_DWORD *)this + 152) = 1, *((_DWORD *)this + 148) = a3->ViewMode),
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut),
          v5 < 0) )
    {
      a3->fFlags = 1;
      v5 = 1;
      a3->ViewMode = 0;
    }
  }
  return (unsigned int)v5;
}
