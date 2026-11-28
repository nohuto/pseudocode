/*
 * XREFs of ?LogAppVisibilityChange@CConnectedSearchShellService@@UEAAJW4SEARCH_RESULTS_APP_TRANSITION@@@Z @ 0x18020E310
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D9E20 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_1800D9E20.c)
 *     ??$QueueTask@V_lambda_31c92aae22949c0b73beea5eb56504ae_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_31c92aae22949c0b73beea5eb56504ae_@@@Z @ 0x1802060EC (--$QueueTask@V_lambda_31c92aae22949c0b73beea5eb56504ae_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_31c92aae22949c0b73beea5eb56504ae_::_lambda_31c92aae22949c0b73beea5eb56504ae_ @ 0x1802078D0 (_lambda_31c92aae22949c0b73beea5eb56504ae_--_lambda_31c92aae22949c0b73beea5eb56504ae_.c)
 *     _lambda_f595a282c13757badb82d8e576aa8168_::__lambda_f595a282c13757badb82d8e576aa8168_ @ 0x1802094A0 (_lambda_f595a282c13757badb82d8e576aa8168_--__lambda_f595a282c13757badb82d8e576aa8168_.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCTileCache@@U?$InterfaceList@U?$ChainInterfaces@UITileCacheLogo@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UITileCacheAccessor@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18020DA30 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCTileCache@@U-$InterfaceList@U-$ChainInterfaces.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x180213A74 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x180213E74 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x180227800 (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogAppVisibilityChange(__int64 a1, int a2)
{
  int ActiveSRVImpressionData; // edi
  volatile int *v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  volatile int *v9; // rdx
  unsigned __int16 *v11; // [rsp+30h] [rbp-29h] BYREF
  __int64 v12; // [rsp+38h] [rbp-21h]
  __int64 v13; // [rsp+40h] [rbp-19h]
  char v14; // [rsp+48h] [rbp-11h]
  __int64 v15[12]; // [rsp+50h] [rbp-9h] BYREF
  struct CImpressionData *v16; // [rsp+C0h] [rbp+67h] BYREF
  int v17; // [rsp+C8h] [rbp+6Fh] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+D0h] [rbp+77h] BYREF
  __int64 v19; // [rsp+D8h] [rbp+7Fh] BYREF

  v17 = a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogAppVisibilityEventEnter);
  ActiveSRVImpressionData = CConnectedSearchShellService::_EnsureLoggerInitialized(
                              (CConnectedSearchShellService *)(a1 - 80),
                              (bool *)&v16);
  if ( ActiveSRVImpressionData >= 0 && !(_BYTE)v16 )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                                (CConnectedSearchShellService *)(a1 - 80),
                                &v16);
    if ( ActiveSRVImpressionData >= 0 )
    {
      v11 = 0LL;
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
      v12 = -1LL;
      v13 = -1LL;
      ActiveSRVImpressionData = CImpressionData::GetImpressionGuid(v16, &v11);
      if ( ActiveSRVImpressionData >= 0 )
      {
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
          (RTL_SRWLOCK *)(a1 + 352),
          (RTL_SRWLOCK **)&SystemTimeAsFileTime);
        *(_DWORD *)(a1 + 364) = a2;
        Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock((RTL_SRWLOCK **)&SystemTimeAsFileTime);
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v19 = a1 - 80;
        v5 = (volatile int *)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
        SystemTimeAsFileTime = (_FILETIME)v5;
        if ( a1 != 80 )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CTileCache,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITileCacheLogo,ITileCache,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<ITileCacheAccessor,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
            a1 - 80,
            v5);
        v6 = lambda_31c92aae22949c0b73beea5eb56504ae_::_lambda_31c92aae22949c0b73beea5eb56504ae_(
               (__int64)v15,
               &v19,
               (__int64 *)&v11,
               (__int64 *)&SystemTimeAsFileTime,
               &v17);
        ActiveSRVImpressionData = Windows::Internal::ComTaskPool::QueueTask<_lambda_31c92aae22949c0b73beea5eb56504ae_>(
                                    v8,
                                    v7,
                                    *(_DWORD *)(a1 + 144),
                                    v6);
        lambda_f595a282c13757badb82d8e576aa8168_::__lambda_f595a282c13757badb82d8e576aa8168_(v15);
        if ( a1 != 80 )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            a1 - 80,
            v9);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(
      Microsoft_Windows_Immersive_ShellHandle,
      &ConnectedSearch_LogAppVisibilityEventExit,
      ActiveSRVImpressionData);
  return (unsigned int)ActiveSRVImpressionData;
}
