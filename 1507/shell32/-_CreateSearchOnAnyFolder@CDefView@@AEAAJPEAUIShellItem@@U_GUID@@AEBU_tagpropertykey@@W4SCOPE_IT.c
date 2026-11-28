/*
 * XREFs of ?_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180280134
 * Callers:
 *     ?_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x18027D73C (-_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18027FDB8 (-_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CreateStackedIDList@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180280464 (-_CreateStackedIDList@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x180288448 (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UICondition@@@ATL@@QEAA@XZ @ 0x1800025F4 (--1-$CComPtr@UICondition@@@ATL@@QEAA@XZ.c)
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     FindIDListbyFilterFlags @ 0x1800BED04 (FindIDListbyFilterFlags.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     CreateSearchOnAnyFolder @ 0x1804F6458 (CreateSearchOnAnyFolder.c)
 */

__int64 __fastcall CDefView::_CreateSearchOnAnyFolder(
        __int64 a1,
        IUnknown *a2,
        _OWORD *a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6)
{
  HRESULT SearchOnAnyFolder; // ebx
  int v9; // edx
  IUnknown *v10; // rcx
  LPITEMIDLIST v11; // rcx
  int v13; // [rsp+20h] [rbp-58h]
  int v14; // [rsp+28h] [rbp-50h]
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-38h] BYREF
  IUnknown *punk[2]; // [rsp+50h] [rbp-28h] BYREF

  ppidl = 0LL;
  *a6 = 0LL;
  SearchOnAnyFolder = SHGetIDListFromObject(a2, &ppidl);
  if ( SearchOnAnyFolder >= 0 )
  {
    *(_OWORD *)punk = *a3;
    SearchOnAnyFolder = CreateSearchOnAnyFolder((struct _ITEMIDLIST_RELATIVE *)ppidl, v13, v14, (__int64)a6);
    if ( SearchOnAnyFolder >= 0 )
    {
      v10 = *(IUnknown **)(a1 + 720);
      punk[0] = 0LL;
      if ( (int)FindIDListbyFilterFlags(v10, v9, 0LL, punk) >= 0 )
        IUnknown_Set((IUnknown **)(a1 + 1096), punk[0]);
      ATL::CComPtr<ICondition>::~CComPtr<ICondition>(punk);
    }
  }
  v11 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v11);
  return (unsigned int)SearchOnAnyFolder;
}
