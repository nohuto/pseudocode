/*
 * XREFs of ?LogSuggestionClickWithViewport@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x1802109B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D9E20 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_1800D9E20.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$QueueTask@V_lambda_90d261c277f2c865a41e276c4a76d402_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_90d261c277f2c865a41e276c4a76d402_@@@Z @ 0x1802065DC (--$QueueTask@V_lambda_90d261c277f2c865a41e276c4a76d402_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_90d261c277f2c865a41e276c4a76d402_::_lambda_90d261c277f2c865a41e276c4a76d402__0 @ 0x180208028 (_lambda_90d261c277f2c865a41e276c4a76d402_--_lambda_90d261c277f2c865a41e276c4a76d402__0.c)
 *     _lambda_90d261c277f2c865a41e276c4a76d402_::__lambda_90d261c277f2c865a41e276c4a76d402_ @ 0x1802094D0 (_lambda_90d261c277f2c865a41e276c4a76d402_--__lambda_90d261c277f2c865a41e276c4a76d402_.c)
 *     ?GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18020D7D0 (-GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCTileCache@@U?$InterfaceList@U?$ChainInterfaces@UITileCacheLogo@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UITileCacheAccessor@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18020DA30 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCTileCache@@U-$InterfaceList@U-$ChainInterfaces.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x180213A74 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AEAA?AW4VIEWMODE@@XZ @ 0x180213EFC (-_GetCurrentViewMode@CConnectedSearchShellService@@AEAA-AW4VIEWMODE@@XZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogSuggestionClickWithViewport(
        __int64 a1,
        __int64 a2,
        _FILETIME a3,
        int a4,
        _FILETIME a5)
{
  __int64 v5; // rbx
  int UILanguage; // esi
  _FILETIME v10; // r14
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  volatile int *v14; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-B0h] BYREF
  _FILETIME v17; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int16 *v18; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+70h] [rbp-98h]
  __int64 v20; // [rsp+78h] [rbp-90h]
  char v21; // [rsp+80h] [rbp-88h]
  __int64 v22; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v23; // [rsp+90h] [rbp-78h] BYREF
  __int64 v24[3]; // [rsp+98h] [rbp-70h] BYREF
  char v25; // [rsp+B0h] [rbp-58h]
  __int64 v26[14]; // [rsp+B8h] [rbp-50h] BYREF
  int CurrentViewMode; // [rsp+158h] [rbp+50h] BYREF
  int v28; // [rsp+170h] [rbp+68h] BYREF

  v28 = a4;
  v5 = a1 - 80;
  UILanguage = CConnectedSearchShellService::_EnsureLoggerInitialized(
                 (CConnectedSearchShellService *)(a1 - 80),
                 (bool *)&CurrentViewMode);
  if ( UILanguage >= 0 && !(_BYTE)CurrentViewMode )
  {
    memset(v24, 0, sizeof(v24));
    v25 = 0;
    UILanguage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)v24,
                   a2,
                   0xFFFFFFFFFFFFFFFFuLL);
    if ( UILanguage >= 0 )
    {
      v18 = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      v21 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
      v19 = -1LL;
      v20 = -1LL;
      UILanguage = CConnectedSearchShellService::GetUILanguage((CConnectedSearchShellService *)(a1 + 16), &v18);
      if ( UILanguage >= 0 )
      {
        CurrentViewMode = CConnectedSearchShellService::_GetCurrentViewMode(v5);
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v17 = SystemTimeAsFileTime;
        v22 = v5;
        v23 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
        if ( v5 )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CTileCache,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITileCacheLogo,ITileCache,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<ITileCacheAccessor,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
            v5,
            (volatile int *)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL));
        v10 = a5;
        v17 = a5;
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v17);
        SystemTimeAsFileTime = a3;
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&SystemTimeAsFileTime);
        v11 = lambda_90d261c277f2c865a41e276c4a76d402_::_lambda_90d261c277f2c865a41e276c4a76d402__0(
                (__int64)v26,
                &v22,
                (__int64 *)&v18,
                v24,
                &SystemTimeAsFileTime,
                &v23,
                &v28,
                &v17,
                &CurrentViewMode);
        UILanguage = Windows::Internal::ComTaskPool::QueueTask<_lambda_90d261c277f2c865a41e276c4a76d402_>(
                       v13,
                       v12,
                       *(_DWORD *)(a1 + 148),
                       v11);
        lambda_90d261c277f2c865a41e276c4a76d402_::__lambda_90d261c277f2c865a41e276c4a76d402_(v26);
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&SystemTimeAsFileTime);
        if ( v10 )
          (*(void (__fastcall **)(_FILETIME))(**(_QWORD **)&v10 + 16LL))(v10);
        if ( v5 )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            v5,
            v14);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
  }
  return (unsigned int)UILanguage;
}
