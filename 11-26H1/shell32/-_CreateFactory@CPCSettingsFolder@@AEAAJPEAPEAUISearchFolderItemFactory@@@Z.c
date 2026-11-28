/*
 * XREFs of ?_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z @ 0x18031DBE4
 * Callers:
 *     ?ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18031CD60 (-ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_R.c)
 *     ?_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z @ 0x18031F554 (-_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180196B60 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetScopeForSearch@@YAJPEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@@Z @ 0x18031C078 (-GetScopeForSearch@@YAJPEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@@Z.c)
 *     ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x18031E290 (-_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 *     ?GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z @ 0x18058EE60 (-GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CPCSettingsFolder::_CreateFactory(CPCSettingsFolder *this, struct ISearchFolderItemFactory **a2)
{
  int PCSettingsPathForCurrentUser; // ebx
  int CachedScopeItemFlag; // ebx
  LPVOID v5; // rbx
  __int64 (__fastcall *v6)(LPVOID, GUID *, __int64 *); // rdi
  struct ISearchFolderItemFactory *v7; // rax
  __int64 v9; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v11; // [rsp+40h] [rbp-C0h] BYREF
  void *v12; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pszPathOut[264]; // [rsp+50h] [rbp-B0h] BYREF

  *a2 = 0LL;
  PCSettingsPathForCurrentUser = GetPCSettingsPathForCurrentUser(pszPathOut, (unsigned int)a2);
  if ( PCSettingsPathForCurrentUser >= 0 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    PCSettingsPathForCurrentUser = SHSimpleItemFromAttributes(
                                     pszPathOut,
                                     0x10u,
                                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                     &v12);
    if ( PCSettingsPathForCurrentUser >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      PCSettingsPathForCurrentUser = CoCreateInstance(
                                       &CLSID_SearchFolderItemFactory,
                                       0LL,
                                       3u,
                                       &GUID_a0ffbc28_5482_4366_be27_3e81e78e06c2,
                                       &ppv);
      if ( PCSettingsPathForCurrentUser >= 0 )
      {
        v9 = 0LL;
        CachedScopeItemFlag = CPCSettingsFolder::_GetCachedScopeItemFlag();
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
        PCSettingsPathForCurrentUser = GetScopeForSearch((__int64)v12, 2u, CachedScopeItemFlag, &v9);
        if ( PCSettingsPathForCurrentUser >= 0 )
        {
          v11 = 0LL;
          v5 = ppv;
          v6 = **(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
          PCSettingsPathForCurrentUser = v6(v5, &GUID_bd59c2f9_f763_400d_a76e_028c35d047b8, &v11);
          if ( PCSettingsPathForCurrentUser >= 0 )
          {
            PCSettingsPathForCurrentUser = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 32LL))(
                                             v11,
                                             v9);
            if ( PCSettingsPathForCurrentUser >= 0 )
            {
              PCSettingsPathForCurrentUser = (*(__int64 (__fastcall **)(LPVOID, __int64, struct _tagpropertykey *))(*(_QWORD *)ppv + 56LL))(
                                               ppv,
                                               27LL,
                                               &c_rgPCSettingsQueryRequiredProperties);
              if ( PCSettingsPathForCurrentUser >= 0 )
              {
                v7 = (struct ISearchFolderItemFactory *)ppv;
                ppv = 0LL;
                *a2 = v7;
              }
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  }
  return (unsigned int)PCSettingsPathForCurrentUser;
}
