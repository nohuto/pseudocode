/*
 * XREFs of ?GetItem@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800D8A80
 * Callers:
 *     <none>
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180042F70 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180043044 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1800452E4 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     SHCreateItemInKnownFolder @ 0x180046AE0 (SHCreateItemInKnownFolder.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShortcutInfo@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C5630 (-Release@-$RuntimeClass@U-$InterfaceList@UIShortcutInfo@@VNil@Details@WRL@Microsoft@@@Details@WR.c)
 *     ?GetDataLayerInstance@CAppResolverCacheManager@@UEAAJPEAPEAUIAppResolverDataLayer@@@Z @ 0x1800C7EF0 (-GetDataLayerInstance@CAppResolverCacheManager@@UEAAJPEAPEAUIAppResolverDataLayer@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppResolverDataLayer@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C80D0 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppResolverDataLayer@@VNil@Details@WRL@Microsoft@@@De.c)
 *     ?FindLauncherShortcutForAppID@CAppResolverDataLayer@@UEAAJPEBGPEAPEAUIShortcutInfo@@@Z @ 0x1800C8210 (-FindLauncherShortcutForAppID@CAppResolverDataLayer@@UEAAJPEBGPEAPEAUIShortcutInfo@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo@@AEBU_GUID@@PEAPEAX@Z @ 0x180138A14 (-_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppResolver::GetItem(
        __int64 a1,
        char a2,
        const unsigned __int16 *a3,
        const struct _GUID *a4,
        void **a5)
{
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  __int64 (__fastcall *v12)(CAppResolverCacheManager *, struct IAppResolverDataLayer **); // rdi
  int DataLayerInstance; // eax
  HRESULT v14; // ebx
  __int64 (__fastcall *v15)(CCacheInstance **, const unsigned __int16 *, struct IShortcutInfo **); // rdi
  int LauncherShortcutForAppID; // eax
  volatile int *v17; // rdx
  char *v18; // rdi
  CAppResolverDataLayer *v19; // rdi
  __int64 (__fastcall *v20)(CAppResolverDataLayer *, volatile int *); // rsi
  int PropStoreForLauncherItem; // eax
  __int64 (__fastcall *v23)(char *, volatile int *); // rsi
  int v24; // eax
  CAppResolverDataLayer *v25; // [rsp+30h] [rbp-61h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-59h] BYREF
  LPVOID lpMem[2]; // [rsp+40h] [rbp-51h] BYREF
  int v28; // [rsp+50h] [rbp-41h] BYREF
  const char *v29; // [rsp+58h] [rbp-39h]
  void *Block; // [rsp+60h] [rbp-31h]
  char v31; // [rsp+68h] [rbp-29h]
  _QWORD v32[3]; // [rsp+70h] [rbp-21h] BYREF
  int v33; // [rsp+88h] [rbp-9h]
  int *v34; // [rsp+90h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+57h]

  v32[1] = AppResolverTelemetry::Instance();
  v31 = 0;
  v29 = "AppResolver_GetItem";
  v28 = 0;
  Block = 0LL;
  v32[0] = 0LL;
  v32[2] = 0LL;
  v33 = 0;
  v34 = &v28;
  wil::details::ThreadFailureCallbackHolder::StartWatching(
    (wil::details::ThreadFailureCallbackHolder *)v32,
    v9,
    v10,
    v11);
  *a5 = 0LL;
  if ( !a3 )
  {
    v14 = -2147024809;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x34A,
      (__int64)"shell\\shell32\\appresolver.cpp",
      (const char *)0x80070057LL);
    goto LABEL_14;
  }
  v25 = 0LL;
  v12 = *(__int64 (__fastcall **)(CAppResolverCacheManager *, struct IAppResolverDataLayer **))(**(_QWORD **)(a1 + 88)
                                                                                              + 24LL);
  if ( v12 == CAppResolverCacheManager::GetDataLayerInstance )
    DataLayerInstance = CAppResolverCacheManager::GetDataLayerInstance(*(CAppResolverCacheManager **)(a1 + 88), &v25);
  else
    DataLayerInstance = v12(*(CAppResolverCacheManager **)(a1 + 88), &v25);
  v14 = DataLayerInstance;
  if ( DataLayerInstance >= 0 )
  {
    lpMem[0] = 0LL;
    v15 = *(__int64 (__fastcall **)(CCacheInstance **, const unsigned __int16 *, struct IShortcutInfo **))(*(_QWORD *)v25 + 64LL);
    if ( v15 == CAppResolverDataLayer::FindLauncherShortcutForAppID )
      LauncherShortcutForAppID = CAppResolverDataLayer::FindLauncherShortcutForAppID(
                                   (CCacheInstance **)v25,
                                   a3,
                                   (struct IShortcutInfo **)lpMem);
    else
      LauncherShortcutForAppID = v15((CCacheInstance **)v25, a3, (struct IShortcutInfo **)lpMem);
    if ( LauncherShortcutForAppID >= 0 )
    {
      PropStoreForLauncherItem = CAppResolver::_CreatePropStoreForLauncherItem(
                                   (CAppResolver *)(a1 - 24),
                                   v25,
                                   (struct IShortcutInfo *)lpMem[0],
                                   a4,
                                   a5);
      v14 = PropStoreForLauncherItem;
      if ( PropStoreForLauncherItem >= 0 )
      {
LABEL_20:
        v14 = 0;
        goto LABEL_10;
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x350,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)PropStoreForLauncherItem);
    }
    else
    {
      if ( (a2 & 1) != 0 )
      {
        v14 = -2147023728;
        goto LABEL_10;
      }
      *(_QWORD *)SecuritySet = 0LL;
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)SecuritySet);
      v14 = SHCreateItemInKnownFolder(
              &FOLDERID_AppsFolder,
              0x4000u,
              a3,
              &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
              (void **)SecuritySet);
      if ( v14 >= 0 )
      {
        v24 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const struct _GUID *, void **))(**(_QWORD **)SecuritySet + 64LL))(
                *(_QWORD *)SecuritySet,
                0LL,
                a4,
                a5);
        v14 = v24;
        if ( v24 >= 0 )
        {
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)SecuritySet);
          goto LABEL_20;
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x35C,
          (__int64)"shell\\shell32\\appresolver.cpp",
          (const char *)(unsigned int)v24);
      }
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)SecuritySet);
    }
LABEL_10:
    v18 = (char *)lpMem[0];
    if ( lpMem[0] )
    {
      lpMem[0] = 0LL;
      v23 = *(__int64 (__fastcall **)(char *, volatile int *))(*(_QWORD *)v18 + 16LL);
      if ( v23 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShortcutInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShortcutInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v18,
          v17);
      else
        ((void (__fastcall *)(char *))v23)(v18);
    }
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x34C,
    (__int64)"shell\\shell32\\appresolver.cpp",
    (const char *)(unsigned int)DataLayerInstance);
LABEL_11:
  v19 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    v20 = *(__int64 (__fastcall **)(CAppResolverDataLayer *, volatile int *))(*(_QWORD *)v19 + 16LL);
    if ( v20 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverDataLayer,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverDataLayer,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v19,
        v17);
    else
      ((void (__fastcall *)(CAppResolverDataLayer *))v20)(v19);
  }
LABEL_14:
  if ( v33 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v32);
  if ( v31 )
    free(Block);
  return (unsigned int)v14;
}
