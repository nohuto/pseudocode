/*
 * XREFs of ?_DetermineViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUFOLDERSETTINGS@@@Z @ 0x1800F5820
 * Callers:
 *     ?_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800F40F4 (-_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z.c)
 *     ?_ApplyFolderSettings@CExplorerBrowser@@AEAAJPEAUIShellView@@@Z @ 0x180398CC8 (-_ApplyFolderSettings@CExplorerBrowser@@AEAAJPEAUIShellView@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_DetermineInitialViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUFOLDERSETTINGS@@@Z @ 0x1803990E8 (-_DetermineInitialViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUFOLDERSETTIN.c)
 */

__int64 __fastcall CExplorerBrowser::_DetermineViewMode(
        CExplorerBrowser *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct FOLDERSETTINGS *a3)
{
  int v5; // esi
  void *ppvOut; // [rsp+20h] [rbp-38h] BYREF

  v5 = -2147467259;
  if ( *((_DWORD *)this + 152) )
  {
    v5 = 0;
    *a3 = *(struct FOLDERSETTINGS *)((char *)this + 592);
    return (unsigned int)v5;
  }
  if ( !a2
    || (v5 = CExplorerBrowser::_DetermineInitialViewMode(this, a2, *((const unsigned __int16 **)this + 59), a3), v5 < 0) )
  {
    if ( !*((_QWORD *)this + 59) )
    {
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 15),
             &IID_IFolderView,
             &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
             &ppvOut) < 0 )
        goto LABEL_14;
      v5 = (*(__int64 (__fastcall **)(void *, struct FOLDERSETTINGS *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a3);
      if ( v5 >= 0 && a3->ViewMode )
      {
        *((_DWORD *)this + 152) = 1;
        *((_DWORD *)this + 148) = a3->ViewMode;
      }
      else
      {
        v5 = -2147467259;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    if ( v5 >= 0 )
      return (unsigned int)v5;
LABEL_14:
    a3->ViewMode = 0;
    v5 = 1;
    a3->fFlags = 1;
  }
  return (unsigned int)v5;
}
