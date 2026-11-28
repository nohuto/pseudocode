/*
 * XREFs of ?_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo@@AEBU_GUID@@PEAPEAX@Z @ 0x180138A14
 * Callers:
 *     ?GetItem@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800D8A80 (-GetItem@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?EnumItems@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F8E80 (-EnumItems@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?EnumCachedItems@CAppResolver@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1805971D0 (-EnumCachedItems@CAppResolver@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetItemByAppPath@CAppResolver@@AEAAJPEBG_NAEBU_GUID@@PEAPEAX@Z @ 0x180598BD4 (-_GetItemByAppPath@CAppResolver@@AEAAJPEBG_NAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180043044 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@PEBD@Z @ 0x1800451AC (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@PEBD@Z.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1800452E4 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAppResolverEnumFilter@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B2550 (-InternalRelease@-$ComPtr@UIAppResolverEnumFilter@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C5120 (-InternalRelease@-$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetRestrictionIndex@CShortcutInfo@@UEAAIXZ @ 0x1800C56E0 (-GetRestrictionIndex@CShortcutInfo@@UEAAIXZ.c)
 *     ?AreImmersiveShortcutsDisabled@@YA_NXZ @ 0x1800C67E4 (-AreImmersiveShortcutsDisabled@@YA_NXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IsAppRestricted@CAppEnumFilter@@UEAA_NI@Z @ 0x180138E50 (-IsAppRestricted@CAppEnumFilter@@UEAA_NI@Z.c)
 *     ?GetEnumFilter@CAppResolverCacheManager@@UEAAJPEAPEAUIAppResolverEnumFilter@@@Z @ 0x180139F30 (-GetEnumFilter@CAppResolverCacheManager@@UEAAJPEAPEAUIAppResolverEnumFilter@@@Z.c)
 *     ?GetDisplayInfo@CShortcutInfo@@UEAAJPEAPEAUIDisplayInfo@@@Z @ 0x180144950 (-GetDisplayInfo@CShortcutInfo@@UEAAJPEAPEAUIDisplayInfo@@@Z.c)
 *     ?PopulatePropertyStore@CShortcutInfo@@UEAAJPEAUIPropertyStore@@PEBG@Z @ 0x180144A20 (-PopulatePropertyStore@CShortcutInfo@@UEAAJPEAUIPropertyStore@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDisplayInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180144B40 (-InternalRelease@-$ComPtr@UIDisplayInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetParentID@CDisplayInfo@@UEAAPEBGXZ @ 0x180144C10 (-GetParentID@CDisplayInfo@@UEAAPEBGXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_ClearTileLogoProperties@CAppResolver@@AEAAXPEAUIPropertyStore@@@Z @ 0x180598380 (-_ClearTileLogoProperties@CAppResolver@@AEAAXPEAUIPropertyStore@@@Z.c)
 *     ?PopulateProgressProperty@CAppResolverCacheManager@@QEAAJPEAUIPropertyStore@@@Z @ 0x1805A198C (-PopulateProgressProperty@CAppResolverCacheManager@@QEAAJPEAUIPropertyStore@@@Z.c)
 */

