/*
 * XREFs of ?LogScroll@CConnectedSearchShellService@@UEAAJPEBGW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AEAA?AW4VIEWMODE@@XZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?GetUnixTimestamp@LoggerHelpers@@YA_KXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalAddRef@?$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_a7c34c2cb40c1f86baa5750523166594_::__lambda_a7c34c2cb40c1f86baa5750523166594_
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a7c34c2cb40c1f86baa5750523166594_____lambda_a7c34c2cb40c1f86baa5750523166594___
 */

__int64 __fastcall CConnectedSearchShellService::LogScroll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        volatile signed __int32 *a5)
{
  int v6; // r13d
  int v9; // edi
  int CurrentViewMode; // esi
  LoggerHelpers *v11; // rcx
  unsigned __int64 UnixTimestamp; // rax
  unsigned __int64 v13; // rdi
  __int64 v14; // r9
  __int64 v15; // rax
  unsigned int v16; // esi
  volatile signed __int32 **v17; // rax
  ULONGLONG v18; // rdi
  volatile signed __int32 *v19; // rcx
  bool v21; // [rsp+30h] [rbp-71h] BYREF
  volatile signed __int32 *v22; // [rsp+38h] [rbp-69h] BYREF
  __int64 v23; // [rsp+40h] [rbp-61h] BYREF
  __int64 v24; // [rsp+48h] [rbp-59h]
  __int64 v25; // [rsp+50h] [rbp-51h]
  char v26; // [rsp+58h] [rbp-49h]
  __int64 v27[4]; // [rsp+60h] [rbp-41h] BYREF
  char v28; // [rsp+80h] [rbp-21h]
  unsigned __int64 v29; // [rsp+88h] [rbp-19h]
  int v30; // [rsp+90h] [rbp-11h]
  int v31; // [rsp+94h] [rbp-Dh]
  volatile signed __int32 *v32; // [rsp+98h] [rbp-9h] BYREF
  int v33; // [rsp+A0h] [rbp-1h]
  _EVENT_DATA_DESCRIPTOR v34; // [rsp+A8h] [rbp+7h] BYREF

  v6 = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogScrollEventEnter,
      a3,
      1u,
      &v34);
  }
  v21 = 0;
  v9 = CConnectedSearchShellService::_EnsureLoggerInitialized((CConnectedSearchShellService *)(a1 - 104), &v21);
  if ( v9 >= 0 && !v21 )
  {
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0;
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (LPVOID *)&v23,
           a2,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v9 >= 0 )
    {
      CurrentViewMode = CConnectedSearchShellService::_GetCurrentViewMode((RTL_SRWLOCK *)(a1 - 104));
      UnixTimestamp = LoggerHelpers::GetUnixTimestamp(v11);
      v22 = (volatile signed __int32 *)(a1 - 104);
      v13 = UnixTimestamp;
      Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef((__int64 *)&v22);
      v22 = a5;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v22);
      v27[0] = a1 - 104;
      Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef(v27);
      v14 = v24;
      v27[3] = v25;
      v15 = v23;
      v23 = 0LL;
      v25 = 0LL;
      v24 = 0LL;
      v28 = 0;
      v27[2] = v14;
      v27[1] = v15;
      v26 = 1;
      v29 = v13;
      v30 = v6;
      v31 = a4;
      v32 = a5;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v32);
      v33 = CurrentViewMode;
      v16 = *(_DWORD *)(a1 + 168);
      v17 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a7c34c2cb40c1f86baa5750523166594_____lambda_a7c34c2cb40c1f86baa5750523166594___(
              &v22,
              (__int64)v27);
      v18 = (ULONGLONG)*v17;
      *v17 = 0LL;
      v19 = v22;
      v34.Ptr = v18;
      if ( v22 )
      {
        v22 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v19);
      }
      v9 = SHTaskPoolQueueTask(3LL, 2LL, v16, 0LL, v18, 0LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
      lambda_a7c34c2cb40c1f86baa5750523166594_::__lambda_a7c34c2cb40c1f86baa5750523166594_(v27);
      if ( a5 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a5 + 16LL))(a5);
      }
      if ( a1 != 104 )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(a1 - 104);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogScrollEventExit,
      (unsigned int)v9);
  }
  return (unsigned int)v9;
}
