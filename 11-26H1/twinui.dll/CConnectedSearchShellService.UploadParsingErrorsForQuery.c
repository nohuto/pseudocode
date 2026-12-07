/*
 * XREFs of ?UploadParsingErrorsForQuery@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z
 *     ?_FindMatchingActiveImpression@CConnectedSearchShellService@@AEAAJPEBGPEAPEAVCImpressionData@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?GetErrorTracingData@CImpressionData@@QEAAJPEAPEAG@Z
 *     ?GetUnixTimestamp@LoggerHelpers@@YA_KXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalAddRef@?$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     __security_check_cookie
 *     _lambda_c2a160b05f5ca89958184f2148a4ae63_::__lambda_c2a160b05f5ca89958184f2148a4ae63_
 *     _lambda_c2a160b05f5ca89958184f2148a4ae63_::_lambda_c2a160b05f5ca89958184f2148a4ae63__0
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c2a160b05f5ca89958184f2148a4ae63_____lambda_c2a160b05f5ca89958184f2148a4ae63___
 */

__int64 __fastcall CConnectedSearchShellService::UploadParsingErrorsForQuery(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        struct IStream *a5)
{
  int MatchingActiveImpression; // edi
  CImpressionData *v10; // rbx
  __int64 *v11; // rdi
  __int64 v12; // rbx
  LoggerHelpers *v13; // rcx
  _QWORD *v14; // rax
  unsigned int Ptr; // edi
  volatile signed __int32 **v16; // rax
  ULONGLONG v17; // rbx
  volatile signed __int32 *v18; // rcx
  bool v20; // [rsp+50h] [rbp-B0h] BYREF
  RTL_SRWLOCK *v21; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A0h] BYREF
  CImpressionData *v23; // [rsp+68h] [rbp-98h] BYREF
  int v24; // [rsp+70h] [rbp-90h] BYREF
  struct IStream *v25; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 *v26; // [rsp+80h] [rbp-80h] BYREF
  __int64 v27; // [rsp+88h] [rbp-78h]
  __int64 v28; // [rsp+90h] [rbp-70h]
  char v29; // [rsp+98h] [rbp-68h]
  LPVOID v30[3]; // [rsp+A0h] [rbp-60h] BYREF
  char v31; // [rsp+B8h] [rbp-48h]
  LPVOID v32[3]; // [rsp+C0h] [rbp-40h] BYREF
  char v33; // [rsp+D8h] [rbp-28h]
  __int64 v34[17]; // [rsp+E0h] [rbp-20h] BYREF
  _EVENT_DATA_DESCRIPTOR v35; // [rsp+168h] [rbp+68h] BYREF

  v24 = a4;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogParsingErrorEventEnter,
      (__int64)a3,
      1u,
      &v35);
  }
  v20 = 0;
  MatchingActiveImpression = CConnectedSearchShellService::_EnsureLoggerInitialized(
                               (CConnectedSearchShellService *)&this[-13],
                               &v20);
  if ( MatchingActiveImpression >= 0 && !v20 )
  {
    memset(v32, 0, sizeof(v32));
    v33 = 0;
    MatchingActiveImpression = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                 v32,
                                 (__int64)a2,
                                 0xFFFFFFFFFFFFFFFFuLL);
    if ( MatchingActiveImpression >= 0 )
    {
      v23 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
      MatchingActiveImpression = CConnectedSearchShellService::_FindMatchingActiveImpression(
                                   this - 13,
                                   a2,
                                   (RTL_SRWLOCK **)&v23);
      if ( MatchingActiveImpression >= 0 )
      {
        v26 = 0LL;
        v27 = 0LL;
        v28 = 0LL;
        v29 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
        v10 = v23;
        v27 = -1LL;
        v28 = -1LL;
        MatchingActiveImpression = CImpressionData::GetErrorTracingData((RTL_SRWLOCK *)v23, &v26);
        if ( MatchingActiveImpression >= 0 )
        {
          v22 = 0LL;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
          v22 = 0LL;
          Microsoft::WRL::Wrappers::SRWLock::LockShared(&v21, (RTL_SRWLOCK *)v10 + 2);
          v11 = (__int64 *)((char *)v10 + 264);
          v12 = 0LL;
          if ( *v11 )
          {
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v11);
            v12 = *v11;
            v22 = *v11;
          }
          Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v21);
          MatchingActiveImpression = 0;
          if ( a4 < 0 || v12 )
          {
            v35.Ptr = LoggerHelpers::GetUnixTimestamp(v13);
            v25 = a5;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v25);
            memset(v30, 0, sizeof(v30));
            v31 = 0;
            MatchingActiveImpression = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                         v30,
                                         (__int64)a3,
                                         0xFFFFFFFFFFFFFFFFuLL);
            if ( MatchingActiveImpression >= 0 )
            {
              v21 = this - 13;
              Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef((__int64 *)&v21);
              v14 = (_QWORD *)lambda_c2a160b05f5ca89958184f2148a4ae63_::_lambda_c2a160b05f5ca89958184f2148a4ae63__0(
                                (__int64)v34,
                                &v21,
                                (__int64)v32,
                                (__int64)&v35,
                                (__int64 *)v30,
                                &v25,
                                (__int64 *)&v26,
                                &v24,
                                &v22);
              Ptr = (unsigned int)this[21].Ptr;
              v16 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c2a160b05f5ca89958184f2148a4ae63_____lambda_c2a160b05f5ca89958184f2148a4ae63___(
                      (volatile signed __int32 **)&v21,
                      v14);
              v17 = (ULONGLONG)*v16;
              *v16 = 0LL;
              v18 = (volatile signed __int32 *)v21;
              v35.Ptr = v17;
              if ( v21 )
              {
                v21 = 0LL;
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v18);
              }
              MatchingActiveImpression = SHTaskPoolQueueTask(3LL, 2LL, Ptr, 0LL, v17, 0LL);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
              lambda_c2a160b05f5ca89958184f2148a4ae63_::__lambda_c2a160b05f5ca89958184f2148a4ae63_(v34);
              if ( this != (RTL_SRWLOCK *)104 )
              {
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((__int64)&this[-13]);
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v30);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogParsingErrorEventExit,
      (unsigned int)MatchingActiveImpression);
  }
  return (unsigned int)MatchingActiveImpression;
}
