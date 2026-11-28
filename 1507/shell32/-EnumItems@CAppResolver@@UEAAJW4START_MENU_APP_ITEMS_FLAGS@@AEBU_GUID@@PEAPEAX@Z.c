/*
 * XREFs of ?EnumItems@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F8E80
 * Callers:
 *     <none>
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180045178 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1800452AC (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?Release@CCacheInstance@@QEAAJXZ @ 0x1800A5FF0 (-Release@CCacheInstance@@QEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C5120 (-InternalRelease@-$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800C6AF0 (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ?GetDataLayerInstance@CAppResolverCacheManager@@UEAAJPEAPEAUIAppResolverDataLayer@@@Z @ 0x1800C7EF0 (-GetDataLayerInstance@CAppResolverCacheManager@@UEAAJPEAPEAUIAppResolverDataLayer@@@Z.c)
 *     ?GetLauncherShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z @ 0x1800F9C78 (-GetLauncherShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z.c)
 *     ?GetLauncherShortcutCount@CCacheInstance@@QEBAHXZ @ 0x1800F9CC8 (-GetLauncherShortcutCount@CCacheInstance@@QEBAHXZ.c)
 *     ?AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z @ 0x1800F9F40 (-AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18012B10C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo@@AEBU_GUID@@PEAPEAX@Z @ 0x180138A14 (-_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo.c)
 *     ??$MakeAndInitialize@VCShortcutInfo@@UIShortcutInfo@@PEBXAEAPEBVCCacheShortcut@@@Details@WRL@Microsoft@@YAJPEAPEAUIShortcutInfo@@$$QEAPEBXAEAPEBVCCacheShortcut@@@Z @ 0x180144890 (--$MakeAndInitialize@VCShortcutInfo@@UIShortcutInfo@@PEBXAEAPEBVCCacheShortcut@@@Details@WRL@Mic.c)
 *     ?InternalRelease@?$ComPtr@UIAppResolverDataLayer@@@WRL@Microsoft@@IEAAKXZ @ 0x18014C4E8 (-InternalRelease@-$ComPtr@UIAppResolverDataLayer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolver::EnumItems(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v6; // esi
  CCacheInstance *CacheInstance; // rax
  CCacheInstance *v8; // r14
  int LauncherShortcutCount; // r15d
  const struct _GUID *v10; // rdx
  int Instance; // eax
  int i; // esi
  CAppResolverCacheManager *v13; // rbx
  __int64 (__fastcall *v14)(CAppResolverCacheManager *, struct IAppResolverDataLayer **); // rdi
  int DataLayerInstance; // eax
  __int64 v16; // rax
  int (*v17)(CEnumerableObjectCollection *__hidden, struct IUnknown *); // rdi
  int v18; // eax
  int SecuritySet; // [rsp+20h] [rbp-89h]
  const struct CCacheShortcut *LauncherShortcutByIndex; // [rsp+30h] [rbp-79h] BYREF
  __int64 v22; // [rsp+38h] [rbp-71h]
  __int64 v23; // [rsp+40h] [rbp-69h] BYREF
  CEnumerableObjectCollection *v24; // [rsp+48h] [rbp-61h] BYREF
  BOOL v25[2]; // [rsp+50h] [rbp-59h] BYREF
  struct IAppResolverDataLayer *v26; // [rsp+58h] [rbp-51h] BYREF
  struct IShortcutInfo *v27[2]; // [rsp+60h] [rbp-49h] BYREF
  void *v28[10]; // [rsp+70h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v22 = a3;
  AppResolverTelemetry::WatchCurrentThread((wil::ActivityThreadWatcher *)v28, "AppResolver_EnumItems");
  *a4 = 0LL;
  v6 = -2147467259;
  CacheInstance = CAppResolverCacheManager::GetCacheInstance(*(CAppResolverCacheManager **)(a1 + 80));
  v8 = CacheInstance;
  if ( CacheInstance )
  {
    LauncherShortcutCount = CCacheInstance::GetLauncherShortcutCount(CacheInstance);
    Instance = CEnumerableObjectCollection::CreateInstance(LauncherShortcutCount, v10, (void **)&v24);
    v6 = Instance;
    if ( Instance < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2DE,
        (unsigned int)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)Instance,
        SecuritySet);
    if ( v6 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 80) + 16LL) + 40LL))(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 16LL));
      for ( i = 0; i < LauncherShortcutCount; ++i )
      {
        LauncherShortcutByIndex = CCacheInstance::GetLauncherShortcutByIndex(v8, i);
        if ( (*((_DWORD *)LauncherShortcutByIndex + 19) & 0x20000) == 0 )
        {
          v26 = 0LL;
          v13 = *(CAppResolverCacheManager **)(a1 + 88);
          Microsoft::WRL::ComPtr<IAppResolverDataLayer>::InternalRelease(&v26);
          v14 = *(__int64 (__fastcall **)(CAppResolverCacheManager *, struct IAppResolverDataLayer **))(*(_QWORD *)v13 + 24LL);
          if ( v14 == CAppResolverCacheManager::GetDataLayerInstance )
            DataLayerInstance = CAppResolverCacheManager::GetDataLayerInstance(v13, &v26);
          else
            DataLayerInstance = v14(v13, &v26);
          if ( DataLayerInstance >= 0 )
          {
            v16 = *((_QWORD *)v8 + 2);
            v27[0] = 0LL;
            v23 = v16;
            Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease((void **)v27);
            if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CShortcutInfo,IShortcutInfo,void const *,CCacheShortcut const * &>(
                        v27,
                        &v23,
                        &LauncherShortcutByIndex) >= 0
              && CAppResolver::_CreatePropStoreForLauncherItem(
                   (CAppResolver *)(a1 - 24),
                   v26,
                   v27[0],
                   &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   (void **)v25) >= 0 )
            {
              v17 = *(int (**)(CEnumerableObjectCollection *__hidden, struct IUnknown *))(*(_QWORD *)v24 + 40LL);
              if ( v17 == CEnumerableObjectCollection::AddObject )
                CEnumerableObjectCollection::AddObject(v24, *(struct IUnknown **)v25);
              else
                ((void (__fastcall *)(CEnumerableObjectCollection *, _QWORD))v17)(v24, *(_QWORD *)v25);
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v25 + 16LL))(*(_QWORD *)v25);
            }
            Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease((void **)v27);
          }
          Microsoft::WRL::ComPtr<IAppResolverDataLayer>::InternalRelease(&v26);
        }
      }
      v18 = (**(__int64 (__fastcall ***)(CEnumerableObjectCollection *, __int64, _QWORD *))v24)(v24, v22, a4);
      v6 = v18;
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2FA,
          (unsigned int)"shell\\shell32\\appresolver.cpp",
          (const char *)(unsigned int)v18,
          SecuritySet);
      (*(void (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)v24 + 16LL))(v24);
    }
    CCacheInstance::Release(v8);
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v28);
  return (unsigned int)v6;
}
