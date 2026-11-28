/*
 * XREFs of ?UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x180139698
 * Callers:
 *     ?RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x180138F48 (-RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_44f07c8b6faf9f043e539cfe6551a376_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1805A2090 (-Run@-$CTaskWrapper@V_lambda_44f07c8b6faf9f043e539cfe6551a376_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsXamlStartMenuEnabled@@YA_NXZ @ 0x1800B67D0 (-IsXamlStartMenuEnabled@@YA_NXZ.c)
 *     ?AppResolverTraceInfo@@YAXPEBGZZ @ 0x1800C6A2C (-AppResolverTraceInfo@@YAXPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@UIEnumFullIDList@@@WRL@Microsoft@@IEAAKXZ @ 0x1800EF488 (-InternalRelease@-$ComPtr@UIEnumFullIDList@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@@@QEAAXXZ @ 0x1800FBA24 (-RemoveAll@-$CTSimpleArray@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V-$.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?UnhideHiddenPackages@@YAJXZ @ 0x1801267F4 (-UnhideHiddenPackages@@YAJXZ.c)
 *     ?_MarkCacheNeedsUpdate@CAppResolverCacheManager@@AEAAXXZ @ 0x180139A70 (-_MarkCacheNeedsUpdate@CAppResolverCacheManager@@AEAAXXZ.c)
 *     ?PerformRegistrationsOnMainThread@CAppResolverNotifyWnd@@QEAAXXZ @ 0x18013A20C (-PerformRegistrationsOnMainThread@CAppResolverNotifyWnd@@QEAAXXZ.c)
 *     ?ScanFoldersAndCreateNewCache@@YAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x18013D174 (-ScanFoldersAndCreateNewCache@@YAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Add@AEBQEAUAssociationElement@@@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJAEBQEAUAssociationElement@@PEA_K@Z @ 0x1805A0648 (--$_Add@AEBQEAUAssociationElement@@@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPoli.c)
 *     ?PromoteAppsToTopOfFrequentList@CAppResolverCacheManager@@QEAAJPEAPEBGI@Z @ 0x1805A1ACC (-PromoteAppsToTopOfFrequentList@CAppResolverCacheManager@@QEAAJPEAPEBGI@Z.c)
 */

