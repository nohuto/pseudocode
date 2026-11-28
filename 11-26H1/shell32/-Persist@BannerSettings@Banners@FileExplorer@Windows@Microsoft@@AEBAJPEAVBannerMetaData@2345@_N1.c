/*
 * XREFs of ?Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAVBannerMetaData@2345@_N1@Z @ 0x1805963B0
 * Callers:
 *     ?OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG1@Z @ 0x180266F9C (-OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PE.c)
 *     ?ResetPreviousBannerUpTime@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4ScenarioType@2345@PEBG1@Z @ 0x1802671A0 (-ResetPreviousBannerUpTime@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4Scenari.c)
 *     ?OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG_N1@Z @ 0x1805962E0 (-OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800694B0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800ABB54 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180134AD8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801F0204 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wi.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180231220 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::Persist(
        Microsoft::Windows::FileExplorer::Banners::BannerSettings *this,
        struct Microsoft::Windows::FileExplorer::Banners::BannerMetaData *a2,
        char a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  HKEY *phkResult; // rax
  unsigned int Key; // eax
  __int64 v9; // rdx
  const BYTE *v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rax
  const BYTE *v13; // rcx
  HKEY *v14; // rax
  unsigned int v15; // eax
  __int64 v16; // rdx
  LPCWSTR lpSubKey[3]; // [rsp+50h] [rbp-19h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-1h] BYREF
  HKEY v20; // [rsp+70h] [rbp+7h] BYREF
  BYTE Data[4]; // [rsp+78h] [rbp+Fh] BYREF
  BYTE v22[4]; // [rsp+7Ch] [rbp+13h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  memset(lpSubKey, 0, sizeof(lpSubKey));
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::GetImpl'::`2'::impl,
    1u,
    0);
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (wchar_t **)lpSubKey,
         L"%s\\%d_%s",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerSettings",
         *(unsigned int *)a2,
         *((_QWORD *)a2 + 1));
  v6 = v5;
  if ( v5 >= 0 )
  {
    hKey = 0LL;
    phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
    Key = RegCreateKeyExW(HKEY_CURRENT_USER, lpSubKey[0], 0, 0LL, 0, 0x20006u, 0LL, phkResult, 0LL);
    if ( Key )
    {
      v9 = 1438LL;
LABEL_5:
      v6 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v9,
             (__int64)"shell\\shell32\\banners\\datamodel.cpp",
             (const char *)Key);
LABEL_6:
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      goto LABEL_29;
    }
    Key = RegSetValueExW(hKey, L"Uptime", 0, 4u, (const BYTE *)a2 + 40, 4u);
    if ( Key )
    {
      v9 = 1440LL;
      goto LABEL_5;
    }
    if ( !a3 )
    {
      v10 = (const BYTE *)*((_QWORD *)a2 + 6);
      v11 = -1LL;
      v12 = -1LL;
      do
        ++v12;
      while ( *(_WORD *)&v10[2 * v12] );
      Key = RegSetValueExW(hKey, L"BannerId", 0, 1u, v10, 2 * v12 + 2);
      if ( Key )
      {
        v9 = 1445LL;
        goto LABEL_5;
      }
      Key = RegSetValueExW(hKey, L"LastShownTime", 0, 3u, (const BYTE *)a2 + 32, 8u);
      if ( Key )
      {
        v9 = 1447LL;
        goto LABEL_5;
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::ReportUsage(
        (__int64)&`wil::Feature<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::GetImpl'::`2'::impl,
        1u,
        3u);
      *(_DWORD *)Data = *(_DWORD *)a2;
      Key = RegSetValueExW(hKey, L"scenarioType", 0, 4u, Data, 4u);
      if ( Key )
      {
        v9 = 1453LL;
        goto LABEL_5;
      }
      v13 = (const BYTE *)*((_QWORD *)a2 + 1);
      do
        ++v11;
      while ( *(_WORD *)&v13[2 * v11] );
      Key = RegSetValueExW(hKey, L"folderScope", 0, 1u, v13, 2 * v11 + 2);
      if ( Key )
      {
        v9 = 1456LL;
        goto LABEL_5;
      }
      v20 = 0LL;
      v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v20);
      v15 = RegCreateKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerSettings",
              0,
              0LL,
              0,
              0x20006u,
              0LL,
              v14,
              0LL);
      if ( v15 )
      {
        v16 = 1460LL;
LABEL_24:
        v6 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)v16,
               (__int64)"shell\\shell32\\banners\\datamodel.cpp",
               (const char *)v15);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v20);
        goto LABEL_6;
      }
      *(_DWORD *)v22 = *(_DWORD *)a2;
      v15 = RegSetValueExW(v20, L"LastShownScenario", 0, 4u, v22, 4u);
      if ( v15 )
      {
        v16 = 1463LL;
        goto LABEL_24;
      }
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v20);
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    v6 = 0;
    goto LABEL_29;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x595,
    (int)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)(unsigned int)v5);
LABEL_29:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)lpSubKey);
  return v6;
}
