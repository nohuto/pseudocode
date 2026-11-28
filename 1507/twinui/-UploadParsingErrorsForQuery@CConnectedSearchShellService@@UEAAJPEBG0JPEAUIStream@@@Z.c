/*
 * XREFs of ?UploadParsingErrorsForQuery@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z @ 0x180212D10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D9E20 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_1800D9E20.c)
 *     ??$QueueTask@V_lambda_17c869ea0a5b8140c43a1ba766ca4524_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_17c869ea0a5b8140c43a1ba766ca4524_@@@Z @ 0x180205E98 (--$QueueTask@V_lambda_17c869ea0a5b8140c43a1ba766ca4524_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_17c869ea0a5b8140c43a1ba766ca4524_::_lambda_17c869ea0a5b8140c43a1ba766ca4524__0 @ 0x18020759C (_lambda_17c869ea0a5b8140c43a1ba766ca4524_--_lambda_17c869ea0a5b8140c43a1ba766ca4524__0.c)
 *     _lambda_17c869ea0a5b8140c43a1ba766ca4524_::__lambda_17c869ea0a5b8140c43a1ba766ca4524_ @ 0x1802091B4 (_lambda_17c869ea0a5b8140c43a1ba766ca4524_--__lambda_17c869ea0a5b8140c43a1ba766ca4524_.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCTileCache@@U?$InterfaceList@U?$ChainInterfaces@UITileCacheLogo@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UITileCacheAccessor@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18020DA30 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCTileCache@@U-$InterfaceList@U-$ChainInterfaces.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x180213A74 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_FindMatchingActiveImpression@CConnectedSearchShellService@@AEAAJPEBGPEAPEAVCImpressionData@@@Z @ 0x180213D24 (-_FindMatchingActiveImpression@CConnectedSearchShellService@@AEAAJPEBGPEAPEAVCImpressionData@@@Z.c)
 *     ?GetErrorTracingData@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1802276EC (-GetErrorTracingData@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?GetParsingErrors@CImpressionData@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1802278A0 (-GetParsingErrors@CImpressionData@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::UploadParsingErrorsForQuery(
        CConnectedSearchShellService *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        struct IStream *a5)
{
  int MatchingActiveImpression; // edi
  volatile int *v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  volatile int *v14; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-B0h] BYREF
  CImpressionData *v17; // [rsp+58h] [rbp-A8h] BYREF
  _FILETIME v18; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v19; // [rsp+68h] [rbp-98h] BYREF
  __int64 v20; // [rsp+70h] [rbp-90h]
  __int64 v21; // [rsp+78h] [rbp-88h]
  char v22; // [rsp+80h] [rbp-80h]
  __int64 v23; // [rsp+88h] [rbp-78h] BYREF
  __int64 v24[3]; // [rsp+90h] [rbp-70h] BYREF
  char v25; // [rsp+A8h] [rbp-58h]
  __int64 v26[3]; // [rsp+B0h] [rbp-50h] BYREF
  char v27; // [rsp+C8h] [rbp-38h]
  __int64 v28[24]; // [rsp+D0h] [rbp-30h] BYREF
  struct Windows::Data::Json::IJsonArray *v29; // [rsp+1A0h] [rbp+A0h] BYREF
  int v30; // [rsp+1B8h] [rbp+B8h] BYREF

  v30 = a4;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogParsingErrorEventEnter);
  MatchingActiveImpression = CConnectedSearchShellService::_EnsureLoggerInitialized(
                               (CConnectedSearchShellService *)((char *)this - 80),
                               (bool *)&v29);
  if ( MatchingActiveImpression >= 0 && !(_BYTE)v29 )
  {
    memset(v24, 0, sizeof(v24));
    v25 = 0;
    MatchingActiveImpression = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                 (__int64)v24,
                                 (__int64)a2,
                                 0xFFFFFFFFFFFFFFFFuLL);
    if ( MatchingActiveImpression >= 0 )
    {
      v17 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      MatchingActiveImpression = CConnectedSearchShellService::_FindMatchingActiveImpression(
                                   (CConnectedSearchShellService *)((char *)this - 80),
                                   a2,
                                   &v17);
      if ( MatchingActiveImpression >= 0 )
      {
        v19 = 0LL;
        v20 = 0LL;
        v21 = 0LL;
        v22 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
        v20 = -1LL;
        v21 = -1LL;
        MatchingActiveImpression = CImpressionData::GetErrorTracingData(v17, &v19);
        if ( MatchingActiveImpression >= 0 )
        {
          v29 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
          MatchingActiveImpression = CImpressionData::GetParsingErrors(v17, &v29);
          if ( MatchingActiveImpression >= 0 && (a4 < 0 || v29) )
          {
            GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
            v18 = SystemTimeAsFileTime;
            SystemTimeAsFileTime = (_FILETIME)a5;
            v18 = (_FILETIME)(*(unsigned __int64 *)&v18 / 0x2710 - 11644473600000LL);
            Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&SystemTimeAsFileTime);
            memset(v26, 0, sizeof(v26));
            v27 = 0;
            MatchingActiveImpression = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                         (__int64)v26,
                                         (__int64)a3,
                                         0xFFFFFFFFFFFFFFFFuLL);
            if ( MatchingActiveImpression >= 0 )
            {
              v23 = (__int64)this - 80;
              if ( this != (CConnectedSearchShellService *)80 )
                Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CTileCache,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITileCacheLogo,ITileCache,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<ITileCacheAccessor,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
                  (__int64)this - 80,
                  v10);
              v11 = lambda_17c869ea0a5b8140c43a1ba766ca4524_::_lambda_17c869ea0a5b8140c43a1ba766ca4524__0(
                      (__int64)v28,
                      &v23,
                      v24,
                      (__int64 *)&v18,
                      v26,
                      &SystemTimeAsFileTime,
                      (__int64 *)&v19,
                      &v30,
                      &v29);
              MatchingActiveImpression = Windows::Internal::ComTaskPool::QueueTask<_lambda_17c869ea0a5b8140c43a1ba766ca4524_>(
                                           v13,
                                           v12,
                                           *((_DWORD *)this + 36),
                                           v11);
              lambda_17c869ea0a5b8140c43a1ba766ca4524_::__lambda_17c869ea0a5b8140c43a1ba766ca4524_(v28);
              if ( this != (CConnectedSearchShellService *)80 )
                Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
                  (__int64)this - 80,
                  v14);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&SystemTimeAsFileTime);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(
      Microsoft_Windows_Immersive_ShellHandle,
      &ConnectedSearch_LogParsingErrorEventExit,
      MatchingActiveImpression);
  return (unsigned int)MatchingActiveImpression;
}
