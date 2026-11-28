/*
 * XREFs of ?CallBack@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180427FB0
 * Callers:
 *     <none>
 * Callees:
 *     CDefFolderMenu_MergeMenu @ 0x180038C20 (CDefFolderMenu_MergeMenu.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18015D494 (-IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x1801CEFC4 (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CreateAutolistShortcutsInLinksDirAsync@@YAJXZ @ 0x180428140 (-CreateAutolistShortcutsInLinksDirAsync@@YAJXZ.c)
 *     ?_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z @ 0x1804298DC (-_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z.c)
 *     ?_CanAddFavoriteInBrowser@CCommonPlaceFolder@@AEAA_NXZ @ 0x180429BAC (-_CanAddFavoriteInBrowser@CCommonPlaceFolder@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCommonPlaceFolder::CallBack(
        struct IUnknown **this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        struct _GUID *a5,
        unsigned __int64 a6,
        __int64 a7)
{
  int CurrentItem; // ebx
  int v10; // ebp
  IUnknown *punk; // [rsp+30h] [rbp-38h] BYREF

  if ( (_DWORD)a5 == 1 )
  {
    CurrentItem = 0;
    if ( (a6 & 2) == 0 )
    {
      v10 = *(_DWORD *)(a7 + 12);
      CDefFolderMenu_MergeMenu(g_hinst, 0x114u, 0, a7);
      if ( !CCommonPlaceFolder::_CanAddFavoriteInBrowser((CCommonPlaceFolder *)(this - 9)) )
        DeleteMenu(*(HMENU *)a7, v10 + 1, 0);
    }
  }
  else
  {
    if ( (_DWORD)a5 != 2 )
    {
      if ( (_DWORD)a5 != 5
        && (_DWORD)a5 != 9
        && (_DWORD)a5 != 11
        && (_DWORD)a5 != 13
        && (unsigned int)((_DWORD)a5 - 15) >= 2 )
      {
        return (unsigned int)-2147467263;
      }
      return (unsigned int)HandleStandardDFM(
                             (HINSTANCE)this,
                             (int)a5,
                             (WCHAR *)a6,
                             (char *)a7,
                             (const struct ICIVERBTOIDMAP *)&off_180623B40);
    }
    if ( !a6 )
      return (unsigned int)CreateAutolistShortcutsInLinksDirAsync();
    if ( a6 == 1 )
    {
      punk = 0LL;
      CurrentItem = IUnknown_QueryCurrentItem(this[6], (const struct _GUID *)(unsigned int)a5, (void **)&punk);
      if ( CurrentItem >= 0 )
        CurrentItem = CCommonPlaceFolder::_AddItem(punk);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&punk);
    }
    else
    {
      return 1;
    }
  }
  return (unsigned int)CurrentItem;
}
