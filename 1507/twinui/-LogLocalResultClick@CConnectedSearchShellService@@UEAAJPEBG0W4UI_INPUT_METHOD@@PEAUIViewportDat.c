/*
 * XREFs of ?LogLocalResultClick@CConnectedSearchShellService@@UEAAJPEBG0W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x18020F2A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D9E20 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_1800D9E20.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$QueueTask@V_lambda_d4d2ce741d815c234c0a1d7e1bd804d5_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_d4d2ce741d815c234c0a1d7e1bd804d5_@@@Z @ 0x180206A84 (--$QueueTask@V_lambda_d4d2ce741d815c234c0a1d7e1bd804d5_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_d4d2ce741d815c234c0a1d7e1bd804d5_::_lambda_d4d2ce741d815c234c0a1d7e1bd804d5__0 @ 0x180208798 (_lambda_d4d2ce741d815c234c0a1d7e1bd804d5_--_lambda_d4d2ce741d815c234c0a1d7e1bd804d5__0.c)
 *     _lambda_d4d2ce741d815c234c0a1d7e1bd804d5_::__lambda_d4d2ce741d815c234c0a1d7e1bd804d5_ @ 0x180209354 (_lambda_d4d2ce741d815c234c0a1d7e1bd804d5_--__lambda_d4d2ce741d815c234c0a1d7e1bd804d5_.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCTileCache@@U?$InterfaceList@U?$ChainInterfaces@UITileCacheLogo@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UITileCacheAccessor@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18020DA30 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCTileCache@@U-$InterfaceList@U-$ChainInterfaces.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x180213A74 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AEAA?AW4VIEWMODE@@XZ @ 0x180213EFC (-_GetCurrentViewMode@CConnectedSearchShellService@@AEAA-AW4VIEWMODE@@XZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogLocalResultClick(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        _FILETIME a5)
{
  int v8; // esi
  volatile int *v9; // rdx
  _FILETIME v10; // r14
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  volatile int *v14; // rdx
  _FILETIME v16; // [rsp+40h] [rbp-91h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-89h] BYREF
  __int64 v18; // [rsp+50h] [rbp-81h] BYREF
  __int64 v19[3]; // [rsp+58h] [rbp-79h] BYREF
  char v20; // [rsp+70h] [rbp-61h]
  __int64 v21[3]; // [rsp+78h] [rbp-59h] BYREF
  char v22; // [rsp+90h] [rbp-41h]
  __int64 v23[17]; // [rsp+98h] [rbp-39h] BYREF
  int CurrentViewMode; // [rsp+130h] [rbp+5Fh] BYREF
  int v25; // [rsp+148h] [rbp+77h] BYREF

  v25 = a4;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogLocalClickEventEnter);
  v8 = CConnectedSearchShellService::_EnsureLoggerInitialized(
         (CConnectedSearchShellService *)(a1 - 80),
         (bool *)&CurrentViewMode);
  if ( v8 >= 0 && !(_BYTE)CurrentViewMode )
  {
    memset(v19, 0, sizeof(v19));
    v20 = 0;
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v19,
           a2,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v8 >= 0 )
    {
      memset(v21, 0, sizeof(v21));
      v22 = 0;
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)v21,
             a3,
             0xFFFFFFFFFFFFFFFFuLL);
      if ( v8 >= 0 )
      {
        CurrentViewMode = CConnectedSearchShellService::_GetCurrentViewMode(a1 - 80);
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v16 = SystemTimeAsFileTime;
        v18 = a1 - 80;
        v9 = (volatile int *)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
        SystemTimeAsFileTime = (_FILETIME)v9;
        if ( a1 != 80 )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CTileCache,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITileCacheLogo,ITileCache,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<ITileCacheAccessor,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
            a1 - 80,
            v9);
        v10 = a5;
        v16 = a5;
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v16);
        v11 = lambda_d4d2ce741d815c234c0a1d7e1bd804d5_::_lambda_d4d2ce741d815c234c0a1d7e1bd804d5__0(
                (__int64)v23,
                &v18,
                v19,
                v21,
                &SystemTimeAsFileTime,
                &v25,
                &v16,
                &CurrentViewMode);
        v8 = Windows::Internal::ComTaskPool::QueueTask<_lambda_d4d2ce741d815c234c0a1d7e1bd804d5_>(
               v13,
               v12,
               *(_DWORD *)(a1 + 144),
               v11);
        lambda_d4d2ce741d815c234c0a1d7e1bd804d5_::__lambda_d4d2ce741d815c234c0a1d7e1bd804d5_(v23);
        if ( v10 )
          (*(void (__fastcall **)(_FILETIME))(**(_QWORD **)&v10 + 16LL))(v10);
        if ( a1 != 80 )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            a1 - 80,
            v14);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogLocalClickEventExit, v8);
  return (unsigned int)v8;
}