__int64 __fastcall CAppResolverCacheManager::UpdateCache(__int64 a1, unsigned int a2)
{
  int v4; // r12d
  _RTL_CRITICAL_SECTION *v5; // r14
  __int64 v6; // rbx
  char v7; // al
  _DWORD *v8; // rdx
  __int64 v9; // rcx
  int NewCache; // eax
  _DWORD *v11; // rax
  HRESULT Instance; // eax
  __int64 v13; // rdi
  int v14; // eax
  unsigned __int64 v15; // r14
  const unsigned __int16 **v16; // r15
  __int64 v17; // rax
  __int64 v18; // rdi
  int v19; // eax
  __int64 v20; // rdx
  void *v21; // rcx
  int v22; // eax
  void *v23; // rcx
  unsigned __int64 i; // rbx
  int v25; // eax
  int ppv; // [rsp+20h] [rbp-49h]
  __int64 v28; // [rsp+30h] [rbp-39h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-31h] BYREF
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-29h] BYREF
  CPinnedListEnum *v31; // [rsp+48h] [rbp-21h] BYREF
  __int64 v32; // [rsp+50h] [rbp-19h] BYREF
  __int64 v33; // [rsp+58h] [rbp-11h]
  __int64 v34; // [rsp+60h] [rbp-9h]
  const unsigned __int16 **v35; // [rsp+68h] [rbp-1h] BYREF
  unsigned __int64 v36; // [rsp+70h] [rbp+7h]
  __int64 v37; // [rsp+78h] [rbp+Fh]
  __int64 v38; // [rsp+80h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v4 = 0;
  AppResolverTraceInfo((wchar_t *)L"-ARC: UpdateCache: smrcf=0x%x");
  v5 = (_RTL_CRITICAL_SECTION *)(a1 + 136);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 136));
  v6 = 10LL;
  if ( (a2 & 8) != 0 )
  {
    CAppResolverCacheManager::_MarkCacheNeedsUpdate((CAppResolverCacheManager *)a1);
  }
  else
  {
    v7 = 0;
    v8 = (_DWORD *)(a1 + 296);
    v9 = 0LL;
    do
    {
      if ( v9 >= 10 )
        break;
      if ( !*v8 )
        v7 = 1;
      ++v9;
      ++v8;
    }
    while ( !v7 );
    if ( !v7 )
    {
      AppResolverTraceInfo((wchar_t *)L"-ARC: cache is up to date, folder scan is not performed", v8);
      goto LABEL_39;
    }
  }
  NewCache = ScanFoldersAndCreateNewCache(a1, v8, a1 + 392, a2);
  v4 = NewCache;
  if ( NewCache < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x441,
      (unsigned int)"shell\\shell32\\appresolvercache.cpp",
      (const char *)(unsigned int)NewCache,
      ppv);
  if ( v4 >= 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
    v11 = (_DWORD *)(a1 + 296);
    do
    {
      if ( *v11 == 1 )
        *v11 = 2;
      ++v11;
      --v6;
    }
    while ( v6 );
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
    if ( (a2 & 0x20) != 0 && IsXamlStartMenuEnabled() )
    {
      *(_QWORD *)SecuritySet = 0LL;
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)SecuritySet);
      Instance = CoCreateInstance(
                   &CLSID_StartMenuPin,
                   0LL,
                   1u,
                   &GUID_446bc432_57e9_4b72_8ef1_af27113dcf9c,
                   (LPVOID *)SecuritySet);
      if ( Instance < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x455,
          (unsigned int)"shell\\shell32\\appresolvercache.cpp",
          (const char *)(unsigned int)Instance,
          ppv);
        goto LABEL_38;
      }
      v31 = 0LL;
      v13 = *(_QWORD *)SecuritySet;
      Microsoft::WRL::ComPtr<IEnumFullIDList>::InternalRelease(&v31);
      v14 = (*(__int64 (__fastcall **)(__int64, CPinnedListEnum **))(*(_QWORD *)v13 + 24LL))(v13, &v31);
      if ( v14 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x458,
          (unsigned int)"shell\\shell32\\appresolvercache.cpp",
          (const char *)(unsigned int)v14,
          ppv);
        goto LABEL_37;
      }
      v15 = 0LL;
      pv = 0LL;
      v16 = 0LL;
      v37 = 0LL;
      v38 = 0LL;
      v17 = *(_QWORD *)v31;
      v35 = 0LL;
      v36 = 0LL;
      if ( (*(int (__fastcall **)(CPinnedListEnum *, __int64, LPVOID *, _QWORD))(v17 + 24))(v31, 1LL, &pv, 0LL) < 0 )
        goto LABEL_32;
      while ( 1 )
      {
        if ( !pv )
        {
LABEL_31:
          v15 = v36;
          v16 = v35;
LABEL_32:
          v22 = CAppResolverCacheManager::PromoteAppsToTopOfFrequentList((CAppResolverCacheManager *)a1, v16, v15);
          if ( v22 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x468,
              (unsigned int)"shell\\shell32\\appresolvercache.cpp",
              (const char *)(unsigned int)v22,
              ppv);
          v23 = pv;
          pv = 0LL;
          CoTaskMemFree(v23);
          for ( i = 0LL; i < v15; ++i )
            CoTaskMemFree((LPVOID)v16[i]);
          CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerData *,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>>::RemoveAll((__int64)&v35);
          CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerData *,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>>::RemoveAll((__int64)&v35);
          v5 = (_RTL_CRITICAL_SECTION *)(a1 + 136);
LABEL_37:
          Microsoft::WRL::ComPtr<IEnumFullIDList>::InternalRelease(&v31);
LABEL_38:
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)SecuritySet);
          goto LABEL_39;
        }
        v32 = 0LL;
        v33 = 0LL;
        v34 = 0LL;
        v18 = *(_QWORD *)SecuritySet;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
        v33 = -1LL;
        v34 = -1LL;
        v19 = (*(__int64 (__fastcall **)(__int64, LPVOID, __int64 *))(*(_QWORD *)v18 + 88LL))(v18, pv, &v32);
        if ( v19 < 0 )
          break;
        v28 = v32;
        v32 = 0LL;
        v34 = 0LL;
        v33 = 0LL;
        v19 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_Add<AssociationElement * const &>(
                &v35,
                &v28);
        if ( v19 < 0 )
        {
          v20 = 1121LL;
          goto LABEL_29;
        }
LABEL_30:
        v21 = pv;
        pv = 0LL;
        CoTaskMemFree(v21);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
        if ( (*(int (__fastcall **)(CPinnedListEnum *, __int64, LPVOID *))(*(_QWORD *)v31 + 24LL))(v31, 1LL, &pv) < 0 )
          goto LABEL_31;
      }
      v20 = 1119LL;
LABEL_29:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v20,
        (unsigned int)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)v19,
        ppv);
      goto LABEL_30;
    }
  }
LABEL_39:
  LeaveCriticalSection(v5);
  if ( (a2 & 4) != 0 )
  {
    CAppResolverNotifyWnd::PerformRegistrationsOnMainThread((CAppResolverNotifyWnd *)(a1 + 632));
    if ( !IsXamlStartMenuEnabled() )
    {
      v25 = UnhideHiddenPackages();
      if ( v25 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x47E,
          (unsigned int)"shell\\shell32\\appresolvercache.cpp",
          (const char *)(unsigned int)v25,
          ppv);
    }
  }
  return (unsigned int)v4;
}
