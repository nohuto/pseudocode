/*
 * XREFs of ??1CAppResolver@@AEAA@XZ @ 0x180150584
 * Callers:
 *     ?ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D4DB0 (-ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CStartMenuCacheAndAppResolver_CreateInstance @ 0x1800D56B0 (CStartMenuCacheAndAppResolver_CreateInstance.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800C4BE4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppResolverDataLayerManager@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D8F10 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppResolverDataLayerManager@@VNil@Details@WRL@Microso.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CAppResolver::~CAppResolver(CAppResolver *this)
{
  volatile int *v2; // rdx
  CAppResolverCacheManager *v3; // rsi
  __int64 (__fastcall *v4)(CAppResolverCacheManager *, volatile int *); // rdi

  *(_QWORD *)this = &CAppResolver::`vftable'{for `IStartMenuItemsCache2'};
  *((_QWORD *)this + 1) = &CAppResolver::`vftable'{for `IApplicationResolver2'};
  *((_QWORD *)this + 2) = &CAppResolver::`vftable'{for `IDesktopTileActivator'};
  *((_QWORD *)this + 3) = &CAppResolver::`vftable'{for `IStartMenuAppItems2'};
  *((_QWORD *)this + 4) = &CAppResolver::`vftable'{for `IAppResolverSQM'};
  *((_QWORD *)this + 5) = &CAppResolver::`vftable'{for `IAppResolverPinToStart'};
  *((_QWORD *)this + 6) = &CAppResolver::`vftable'{for `ILauncherAppList'};
  *((_QWORD *)this + 7) = &CAppResolver::`vftable'{for `IWin32TileDataLayerTranslatorProvider'};
  *((_QWORD *)this + 8) = &CAppResolver::`vftable'{for `IStartMenuRankManager'};
  SafeRelease<IUnknown>((ElementWrapper **)this + 15);
  SafeRelease<IShellItemArray>((__int64 *)this + 13);
  v3 = (CAppResolverCacheManager *)*((_QWORD *)this + 14);
  if ( v3 )
  {
    *((_QWORD *)this + 14) = 0LL;
    v4 = *(__int64 (__fastcall **)(CAppResolverCacheManager *, volatile int *))(*(_QWORD *)v3 + 16LL);
    if ( v4 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverDataLayerManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverDataLayerManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v3,
        v2);
    else
      ((void (__fastcall *)(CAppResolverCacheManager *))v4)(v3);
  }
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)this + 11);
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)this + 10);
}