__int64 __fastcall CAppResolver::_CreatePropStoreForLauncherItem(
        CAppResolver *this,
        struct IAppResolverDataLayer *a2,
        struct IShortcutInfo *a3,
        const struct _GUID *a4,
        void **a5)
{
  struct wil::details::IFailureCallback *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  CAppResolverCacheManager *v13; // rbx
  int (*v14)(CAppResolverCacheManager *__hidden, struct IAppResolverEnumFilter **); // rsi
  int EnumFilter; // eax
  unsigned int v16; // ebx
  CAppEnumFilter *v17; // rsi
  __int64 (__fastcall *v18)(CShortcutInfo *); // rbx
  unsigned int RestrictionIndex; // eax
  bool (*v20)(CAppEnumFilter *__hidden, unsigned int); // r14
  char IsAppRestricted; // al
  HRESULT v22; // eax
  int (*v23)(CShortcutInfo *__hidden, struct IPropertyStore *, const unsigned __int16 *); // rbx
  int v24; // eax
  __int64 (__fastcall *v25)(CShortcutInfo *__hidden, struct IDisplayInfo **); // rbx
  int DisplayInfo; // eax
  const unsigned __int16 *(__fastcall *v27)(CDisplayInfo *__hidden); // rdi
  const unsigned __int16 *v28; // rax
  const unsigned __int16 *v29; // rdi
  int v30; // eax
  __int64 v32; // rdx
  unsigned __int64 v33; // r9
  __int64 v34; // rdx
  void *v35; // rdi
  const WCHAR *v36; // rax
  CAppResolver *v37; // rcx
  const WCHAR *v38; // r14
  int v39; // eax
  __int64 v40; // rdx
  void *v41; // rsi
  __int64 v42; // rax
  const WCHAR *v43; // rsi
  const WCHAR *v44; // rcx
  __int64 v45; // rax
  int v46; // eax
  CAppResolverCacheManager *v47; // rcx
  BOOL SecuritySet; // [rsp+20h] [rbp-A1h] BYREF
  __int64 v49; // [rsp+28h] [rbp-99h]
  const struct _GUID *v50; // [rsp+38h] [rbp-89h]
  void *ppv; // [rsp+40h] [rbp-81h] BYREF
  __int64 v52; // [rsp+48h] [rbp-79h] BYREF
  CDisplayInfo *v53; // [rsp+50h] [rbp-71h] BYREF
  CAppEnumFilter *v54; // [rsp+58h] [rbp-69h] BYREF
  void *v55[2]; // [rsp+60h] [rbp-61h] BYREF
  char v56[16]; // [rsp+70h] [rbp-51h] BYREF
  void *Block; // [rsp+80h] [rbp-41h]
  char v58; // [rsp+88h] [rbp-39h]
  char v59[24]; // [rsp+90h] [rbp-31h] BYREF
  int v60; // [rsp+A8h] [rbp-19h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+57h]

  v50 = a4;
  v8 = AppResolverTelemetry::Instance();
  wil::ActivityThreadWatcher::ActivityThreadWatcher(
    (wil::ActivityThreadWatcher *)v56,
    v8,
    "AppResolver_CreatePropStoreForLauncherItem");
  *a5 = 0LL;
  if ( !AreImmersiveShortcutsDisabled(v10, v9, v11, v12)
    || !(*(unsigned __int8 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a3 + 112LL))(a3) )
  {
    v13 = (CAppResolverCacheManager *)*((_QWORD *)this + 14);
    v54 = 0LL;
    Microsoft::WRL::ComPtr<IAppResolverEnumFilter>::InternalRelease(&v54);
    v14 = *(int (**)(CAppResolverCacheManager *__hidden, struct IAppResolverEnumFilter **))(*(_QWORD *)v13 + 40LL);
    if ( v14 == CAppResolverCacheManager::GetEnumFilter )
      EnumFilter = CAppResolverCacheManager::GetEnumFilter(v13, &v54);
    else
      EnumFilter = ((__int64 (__fastcall *)(CAppResolverCacheManager *, CAppEnumFilter **))v14)(v13, &v54);
    v16 = EnumFilter;
    if ( EnumFilter < 0 )
    {
      v32 = 912LL;
    }
    else
    {
      v17 = v54;
      v18 = *(__int64 (__fastcall **)(CShortcutInfo *))(*(_QWORD *)a3 + 80LL);
      if ( v18 == CShortcutInfo::GetRestrictionIndex )
        RestrictionIndex = CShortcutInfo::GetRestrictionIndex(a3);
      else
        RestrictionIndex = v18(a3);
      v20 = *(bool (**)(CAppEnumFilter *__hidden, unsigned int))(*(_QWORD *)v17 + 32LL);
      if ( v20 == CAppEnumFilter::IsAppRestricted )
        IsAppRestricted = CAppEnumFilter::IsAppRestricted(v17, RestrictionIndex);
      else
        IsAppRestricted = ((__int64 (__fastcall *)(CAppEnumFilter *, _QWORD))v20)(v17, RestrictionIndex);
      if ( !IsAppRestricted )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
        v22 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
        v16 = v22;
        if ( v22 < 0 )
        {
          v33 = (unsigned int)v22;
          v34 = 915LL;
        }
        else
        {
          v23 = *(int (**)(CShortcutInfo *__hidden, struct IPropertyStore *, const unsigned __int16 *))(*(_QWORD *)a3 + 176LL);
          if ( v23 == CShortcutInfo::PopulatePropertyStore )
            v24 = CShortcutInfo::PopulatePropertyStore(a3, (struct IPropertyStore *)ppv, 0LL);
          else
            v24 = ((__int64 (__fastcall *)(struct IShortcutInfo *, void *, _QWORD))v23)(a3, ppv, 0LL);
          v16 = v24;
          if ( v24 >= 0 )
          {
            v53 = 0LL;
            Microsoft::WRL::ComPtr<IDisplayInfo>::InternalRelease(&v53);
            v25 = *(__int64 (__fastcall **)(CShortcutInfo *__hidden, struct IDisplayInfo **))(*(_QWORD *)a3 + 168LL);
            if ( v25 == CShortcutInfo::GetDisplayInfo )
              DisplayInfo = CShortcutInfo::GetDisplayInfo(a3, &v53);
            else
              DisplayInfo = v25(a3, &v53);
            if ( DisplayInfo >= 0 )
            {
              v27 = *(const unsigned __int16 *(__fastcall **)(CDisplayInfo *__hidden))(*(_QWORD *)v53 + 24LL);
              v28 = v27 == CDisplayInfo::GetParentID ? CDisplayInfo::GetParentID(v53) : v27(v53);
              v29 = v28;
              if ( v28 )
              {
                if ( *v28 )
                {
                  v55[0] = 0LL;
                  Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease(v55);
                  if ( (*(int (__fastcall **)(struct IAppResolverDataLayer *, const unsigned __int16 *, void **))(*(_QWORD *)a2 + 64LL))(
                         a2,
                         v29,
                         v55) >= 0 )
                  {
                    v35 = v55[0];
                    v52 = 0LL;
                    Microsoft::WRL::ComPtr<IDisplayInfo>::InternalRelease(&v52);
                    if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)v35 + 168LL))(v35, &v52) >= 0 )
                    {
                      v36 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v52 + 32LL))(v52);
                      v38 = v36;
                      if ( !v36 || !*v36 )
                      {
                        CAppResolver::_ClearTileLogoProperties(v37, (struct IPropertyStore *)ppv);
                        v39 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v52 + 64LL))(v52, ppv);
                        v16 = v39;
                        if ( v39 < 0 )
                        {
                          v40 = 936LL;
LABEL_58:
                          wil::details::in1diag3::Return_HrPreRelease(
                            retaddr,
                            (void *)v40,
                            (__int64)"shell\\shell32\\appresolver.cpp",
                            (const char *)(unsigned int)v39);
LABEL_63:
                          Microsoft::WRL::ComPtr<IDisplayInfo>::InternalRelease(&v52);
                          Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease(v55);
LABEL_22:
                          Microsoft::WRL::ComPtr<IDisplayInfo>::InternalRelease(&v53);
LABEL_23:
                          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
LABEL_24:
                          Microsoft::WRL::ComPtr<IAppResolverEnumFilter>::InternalRelease(&v54);
                          goto LABEL_25;
                        }
                      }
                      if ( (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v52 + 40LL))(v52) )
                      {
                        v41 = ppv;
                        LOWORD(SecuritySet) = 31;
                        v49 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v52 + 40LL))(v52);
                        v39 = (*(__int64 (__fastcall **)(void *, void *, BOOL *))(*(_QWORD *)v41 + 48LL))(
                                v41,
                                &PKEY_Launcher_WinStoreCategoryName,
                                &SecuritySet);
                        v16 = v39;
                        if ( v39 < 0 )
                        {
                          v40 = 942LL;
                          goto LABEL_58;
                        }
                      }
                      v42 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v52 + 48LL))(v52);
                      v43 = &pvParam;
                      LOWORD(SecuritySet) = 31;
                      v44 = &pvParam;
                      if ( v42 )
                        v44 = (const WCHAR *)v42;
                      v45 = *(_QWORD *)ppv;
                      v49 = (__int64)v44;
                      v39 = (*(__int64 (__fastcall **)(void *, const struct _tagpropertykey *, BOOL *))(v45 + 48))(
                              ppv,
                              &PKEY_AppUserModel_PackageFullName,
                              &SecuritySet);
                      v16 = v39;
                      if ( v39 < 0 )
                      {
                        v40 = 952LL;
                        goto LABEL_58;
                      }
                      LOWORD(SecuritySet) = 31;
                      if ( v38 )
                        v43 = v38;
                      v49 = (__int64)v43;
                      v46 = (*(__int64 (__fastcall **)(void *, __int128 *, BOOL *))(*(_QWORD *)ppv + 48LL))(
                              ppv,
                              &PKEY_AppUserModel_PackageInstallPath,
                              &SecuritySet);
                      v16 = v46;
                      if ( v46 < 0 )
                      {
                        wil::details::in1diag3::Return_HrPreRelease(
                          retaddr,
                          (void *)0x3B9,
                          (__int64)"shell\\shell32\\appresolver.cpp",
                          (const char *)(unsigned int)v46);
                        goto LABEL_63;
                      }
                    }
                    v47 = (CAppResolverCacheManager *)*((_QWORD *)this + 13);
                    if ( v47 )
                      CAppResolverCacheManager::PopulateProgressProperty(v47, (struct IPropertyStore *)ppv);
                    Microsoft::WRL::ComPtr<IDisplayInfo>::InternalRelease(&v52);
                  }
                  Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease(v55);
                }
              }
            }
            v30 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))ppv)(ppv, v50, a5);
            v16 = v30;
            if ( v30 < 0 )
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x3C3,
                (__int64)"shell\\shell32\\appresolver.cpp",
                (const char *)(unsigned int)v30);
            else
              v16 = 0;
            goto LABEL_22;
          }
          v33 = (unsigned int)v24;
          v34 = 916LL;
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v34,
          (__int64)"shell\\shell32\\appresolver.cpp",
          (const char *)v33);
        goto LABEL_23;
      }
      v16 = -2147467259;
      v32 = 913LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v32,
      (__int64)"shell\\shell32\\appresolver.cpp",
      (const char *)v16);
    goto LABEL_24;
  }
  v16 = -2147467260;
LABEL_25:
  if ( v60 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v59);
  if ( v58 )
    free(Block);
  return v16;
}
