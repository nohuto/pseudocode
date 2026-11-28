/*
 * XREFs of ?LogAttributionVisibilityChange@CConnectedSearchShellService@@UEAAJPEBGW4SEARCH_RESULTS_APP_TRANSITION@@@Z @ 0x18020E690
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D9E20 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_1800D9E20.c)
 *     ??$QueueTask@V_lambda_c70f2a0ee786d56f3c304c9fd2984cfa_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_c70f2a0ee786d56f3c304c9fd2984cfa_@@@Z @ 0x180206A04 (--$QueueTask@V_lambda_c70f2a0ee786d56f3c304c9fd2984cfa_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_c70f2a0ee786d56f3c304c9fd2984cfa_::_lambda_c70f2a0ee786d56f3c304c9fd2984cfa_ @ 0x180208668 (_lambda_c70f2a0ee786d56f3c304c9fd2984cfa_--_lambda_c70f2a0ee786d56f3c304c9fd2984cfa_.c)
 *     _lambda_f595a282c13757badb82d8e576aa8168_::__lambda_f595a282c13757badb82d8e576aa8168_ @ 0x1802094A0 (_lambda_f595a282c13757badb82d8e576aa8168_--__lambda_f595a282c13757badb82d8e576aa8168_.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCTileCache@@U?$InterfaceList@U?$ChainInterfaces@UITileCacheLogo@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UITileCacheAccessor@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18020DA30 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCTileCache@@U-$InterfaceList@U-$ChainInterfaces.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x180213A74 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AEAA?AW4VIEWMODE@@XZ @ 0x180213EFC (-_GetCurrentViewMode@CConnectedSearchShellService@@AEAA-AW4VIEWMODE@@XZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogAttributionVisibilityChange(__int64 a1, __int64 a2, int a3)
{
  int v5; // edi
  volatile int *v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  volatile int *v10; // rdx
  __int64 v12; // [rsp+30h] [rbp-29h] BYREF
  __int64 v13[3]; // [rsp+38h] [rbp-21h] BYREF
  char v14; // [rsp+50h] [rbp-9h]
  __int64 v15[11]; // [rsp+58h] [rbp-1h] BYREF
  int CurrentViewMode; // [rsp+C0h] [rbp+67h] BYREF
  int v17; // [rsp+D0h] [rbp+77h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+D8h] [rbp+7Fh] BYREF

  v17 = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogAttributionVisibilityEnter);
  v5 = CConnectedSearchShellService::_EnsureLoggerInitialized(
         (CConnectedSearchShellService *)(a1 - 80),
         (bool *)&CurrentViewMode);
  if ( v5 >= 0 && !(_BYTE)CurrentViewMode )
  {
    memset(v13, 0, sizeof(v13));
    v14 = 0;
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v13,
           a2,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v5 >= 0 )
    {
      CurrentViewMode = CConnectedSearchShellService::_GetCurrentViewMode(a1 - 80);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v12 = a1 - 80;
      v6 = (volatile int *)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
      SystemTimeAsFileTime = (_FILETIME)v6;
      if ( a1 != 80 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CTileCache,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITileCacheLogo,ITileCache,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<ITileCacheAccessor,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
          a1 - 80,
          v6);
      v7 = lambda_c70f2a0ee786d56f3c304c9fd2984cfa_::_lambda_c70f2a0ee786d56f3c304c9fd2984cfa_(
             (__int64)v15,
             &v12,
             v13,
             (__int64 *)&SystemTimeAsFileTime,
             &v17,
             &CurrentViewMode);
      v5 = Windows::Internal::ComTaskPool::QueueTask<_lambda_c70f2a0ee786d56f3c304c9fd2984cfa_>(
             v9,
             v8,
             *(_DWORD *)(a1 + 144),
             v7);
      lambda_f595a282c13757badb82d8e576aa8168_::__lambda_f595a282c13757badb82d8e576aa8168_(v15);
      if ( a1 != 80 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          a1 - 80,
          v10);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogAttributionVisibilityExit, v5);
  return (unsigned int)v5;
}
