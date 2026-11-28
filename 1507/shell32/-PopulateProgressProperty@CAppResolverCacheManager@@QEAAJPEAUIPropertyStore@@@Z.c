/*
 * XREFs of ?PopulateProgressProperty@CAppResolverCacheManager@@QEAAJPEAUIPropertyStore@@@Z @ 0x1805A198C
 * Callers:
 *     ?_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo@@AEBU_GUID@@PEAPEAX@Z @ 0x180138A14 (-_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo.c)
 * Callees:
 *     IPropertyStore_GetString @ 0x18004B9D8 (IPropertyStore_GetString.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsXamlStartMenuEnabled@@YA_NXZ @ 0x1800B67D0 (-IsXamlStartMenuEnabled@@YA_NXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolverCacheManager::PopulateProgressProperty(
        CAppResolverCacheManager *this,
        struct IPropertyStore *a2)
{
  int v4; // ebx
  int String; // eax
  int v6; // eax
  __int16 v8; // [rsp+20h] [rbp-40h] BYREF
  int v9; // [rsp+28h] [rbp-38h]
  PWSTR v10; // [rsp+38h] [rbp-28h] BYREF
  __int64 v11; // [rsp+40h] [rbp-20h]
  __int64 v12; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  if ( IsXamlStartMenuEnabled() )
  {
    v4 = -2147467263;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x23F,
      (__int64)"shell\\shell32\\appresolvercache.cpp",
      (const char *)0x80004001LL);
  }
  else
  {
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
    v11 = -1LL;
    v12 = -1LL;
    String = IPropertyStore_GetString((__int64)a2, (__int64)&PKEY_AppUserModel_ID, &v10);
    v4 = String;
    if ( String < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        579LL,
        (__int64)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)String);
    if ( v4 >= 0 )
    {
      v8 = 19;
      v9 = (*(__int64 (__fastcall **)(char *, PWSTR))(*((_QWORD *)this + 88) + 8LL))((char *)this + 704, v10);
      v6 = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, __int16 *))a2->lpVtbl->SetValue)(
             a2,
             &PKEY_Tile_InstallProgress,
             &v8);
      v4 = v6;
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          583LL,
          (__int64)"shell\\shell32\\appresolvercache.cpp",
          (const char *)(unsigned int)v6);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  }
  return (unsigned int)v4;
}
