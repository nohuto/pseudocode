/*
 * XREFs of ?LogAttributionVisibilityChange@CConnectedSearchShellService@@UEAAJPEBGW4SEARCH_RESULTS_APP_TRANSITION@@@Z @ 0x18017EC80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001A480 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180047020 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004CAF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_18004CAF0.c)
 *     ?InternalAddRef@?$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ @ 0x18004CB64 (-InternalAddRef@-$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006ABF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8810f743cb6386bf85de5eda4cada026_____lambda_8810f743cb6386bf85de5eda4cada026___ @ 0x18017631C (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8810f743cb638.c)
 *     _lambda_dd7e14fbb78489d9c0e6a6386988f5e5_::__lambda_dd7e14fbb78489d9c0e6a6386988f5e5_ @ 0x180178918 (_lambda_dd7e14fbb78489d9c0e6a6386988f5e5_--__lambda_dd7e14fbb78489d9c0e6a6386988f5e5_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x180184F48 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AEAA?AW4VIEWMODE@@XZ @ 0x1801854D8 (-_GetCurrentViewMode@CConnectedSearchShellService@@AEAA-AW4VIEWMODE@@XZ.c)
 *     ?GetUnixTimestamp@LoggerHelpers@@YA_KXZ @ 0x180196118 (-GetUnixTimestamp@LoggerHelpers@@YA_KXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogAttributionVisibilityChange(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // r15d
  __int64 v6; // rbx
  int v7; // edi
  int CurrentViewMode; // edi
  LoggerHelpers *v9; // rcx
  unsigned int v10; // esi
  __int64 v11; // r10
  volatile signed __int32 **v12; // rax
  __int64 v13; // rdi
  volatile signed __int32 *v14; // rcx
  bool v16; // [rsp+30h] [rbp-49h] BYREF
  volatile signed __int32 *v17; // [rsp+38h] [rbp-41h] BYREF
  __int64 v18; // [rsp+40h] [rbp-39h] BYREF
  __int64 v19; // [rsp+48h] [rbp-31h]
  __int64 v20; // [rsp+50h] [rbp-29h]
  char v21; // [rsp+58h] [rbp-21h]
  __int64 v22[4]; // [rsp+60h] [rbp-19h] BYREF
  char v23; // [rsp+80h] [rbp+7h]
  __int64 v24; // [rsp+88h] [rbp+Fh]
  int v25; // [rsp+90h] [rbp+17h]
  int v26; // [rsp+94h] [rbp+1Bh]
  __int64 v27[2]; // [rsp+98h] [rbp+1Fh] BYREF

  v3 = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogAttributionVisibilityEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v27);
  v6 = a1 - 104;
  v16 = 0;
  v7 = CConnectedSearchShellService::_EnsureLoggerInitialized((CConnectedSearchShellService *)(a1 - 104), &v16);
  if ( v7 >= 0 && !v16 )
  {
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0;
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&v18,
           a2,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v7 >= 0 )
    {
      CurrentViewMode = CConnectedSearchShellService::_GetCurrentViewMode(a1 - 104);
      LoggerHelpers::GetUnixTimestamp(v9);
      v17 = (volatile signed __int32 *)(a1 - 104);
      Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef((__int64 *)&v17);
      v22[0] = a1 - 104;
      Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef(v22);
      v10 = *(_DWORD *)(a1 + 168);
      v22[3] = v20;
      v22[1] = v18;
      v22[2] = v19;
      v18 = 0LL;
      v20 = 0LL;
      v19 = 0LL;
      v23 = 0;
      v21 = 1;
      v24 = v11;
      v25 = v3;
      v26 = CurrentViewMode;
      v12 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8810f743cb6386bf85de5eda4cada026_____lambda_8810f743cb6386bf85de5eda4cada026___(
              &v17,
              (__int64)v22);
      v13 = (__int64)*v12;
      *v12 = 0LL;
      v14 = v17;
      v27[0] = v13;
      if ( v17 )
      {
        v17 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v14);
      }
      v7 = SHTaskPoolQueueTask(3LL, 2LL, v10, 0LL, v13, 0LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v27);
      lambda_dd7e14fbb78489d9c0e6a6386988f5e5_::__lambda_dd7e14fbb78489d9c0e6a6386988f5e5_(v22);
      if ( v6 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(v6);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogAttributionVisibilityExit,
      (unsigned int)v7);
  return (unsigned int)v7;
}
