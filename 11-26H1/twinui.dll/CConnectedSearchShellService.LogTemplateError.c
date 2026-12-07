/*
 * XREFs of ?LogTemplateError@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBGJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z
 *     ?_FindMatchingActiveImpression@CConnectedSearchShellService@@AEAAJPEBGPEAPEAVCImpressionData@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?GetErrorTracingData@CImpressionData@@QEAAJPEAPEAG@Z
 *     ?GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z
 *     ?GetUnixTimestamp@LoggerHelpers@@YA_KXZ
 *     ?InternalAddRef@?$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     __security_check_cookie
 *     _lambda_a8386584d987c4e11d10bbffdbac2b47_::__lambda_a8386584d987c4e11d10bbffdbac2b47_
 *     _lambda_a8386584d987c4e11d10bbffdbac2b47_::_lambda_a8386584d987c4e11d10bbffdbac2b47__0
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a8386584d987c4e11d10bbffdbac2b47_____lambda_a8386584d987c4e11d10bbffdbac2b47___
 */

__int64 __fastcall CConnectedSearchShellService::LogTemplateError(
        RTL_SRWLOCK *this,
        struct IItem *a2,
        const unsigned __int16 *a3,
        int a4)
{
  int PropertiesFromItem; // ebx
  struct IItem *v8; // rdx
  LoggerHelpers *v9; // rcx
  _QWORD *v10; // rax
  unsigned int Ptr; // esi
  volatile signed __int32 **v12; // rax
  ULONGLONG v13; // rbx
  volatile signed __int32 *v14; // rcx
  bool v16; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v17; // [rsp+48h] [rbp-B8h] BYREF
  CImpressionData *v18; // [rsp+50h] [rbp-B0h] BYREF
  int v19; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v20; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+68h] [rbp-98h]
  __int64 v22; // [rsp+70h] [rbp-90h]
  char v23; // [rsp+78h] [rbp-88h]
  unsigned __int16 *v24; // [rsp+80h] [rbp-80h] BYREF
  __int64 v25; // [rsp+88h] [rbp-78h]
  __int64 v26; // [rsp+90h] [rbp-70h]
  char v27; // [rsp+98h] [rbp-68h]
  unsigned __int16 *v28; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v29; // [rsp+A8h] [rbp-58h]
  __int64 v30; // [rsp+B0h] [rbp-50h]
  char v31; // [rsp+B8h] [rbp-48h]
  LPVOID v32[3]; // [rsp+C0h] [rbp-40h] BYREF
  char v33; // [rsp+D8h] [rbp-28h]
  __int64 v34[19]; // [rsp+E0h] [rbp-20h] BYREF
  _EVENT_DATA_DESCRIPTOR v35; // [rsp+178h] [rbp+78h] BYREF

  v19 = a4;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogTemplateErrorEventEnter,
      (__int64)a3,
      1u,
      &v35);
  }
  v16 = 0;
  PropertiesFromItem = CConnectedSearchShellService::_EnsureLoggerInitialized(
                         (CConnectedSearchShellService *)&this[-13],
                         &v16);
  if ( PropertiesFromItem >= 0 && !v16 )
  {
    memset(v32, 0, sizeof(v32));
    v33 = 0;
    PropertiesFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           v32,
                           (__int64)a3,
                           0xFFFFFFFFFFFFFFFFuLL);
    if ( PropertiesFromItem >= 0 )
    {
      v20 = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0;
      v28 = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      v31 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
      v29 = -1LL;
      v30 = -1LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
      v21 = -1LL;
      v22 = -1LL;
      LOBYTE(v8) = 1;
      PropertiesFromItem = LoggerHelpers::GetPropertiesFromItem(a2, v8, &v20, (struct _tagpropertykey *)&v28);
      if ( PropertiesFromItem >= 0 )
      {
        v18 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
        PropertiesFromItem = CConnectedSearchShellService::_FindMatchingActiveImpression(
                               this - 13,
                               v20,
                               (RTL_SRWLOCK **)&v18);
        if ( PropertiesFromItem >= 0 )
        {
          v24 = 0LL;
          v25 = 0LL;
          v26 = 0LL;
          v27 = 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
          v25 = -1LL;
          v26 = -1LL;
          PropertiesFromItem = CImpressionData::GetErrorTracingData((RTL_SRWLOCK *)v18, &v24);
          if ( PropertiesFromItem >= 0 )
          {
            v35.Ptr = LoggerHelpers::GetUnixTimestamp(v9);
            v17 = (volatile signed __int32 *)&this[-13];
            Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef((__int64 *)&v17);
            v10 = (_QWORD *)lambda_a8386584d987c4e11d10bbffdbac2b47_::_lambda_a8386584d987c4e11d10bbffdbac2b47__0(
                              v34,
                              (__int64 *)&v17,
                              (__int64)&v20,
                              (__int64)&v35,
                              (__int64 *)v32,
                              (__int64 *)&v28,
                              (__int64 *)&v24,
                              &v19);
            Ptr = (unsigned int)this[21].Ptr;
            v12 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a8386584d987c4e11d10bbffdbac2b47_____lambda_a8386584d987c4e11d10bbffdbac2b47___(
                    &v17,
                    v10);
            v13 = (ULONGLONG)*v12;
            *v12 = 0LL;
            v14 = v17;
            v35.Ptr = v13;
            if ( v17 )
            {
              v17 = 0LL;
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v14);
            }
            PropertiesFromItem = SHTaskPoolQueueTask(3LL, 2LL, Ptr, 0LL, v13, 0LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
            lambda_a8386584d987c4e11d10bbffdbac2b47_::__lambda_a8386584d987c4e11d10bbffdbac2b47_(v34);
            if ( this != (RTL_SRWLOCK *)104 )
            {
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((__int64)&this[-13]);
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogTemplateErrorEventExit,
      (unsigned int)PropertiesFromItem);
  }
  return (unsigned int)PropertiesFromItem;
}
