/*
 * XREFs of ?GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1802B82D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x180209728 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802BA3A0 (-_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAGI@Z @ 0x1802BADEC (-_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAGI@Z.c)
 *     ?_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z @ 0x1802BB198 (-_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z.c)
 *     ?HideExtension@@YAJPEAG@Z @ 0x18043B9E0 (-HideExtension@@YAJPEAG@Z.c)
 */

__int64 __fastcall CBitBucket::GetDisplayNameOf(
        CBitBucket *this,
        const struct _ITEMID_CHILD *a2,
        int a3,
        struct _STRRET *a4)
{
  int v8; // eax
  unsigned int v9; // r8d
  HRESULT v10; // esi
  WCHAR *FileNameW; // rbx
  void *v13; // [rsp+20h] [rbp-268h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-260h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-258h] BYREF

  pv = 0LL;
  v8 = CBitBucket::_ValidateItem(a2, (struct tagDELETEDITEM **)&pv);
  if ( (a3 & 0x8000) != 0 || v8 < 0 )
  {
    v10 = CBitBucket::_FolderFromIDList(
            (CBitBucket *)((char *)this - 8),
            a2,
            &GUID_000214e6_0000_0000_c000_000000000046,
            &v13);
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(void *, const struct _ITEMID_CHILD *, _QWORD, struct _STRRET *))(*(_QWORD *)v13 + 88LL))(
              v13,
              a2,
              a3 & 0xFFFFFFFE,
              a4);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  else
  {
    v10 = CBitBucket::_OriginalPath(a2, pszPath, v9);
    if ( v10 >= 0 )
    {
      if ( (a3 & 1) != 0 )
        FileNameW = PathFindFileNameW(pszPath);
      else
        FileNameW = pszPath;
      v10 = HideExtension(FileNameW);
      if ( v10 >= 0 )
      {
        a4->uType = 0;
        v10 = SHStrDupW(FileNameW, &a4->pOleStr);
      }
    }
  }
  UnInitDeletedItem((LPVOID *)pv);
  CoTaskMemFree(pv);
  return (unsigned int)v10;
}
