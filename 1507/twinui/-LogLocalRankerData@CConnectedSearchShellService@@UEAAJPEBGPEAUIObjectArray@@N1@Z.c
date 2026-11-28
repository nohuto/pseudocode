/*
 * XREFs of ?LogLocalRankerData@CConnectedSearchShellService@@UEAAJPEBGPEAUIObjectArray@@N1@Z @ 0x18020F120
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D9E20 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_1800D9E20.c)
 *     ??$QueueTask@V_lambda_537361bb8766cca63467a428b2792e43_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_537361bb8766cca63467a428b2792e43_@@@Z @ 0x180206324 (--$QueueTask@V_lambda_537361bb8766cca63467a428b2792e43_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_537361bb8766cca63467a428b2792e43_::_lambda_537361bb8766cca63467a428b2792e43_ @ 0x1802079D8 (_lambda_537361bb8766cca63467a428b2792e43_--_lambda_537361bb8766cca63467a428b2792e43_.c)
 *     _lambda_537361bb8766cca63467a428b2792e43_::__lambda_537361bb8766cca63467a428b2792e43_ @ 0x1802093C4 (_lambda_537361bb8766cca63467a428b2792e43_--__lambda_537361bb8766cca63467a428b2792e43_.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCTileCache@@U?$InterfaceList@U?$ChainInterfaces@UITileCacheLogo@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UITileCacheAccessor@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18020DA30 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCTileCache@@U-$InterfaceList@U-$ChainInterfaces.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x180213A74 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogLocalRankerData(
        CConnectedSearchShellService *this,
        const unsigned __int16 *a2,
        struct IObjectArray *a3,
        double a4,
        struct IObjectArray *a5)
{
  char *v5; // rbx
  int v9; // edi
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  volatile int *v13; // rdx
  CEnumerableObjectCollection *v15; // [rsp+40h] [rbp-51h] BYREF
  char *v16; // [rsp+48h] [rbp-49h] BYREF
  unsigned __int64 v17; // [rsp+50h] [rbp-41h] BYREF
  __int64 v18[3]; // [rsp+58h] [rbp-39h] BYREF
  char v19; // [rsp+70h] [rbp-21h]
  _BYTE v20[104]; // [rsp+78h] [rbp-19h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+F0h] [rbp+5Fh] BYREF
  double v22; // [rsp+108h] [rbp+77h] BYREF

  v22 = a4;
  v5 = (char *)this - 80;
  v9 = CConnectedSearchShellService::_EnsureLoggerInitialized(
         (CConnectedSearchShellService *)((char *)this - 80),
         (bool *)&SystemTimeAsFileTime);
  if ( v9 >= 0 && !LOBYTE(SystemTimeAsFileTime.dwLowDateTime) )
  {
    memset(v18, 0, sizeof(v18));
    v19 = 0;
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v18,
           (__int64)a2,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v9 >= 0 )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v15 = (CEnumerableObjectCollection *)SystemTimeAsFileTime;
      v16 = v5;
      v17 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
      if ( v5 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CTileCache,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITileCacheLogo,ITileCache,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<ITileCacheAccessor,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
          (__int64)v5,
          (volatile int *)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL));
      v15 = (CEnumerableObjectCollection *)a3;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v15);
      SystemTimeAsFileTime = (_FILETIME)a5;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&SystemTimeAsFileTime);
      v10 = lambda_537361bb8766cca63467a428b2792e43_::_lambda_537361bb8766cca63467a428b2792e43_(
              (__int64)v20,
              (__int64 *)&v16,
              v18,
              (__int64 *)&v17,
              &v15,
              &v22,
              &SystemTimeAsFileTime);
      v9 = Windows::Internal::ComTaskPool::QueueTask<_lambda_537361bb8766cca63467a428b2792e43_>(
             v12,
             v11,
             *((_DWORD *)this + 36),
             v10);
      lambda_537361bb8766cca63467a428b2792e43_::__lambda_537361bb8766cca63467a428b2792e43_((__int64)v20);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&SystemTimeAsFileTime);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v15);
      if ( v5 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          (__int64)v5,
          v13);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
  }
  return (unsigned int)v9;
}
