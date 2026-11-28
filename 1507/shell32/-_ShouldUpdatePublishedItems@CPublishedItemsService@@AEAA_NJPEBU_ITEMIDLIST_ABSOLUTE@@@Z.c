/*
 * XREFs of ?_ShouldUpdatePublishedItems@CPublishedItemsService@@AEAA_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180345F0C
 * Callers:
 *     ?_OnChangeNotify@CPublishedItemsService@@AEAAX_K_J@Z @ 0x180345E88 (-_OnChangeNotify@CPublishedItemsService@@AEAAX_K_J@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     GetIdentityItemName @ 0x1805013C4 (GetIdentityItemName.c)
 */

char __fastcall CPublishedItemsService::_ShouldUpdatePublishedItems(
        CPublishedItemsService *this,
        int a2,
        const ITEMIDLIST *a3)
{
  char v3; // bp
  bool v6; // r14
  const WCHAR *ExtensionW; // rax
  int v8; // esi
  int v9; // esi
  int v10; // esi
  int v11; // esi
  int v12; // esi
  int v13; // esi
  LPCWSTR pszPath; // [rsp+30h] [rbp-38h] BYREF
  void *v16; // [rsp+38h] [rbp-30h] BYREF

  v3 = 0;
  if ( (a2 & 0x2101F) == 0 )
    return v3;
  v6 = 1;
  if ( a2 != 4096 && SHCreateItemFromIDList(a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v16) >= 0 )
  {
    if ( (int)GetIdentityItemName(v16, 2147647488LL, &pszPath) >= 0 )
    {
      ExtensionW = PathFindExtensionW(pszPath);
      v6 = CompareStringOrdinal(ExtensionW, -1, L".library-ms", -1, 1) == 2;
      CoTaskMemFree((LPVOID)pszPath);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
    if ( !v6 )
      return v3;
  }
  v8 = a2 - 1;
  if ( !v8 )
    return 1;
  v9 = v8 - 1;
  if ( !v9 )
    return *((_BYTE *)this + 44);
  v10 = v9 - 2;
  if ( !v10 )
    return 1;
  v11 = v10 - 4;
  if ( !v11 )
    return *((_BYTE *)this + 44);
  v12 = v11 - 8;
  if ( !v12 )
    return 1;
  v13 = v12 - 4080;
  if ( !v13 || v13 == 126976 )
    return 1;
  return v3;
}
