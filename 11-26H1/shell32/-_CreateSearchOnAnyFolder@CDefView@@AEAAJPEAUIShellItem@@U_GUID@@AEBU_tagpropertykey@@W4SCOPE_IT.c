/*
 * XREFs of ?_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180347E28
 * Callers:
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x18021A278 (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 *     ?_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180345D98 (-_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803479F4 (-_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CreateStackedIDList@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18034818C (-_CreateStackedIDList@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     FindIDListbyFilterFlags @ 0x1800823A8 (FindIDListbyFilterFlags.c)
 *     CreateSearchOnAnyFolder @ 0x180266A84 (CreateSearchOnAnyFolder.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::_CreateSearchOnAnyFolder(
        __int64 a1,
        IUnknown *a2,
        _OWORD *a3,
        __int64 a4,
        unsigned int a5,
        struct _ITEMIDLIST_ABSOLUTE **a6)
{
  int SearchOnAnyFolder; // ebx
  __int64 v10; // rdx
  int v12; // [rsp+28h] [rbp-70h]
  LPITEMIDLIST ppidl[2]; // [rsp+40h] [rbp-58h] BYREF
  IUnknown *punk[2]; // [rsp+50h] [rbp-48h] BYREF

  *a6 = 0LL;
  ppidl[0] = 0LL;
  SearchOnAnyFolder = SHGetIDListFromObject(a2, ppidl);
  if ( SearchOnAnyFolder >= 0 )
  {
    *(_OWORD *)punk = *a3;
    SearchOnAnyFolder = CreateSearchOnAnyFolder(ppidl[0], (struct _GUID *)punk, a4, a5, g_hinst, v12, a6);
    if ( SearchOnAnyFolder >= 0 )
    {
      punk[0] = 0LL;
      if ( (int)FindIDListbyFilterFlags(*(IUnknown **)(a1 + 816), v10, 0LL, punk) >= 0 )
        IUnknown_Set((IUnknown **)(a1 + 1224), punk[0]);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)punk);
    }
  }
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)ppidl);
  return (unsigned int)SearchOnAnyFolder;
}
