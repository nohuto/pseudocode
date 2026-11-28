/*
 * XREFs of ?_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z @ 0x180504AD0
 * Callers:
 *     ?_AddScopeForLocation@@YAJPEAUILocationDescription2@@PEAUIScope@@PEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBG@Z @ 0x180504910 (-_AddScopeForLocation@@YAJPEAUILocationDescription2@@PEAUIScope@@PEAUIShellItem@@W4SCOPE_ITEM_DE.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180047620 (SHCreateItemFromParsingName.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetParsingNameFromPropertyStore @ 0x180507EC8 (SHGetParsingNameFromPropertyStore.c)
 */

__int64 __fastcall _CreateScopeItemForLocation(
        struct IShellItem *a1,
        struct ILocationDescription *a2,
        struct IShellItem **a3)
{
  HRESULT v5; // esi
  PROPVARIANT pvar; // [rsp+20h] [rbp-20h] BYREF
  void *ppv; // [rsp+68h] [rbp+28h] BYREF
  PCWSTR pszPath; // [rsp+70h] [rbp+30h]

  ppv = a2;
  *a3 = 0LL;
  v5 = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
  if ( v5 >= 0 )
  {
    *(_OWORD *)&pvar.vt = 0x1FuLL;
    pvar.bstrblobVal.pData = 0LL;
    v5 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, ULONG *))a1->lpVtbl->GetDisplayName)(
           a1,
           2147844096LL,
           &pvar.decVal.Lo32);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, const wchar_t *, PROPVARIANT *))(*(_QWORD *)ppv + 32LL))(
             ppv,
             L"LibraryDescriptionParsingPath",
             &pvar);
      PropVariantClear(&pvar);
      if ( v5 >= 0 )
      {
        v5 = SHGetParsingNameFromPropertyStore(L"::{d84fa0c2-b0b3-4470-9345-75db0ec5a83a},ChildCLSID={267cf8a9-f4e3-41e6-9"
                                                "5b1-af881be130ff}&");
        if ( v5 >= 0 )
        {
          v5 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a3);
          CoTaskMemFree((LPVOID)pszPath);
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
