/*
 * XREFs of sub_1800FA070 @ 0x1800FA070
 * Callers:
 *     ??$_EnumeratePinnedList@V_lambda_cb384a4b8492c64442f490516193e6d2_@@@CAppResolverCacheBuilder@@AEAAJAEBU_GUID@@V_lambda_cb384a4b8492c64442f490516193e6d2_@@@Z @ 0x1800F86F0 (--$_EnumeratePinnedList@V_lambda_cb384a4b8492c64442f490516193e6d2_@@@CAppResolverCacheBuilder@@A.c)
 * Callees:
 *     SHCreateItemInKnownFolder @ 0x180046AE0 (SHCreateItemInKnownFolder.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?AreImmersiveShortcutsDisabled@@YA_NXZ @ 0x1800C67E4 (-AreImmersiveShortcutsDisabled@@YA_NXZ.c)
 *     ILIsParent @ 0x1800C8920 (ILIsParent.c)
 *     ?FindAppForAppID@CCacheInstance@@QEBAPEBVCCacheAppInfo@@PEBG@Z @ 0x1800F9CE0 (-FindAppForAppID@CCacheInstance@@QEBAPEBVCCacheAppInfo@@PEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

int __fastcall sub_1800FA070(__int64 a1, __int64 a2, const ITEMIDLIST *a3)
{
  int result; // eax
  void *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // eax
  int v13; // [rsp+20h] [rbp-40h]
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  void *v15; // [rsp+38h] [rbp-28h] BYREF
  PCWSTR pszItem; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h]
  __int64 v18; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  result = ILIsParent(**(LPCITEMIDLIST **)a1, a3, 1);
  if ( result )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppv);
    if ( SHCreateItemFromIDList(a3, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) < 0 )
      return Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppv);
    pszItem = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v7 = ppv;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
    v17 = -1LL;
    v18 = -1LL;
    if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, PCWSTR *))(*(_QWORD *)v7 + 136LL))(
           v7,
           &PKEY_AppUserModel_ID,
           &pszItem) < 0 )
    {
LABEL_11:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
      return Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppv);
    }
    v15 = 0LL;
    if ( AreImmersiveShortcutsDisabled(v9, v8, v10, v11) )
    {
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v15);
      if ( SHCreateItemInKnownFolder(
             &FOLDERID_AppsFolder,
             0x4000u,
             pszItem,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             &v15) >= 0 )
        goto LABEL_10;
    }
    else if ( CCacheInstance::FindAppForAppID(**(CCacheInstance ***)(a1 + 8), pszItem) )
    {
LABEL_10:
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v15);
      goto LABEL_11;
    }
    v12 = (*(__int64 (__fastcall **)(__int64, const ITEMIDLIST *, _QWORD))(*(_QWORD *)a2 + 56LL))(a2, a3, 0LL);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1F3,
        (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)(unsigned int)v12,
        v13);
    goto LABEL_10;
  }
  return result;
}
