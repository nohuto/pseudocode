/*
 * XREFs of ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x18040DBEC
 * Callers:
 *     ?_DispatchThreadProc@CBitBucket@@CAKPEAX@Z @ 0x18040D3B0 (-_DispatchThreadProc@CBitBucket@@CAKPEAX@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800A31E4 (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     ?_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x180145810 (-_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     CreatePropertySheetPageW @ 0x1801E4ACC (CreatePropertySheetPageW.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@@Z @ 0x1802D2298 (-Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@.c)
 *     ?Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z @ 0x1802D23AC (-Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z.c)
 *     ?_GetDeletedFileTime@CBitBucket@@AEAAXPEFBU_ITEMIDLIST_RELATIVE@@PEAU_FILETIME@@@Z @ 0x18040DDDC (-_GetDeletedFileTime@CBitBucket@@AEAAXPEFBU_ITEMIDLIST_RELATIVE@@PEAU_FILETIME@@@Z.c)
 *     ?_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z @ 0x18040DE70 (-_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z.c)
 *     PropertySheetW @ 0x18057B6A8 (PropertySheetW.c)
 */

void __fastcall CBitBucket::_FileProperties(CBitBucket *this, struct IDataObject *a2)
{
  HWND v3; // rcx
  const ITEMIDLIST *ID; // rbx
  CBitBucket *v5; // rcx
  CBitBucket *v6; // rcx
  unsigned __int16 *FileNameW; // rax
  HPROPSHEETPAGE v8; // rax
  HWND v9; // rbx
  HWND hWnd; // [rsp+30h] [rbp-D0h] BYREF
  HPROPSHEETPAGE v11; // [rsp+38h] [rbp-C8h] BYREF
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+40h] [rbp-C0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+A8h] [rbp-58h] BYREF
  struct _FILETIME v14; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 DeletedSize; // [rsp+B8h] [rbp-48h]
  LPCWSTR pszPath; // [rsp+C0h] [rbp-40h] BYREF
  PROPSHEETHEADERW_V2 v17; // [rsp+D0h] [rbp-30h] BYREF
  struct tagPOINT v18; // [rsp+130h] [rbp+30h] BYREF
  WCHAR v19[80]; // [rsp+140h] [rbp+40h] BYREF

  memset_0(&constPropSheetPagePointer, 0, 0x90uLL);
  if ( (int)DataObj_GetIDList(a2, DOGIF_ONLY_IF_ONE, (LPITEMIDLIST *)&pidl) >= 0 )
  {
    hWnd = 0LL;
    v18 = 0LL;
    Stub_GetPosition(a2, 0LL, &v18);
    if ( (unsigned int)Stub_EnsureUniqueStubWithParent(v3, (const struct _ITEMIDLIST_ABSOLUTE *)pidl, 1, v18, &hWnd) )
    {
      constPropSheetPagePointer.hInstance = g_hinst;
      constPropSheetPagePointer.pfnDlgProc = (DLGPROC)CBitBucket::_FilePropDlgProc;
      constPropSheetPagePointer.pszTitle = v19;
      constPropSheetPagePointer.dwSize = 144;
      constPropSheetPagePointer.pszTemplate = (LPCWSTR)1047;
      ID = ILFindLastID(pidl);
      CBitBucket::_OriginalPath(ID, (unsigned __int16 **)&pszPath);
      DeletedSize = CBitBucket::_GetDeletedSize(v5, (const struct _ITEMID_CHILD *)ID);
      CBitBucket::_GetDeletedFileTime(v6, (const struct _ITEMIDLIST_RELATIVE *)ID, &v14);
      FileNameW = PathFindFileNameW(pszPath);
      StringCchCopyW(v19, 0x50uLL, FileNameW);
      PathRemoveExtensionW(v19);
      v8 = CreatePropertySheetPageW(&constPropSheetPagePointer);
      v9 = hWnd;
      v11 = v8;
      if ( v8 )
      {
        memset_0(&v17, 0, sizeof(v17));
        v17.hInstance = g_hinst;
        v17.pszCaption = v19;
        v17.ppsp = (LPCPROPSHEETPAGEW)&v11;
        v17.dwSize = 96;
        v17.dwFlags = 33554433;
        v17.hwndParent = v9;
        v17.nPages = 1;
        PropertySheetW(&v17);
      }
      DestroyWindow(v9);
    }
    ILFree((LPITEMIDLIST)pidl);
    CoTaskMemFree((LPVOID)pszPath);
  }
}
