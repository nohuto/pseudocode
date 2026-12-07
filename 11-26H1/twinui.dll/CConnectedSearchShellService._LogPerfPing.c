/*
 * XREFs of ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z
 * Callers:
 *     ?_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z
 *     ?LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ
 *     ?LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ
 *     ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z
 * Callees:
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z
 *     ?GetPerfDataAndMarkLogged@CImpressionData@@QEAAJ_N0AEAUSRV_PERF_TIMESTAMPS@@PEA_N22PEAPEAG@Z
 *     ?GetScope@CImpressionData@@QEAAJPEAPEAG@Z
 *     ?InternalAddRef@?$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?IsDownloadingTemplates@CTemplateDownloader@@QEAA_NXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z
 *     __security_check_cookie
 *     _lambda_bcbb7e4b6593598590769be8d81de487_::__lambda_bcbb7e4b6593598590769be8d81de487_
 *     _lambda_bcbb7e4b6593598590769be8d81de487_::_lambda_bcbb7e4b6593598590769be8d81de487__0
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 *     McTemplateU0z_EventWriteTransfer
 *     memset_0
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bcbb7e4b6593598590769be8d81de487_____lambda_bcbb7e4b6593598590769be8d81de487___
 */

__int64 __fastcall CConnectedSearchShellService::_LogPerfPing(RTL_SRWLOCK **this, char a2, bool *a3)
{
  char v6; // r13
  int ActiveSRVImpressionData; // esi
  struct CImpressionData *v8; // rbx
  char v9; // di
  const wchar_t *Ptr; // r8
  _QWORD *v11; // rax
  unsigned int v12; // edi
  volatile signed __int32 **v13; // rax
  ULONGLONG v14; // rbx
  volatile signed __int32 *v15; // rcx
  bool v17; // [rsp+50h] [rbp-B0h] BYREF
  bool v18; // [rsp+51h] [rbp-AFh] BYREF
  bool v19[6]; // [rsp+52h] [rbp-AEh] BYREF
  char v20[8]; // [rsp+58h] [rbp-A8h] BYREF
  RTL_SRWLOCK **v21; // [rsp+60h] [rbp-A0h] BYREF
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
  _EVENT_DATA_DESCRIPTOR v33; // [rsp+1E0h] [rbp+E0h] BYREF
  __int64 v34; // [rsp+1F0h] [rbp+F0h]

  v20[0] = a2;
  v6 = 1;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfPingEventEnter,
      (__int64)a3,
      1u,
      &v33);
  }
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
      {
        McTemplateU0z_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &ConnectedSearch_NoImpressionGuidForInstrumentation,
          L"LogPerfPing (Complete)");
      }
    }
    else
    {
      v8 = v22;
      Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK **)&v21, (RTL_SRWLOCK *)v22 + 2);
      v9 = *((_BYTE *)v8 + 161);
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)&v21);
      *a3 = v9;
      if ( !v9 )
      {
        if ( !a2 )
        {
          v33.Ptr = 0LL;
          *(_QWORD *)&v33.Size = 0LL;
          v34 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
          *(_QWORD *)&v33.Size = -1LL;
          v34 = -1LL;
          CImpressionData::GetScope((RTL_SRWLOCK *)v8, (unsigned __int16 **)&v33);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
          {
            Ptr = &pszDefault;
            if ( v33.Ptr )
            {
              Ptr = (const wchar_t *)v33.Ptr;
            }
            McTemplateU0z_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &Perftrack_ConnectedSearch_PageLoadComplete_Stop,
              Ptr);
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
          ActiveSRVImpressionData = CImpressionData::GetImpressionGuid((RTL_SRWLOCK *)v8, &v23);
          if ( ActiveSRVImpressionData >= 0 && !*a3 )
          {
            v21 = this;
            Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef((__int64 *)&v21);
            v11 = (_QWORD *)lambda_bcbb7e4b6593598590769be8d81de487_::_lambda_bcbb7e4b6593598590769be8d81de487__0(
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
            v14 = (ULONGLONG)*v13;
            *v13 = 0LL;
            v15 = (volatile signed __int32 *)v21;
            v33.Ptr = v14;
            if ( v21 )
            {
              v21 = 0LL;
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v15);
            }
            ActiveSRVImpressionData = SHTaskPoolQueueTask(3LL, 2LL, v12, 0LL, v14, 0LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
            lambda_bcbb7e4b6593598590769be8d81de487_::__lambda_bcbb7e4b6593598590769be8d81de487_(v32);
            if ( this )
            {
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((__int64)this);
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
      }
      if ( ActiveSRVImpressionData >= 0 )
      {
        ActiveSRVImpressionData = CUploadQueueManager::SetBatchingMode(this[62], 0);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfPingEventExit,
      (unsigned int)ActiveSRVImpressionData);
  }
  return (unsigned int)ActiveSRVImpressionData;
}
