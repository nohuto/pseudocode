/*
 * XREFs of ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x1802BA1DC
 * Callers:
 *     ?_DispatchThreadProc@CBitBucket@@CAKPEAX@Z @ 0x1802B9B50 (-_DispatchThreadProc@CBitBucket@@CAKPEAX@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DataObj_GetIDList @ 0x180089E20 (DataObj_GetIDList.c)
 *     ILFindLastID @ 0x1800C9330 (ILFindLastID.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_GetDeletedFileTime@CBitBucket@@AEAAXPEFBU_ITEMIDLIST_RELATIVE@@PEAU_FILETIME@@@Z @ 0x1802BA69C (-_GetDeletedFileTime@CBitBucket@@AEAAXPEFBU_ITEMIDLIST_RELATIVE@@PEAU_FILETIME@@@Z.c)
 *     ?_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z @ 0x1802BA714 (-_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAGI@Z @ 0x1802BADEC (-_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAGI@Z.c)
 *     Stub_EnsureUniqueStubWithParent @ 0x1804EF890 (Stub_EnsureUniqueStubWithParent.c)
 *     Stub_GetPosition @ 0x1804EF96C (Stub_GetPosition.c)
 *     CreatePropertySheetPageW @ 0x18055A038 (CreatePropertySheetPageW.c)
 *     PropertySheetW @ 0x18055A9E8 (PropertySheetW.c)
 */

void __fastcall CBitBucket::_FileProperties(CBitBucket *this, struct IDataObject *a2)
{
  __int64 v3; // rcx
  const struct _ITEMID_CHILD *ID; // rbx
  unsigned int v5; // r8d
  CBitBucket *v6; // rcx
  CBitBucket *v7; // rcx
  char *FileNameW; // rax
  HPROPSHEETPAGE v9; // rax
  HWND v10; // rbx
  HWND hWnd; // [rsp+30h] [rbp-D0h] BYREF
  HPROPSHEETPAGE v12; // [rsp+38h] [rbp-C8h] BYREF
  PROPSHEETHEADERW_V2 v13; // [rsp+40h] [rbp-C0h] BYREF
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+A0h] [rbp-60h] BYREF
  LPCITEMIDLIST pidl; // [rsp+108h] [rbp+8h] BYREF
  struct _FILETIME v16; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int64 DeletedSize; // [rsp+118h] [rbp+18h]
  WCHAR pszPath[264]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v19; // [rsp+330h] [rbp+230h] BYREF
  WCHAR v20[80]; // [rsp+340h] [rbp+240h] BYREF

  memset_0(&constPropSheetPagePointer, 0, 0x288uLL);
  if ( (int)DataObj_GetIDList((__int64)a2, 8, (LPITEMIDLIST *)&pidl) >= 0 )
  {
    Stub_GetPosition(a2, 0LL, &v19);
    if ( (unsigned int)Stub_EnsureUniqueStubWithParent(v3, pidl, 1LL, v19, &hWnd) )
    {
      constPropSheetPagePointer.hInstance = g_hinst;
      constPropSheetPagePointer.pfnDlgProc = (DLGPROC)CBitBucket::_FilePropDlgProc;
      constPropSheetPagePointer.pszTitle = v20;
      constPropSheetPagePointer.dwSize = 648;
      constPropSheetPagePointer.pszTemplate = (LPCWSTR)1047;
      ID = (const struct _ITEMID_CHILD *)ILFindLastID(pidl);
      CBitBucket::_OriginalPath(ID, pszPath, v5);
      DeletedSize = CBitBucket::_GetDeletedSize(v6, ID);
      CBitBucket::_GetDeletedFileTime(v7, ID, &v16);
      FileNameW = (char *)PathFindFileNameW(pszPath);
      StringCchCopyW((char *)v20, 80LL, FileNameW);
      PathRemoveExtensionW(v20);
      v9 = CreatePropertySheetPageW(&constPropSheetPagePointer);
      v10 = hWnd;
      v12 = v9;
      if ( v9 )
      {
        memset_0(&v13, 0, sizeof(v13));
        v13.hInstance = g_hinst;
        v13.pszCaption = v20;
        v13.ppsp = (LPCPROPSHEETPAGEW)&v12;
        v13.dwSize = 96;
        v13.dwFlags = 33554433;
        v13.hwndParent = v10;
        v13.nPages = 1;
        PropertySheetW(&v13);
      }
      DestroyWindow(v10);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
}
