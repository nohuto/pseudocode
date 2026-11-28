/*
 * XREFs of ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x1801855C0
 * Callers:
 *     ?LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ @ 0x18017FDE0 (-LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ @ 0x180180250 (-LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z @ 0x1801803A0 (-LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z.c)
 *     ?_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z @ 0x1801859A4 (-_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180047020 (McTemplateU0q_EventWriteTransfer.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x1800474DC (McTemplateU0z_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004CAF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_18004CAF0.c)
 *     ?InternalAddRef@?$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ @ 0x18004CB64 (-InternalAddRef@-$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006ABF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180081614 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800989C0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bcbb7e4b6593598590769be8d81de487_____lambda_bcbb7e4b6593598590769be8d81de487___ @ 0x180176708 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_bcbb7e4b65935.c)
 *     _lambda_bcbb7e4b6593598590769be8d81de487_::_lambda_bcbb7e4b6593598590769be8d81de487__0 @ 0x180178460 (_lambda_bcbb7e4b6593598590769be8d81de487_--_lambda_bcbb7e4b6593598590769be8d81de487__0.c)
 *     _lambda_bcbb7e4b6593598590769be8d81de487_::__lambda_bcbb7e4b6593598590769be8d81de487_ @ 0x180178988 (_lambda_bcbb7e4b6593598590769be8d81de487_--__lambda_bcbb7e4b6593598590769be8d81de487_.c)
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180184DB4 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x180184F48 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x180185450 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?IsDownloadingTemplates@CTemplateDownloader@@QEAA_NXZ @ 0x18018A938 (-IsDownloadingTemplates@CTemplateDownloader@@QEAA_NXZ.c)
 *     ?SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z @ 0x18019751C (-SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x180198F9C (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?GetPerfDataAndMarkLogged@CImpressionData@@QEAAJ_N0AEAUSRV_PERF_TIMESTAMPS@@PEA_N22PEAPEAG@Z @ 0x180198FF0 (-GetPerfDataAndMarkLogged@CImpressionData@@QEAAJ_N0AEAUSRV_PERF_TIMESTAMPS@@PEA_N22PEAPEAG@Z.c)
 *     ?GetScope@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801991D4 (-GetScope@CImpressionData@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::_LogPerfPing(CUploadQueueManager **this, bool a2, bool *a3)
{
  bool v6; // r13
  int ActiveSRVImpressionData; // esi
  struct CImpressionData *v8; // rbx
  char v9; // di
  unsigned __int16 *v10; // r8
  __int64 v11; // rax
  unsigned int v12; // edi
  volatile signed __int32 **v13; // rax
  unsigned __int16 *v14; // rbx
  volatile signed __int32 *v15; // rcx
  bool v17; // [rsp+50h] [rbp-B0h] BYREF
  bool v18; // [rsp+51h] [rbp-AFh] BYREF
  bool v19[6]; // [rsp+52h] [rbp-AEh] BYREF
  bool v20[8]; // [rsp+58h] [rbp-A8h] BYREF
  RTL_SRWLOCK *v21; // [rsp+60h] [rbp-A0h] BYREF
  struct CImpressionData *v22; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 *v23; // [rsp+70h] [rbp-90h] BYREF
  __int64 v24; // [rsp+78h] [rbp-88h]
  __int64 v25; // [rsp+80h] [rbp-80h]
  char v26; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v27; // [rsp+90h] [rbp-70h] BYREF
  __int64 v28; // [rsp+98h] [rbp-68h]
  __int64 v29; // [rsp+A0h] [rbp-60h]
  char v30; // [rsp+A8h] [rbp-58h]
  _BYTE v31[112]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v32[24]; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int16 *v33; // [rsp+1E0h] [rbp+E0h] BYREF
  __int64 v34; // [rsp+1E8h] [rbp+E8h]
  __int64 v35; // [rsp+1F0h] [rbp+F0h]

  v20[0] = a2;
  v6 = 1;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfPingEventEnter,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v33);
  *a3 = 0;
  v17 = 0;
  ActiveSRVImpressionData = CConnectedSearchShellService::_EnsureLoggerInitialized(
                              (CConnectedSearchShellService *)this,
                              &v17);
  if ( ActiveSRVImpressionData >= 0 && !v17 )
  {
    v22 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
    ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData((RTL_SRWLOCK *)this, &v22);
    if ( ActiveSRVImpressionData < 0 )
    {
      if ( !a2 && (Microsoft_Windows_Immersive_ShellEnableBits & 0x200000) != 0 )
        McTemplateU0z_EventWriteTransfer(
          (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
          (__int64)&ConnectedSearch_NoImpressionGuidForInstrumentation,
          L"LogPerfPing (Complete)");
    }
    else
    {
      v8 = v22;
      Microsoft::WRL::Wrappers::SRWLock::LockShared(&v21, (RTL_SRWLOCK *)v22 + 2);
      v9 = *((_BYTE *)v8 + 161);
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v21);
      *a3 = v9;
      if ( !v9 )
      {
        if ( !a2 )
        {
          v33 = 0LL;
          v34 = 0LL;
          v35 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
          v34 = -1LL;
          v35 = -1LL;
          CImpressionData::GetScope(v8, &v33);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
          {
            v10 = (unsigned __int16 *)&pszDefault;
            if ( v33 )
              v10 = v33;
            McTemplateU0z_EventWriteTransfer(
              (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
              (__int64)&Perftrack_ConnectedSearch_PageLoadComplete_Stop,
              v10);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
        }
        if ( (int)CConnectedSearchShellService::_EnsureDownloaderInitialized((CConnectedSearchShellService *)this) < 0
          || !CTemplateDownloader::IsDownloadingTemplates(this[88]) )
        {
          v6 = 0;
        }
        memset_0(v31, 0, 0x68uLL);
        v19[0] = 0;
        v18 = 0;
        v17 = 0;
        v27 = 0LL;
        v28 = 0LL;
        v29 = 0LL;
        v30 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
        v28 = -1LL;
        v29 = -1LL;
        ActiveSRVImpressionData = CImpressionData::GetPerfDataAndMarkLogged(
                                    v8,
                                    a2,
                                    v6,
                                    (struct SRV_PERF_TIMESTAMPS *)v31,
                                    v19,
                                    &v18,
                                    &v17,
                                    &v27);
        if ( ActiveSRVImpressionData >= 0 )
        {
          v23 = 0LL;
          v24 = 0LL;
          v25 = 0LL;
          v26 = 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
          v24 = -1LL;
          v25 = -1LL;
          ActiveSRVImpressionData = CImpressionData::GetImpressionGuid(v8, &v23);
          if ( ActiveSRVImpressionData >= 0 && !*a3 )
          {
            v21 = (RTL_SRWLOCK *)this;
            Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef((__int64 *)&v21);
            v11 = lambda_bcbb7e4b6593598590769be8d81de487_::_lambda_bcbb7e4b6593598590769be8d81de487__0(
                    v32,
                    (__int64 *)&v21,
                    (__int64)&v23,
                    (__int64)&v27,
                    v20,
                    v19,
                    &v18,
                    &v17,
                    (__int64)v31);
            v12 = *((_DWORD *)this + 68);
            v13 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bcbb7e4b6593598590769be8d81de487_____lambda_bcbb7e4b6593598590769be8d81de487___(
                    (volatile signed __int32 **)&v21,
                    v11);
            v14 = (unsigned __int16 *)*v13;
            *v13 = 0LL;
            v15 = (volatile signed __int32 *)v21;
            v33 = v14;
            if ( v21 )
            {
              v21 = 0LL;
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v15);
            }
            ActiveSRVImpressionData = SHTaskPoolQueueTask(3LL, 2LL, v12, 0LL, v14, 0LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
            lambda_bcbb7e4b6593598590769be8d81de487_::__lambda_bcbb7e4b6593598590769be8d81de487_(v32);
            if ( this )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((__int64)this);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
      }
      if ( ActiveSRVImpressionData >= 0 )
        ActiveSRVImpressionData = CUploadQueueManager::SetBatchingMode(this[62], 0);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogPerfPingEventExit,
      (unsigned int)ActiveSRVImpressionData);
  return (unsigned int)ActiveSRVImpressionData;
}
