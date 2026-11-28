/*
 * XREFs of ?LogWebResultClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x180182510
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180047020 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004CAF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_18004CAF0.c)
 *     ?InternalAddRef@?$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ @ 0x18004CB64 (-InternalAddRef@-$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006ABF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9e95779234f678582c27d3c2640c6fa8_____lambda_9e95779234f678582c27d3c2640c6fa8___ @ 0x180176404 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9e95779234f67.c)
 *     _lambda_c44191c7fb058a798059f33641c0cff9_::__lambda_c44191c7fb058a798059f33641c0cff9_ @ 0x180178AE8 (_lambda_c44191c7fb058a798059f33641c0cff9_--__lambda_c44191c7fb058a798059f33641c0cff9_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x180184F48 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AEAA?AW4VIEWMODE@@XZ @ 0x1801854D8 (-_GetCurrentViewMode@CConnectedSearchShellService@@AEAA-AW4VIEWMODE@@XZ.c)
 *     ?GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z @ 0x1801956FC (-GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z.c)
 *     ?GetUnixTimestamp@LoggerHelpers@@YA_KXZ @ 0x180196118 (-GetUnixTimestamp@LoggerHelpers@@YA_KXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogWebResultClick(
        __int64 a1,
        LoggerHelpers *a2,
        __int64 a3,
        volatile signed __int32 *a4)
{
  int v5; // r12d
  int PropertiesFromItem; // edi
  int CurrentViewMode; // esi
  LoggerHelpers *v10; // rcx
  unsigned __int64 UnixTimestamp; // rax
  unsigned __int64 v12; // rdi
  unsigned int v13; // esi
  volatile signed __int32 **v14; // rax
  unsigned __int16 *v15; // rdi
  volatile signed __int32 *v16; // rcx
  unsigned __int16 **v18; // [rsp+20h] [rbp-B9h]
  bool v19; // [rsp+30h] [rbp-A9h] BYREF
  volatile signed __int32 *v20; // [rsp+38h] [rbp-A1h] BYREF
  unsigned __int16 *v21; // [rsp+40h] [rbp-99h] BYREF
  __int64 v22; // [rsp+48h] [rbp-91h]
  __int64 v23; // [rsp+50h] [rbp-89h]
  char v24; // [rsp+58h] [rbp-81h]
  bool v25[8]; // [rsp+60h] [rbp-79h] BYREF
  __int64 v26; // [rsp+68h] [rbp-71h]
  __int64 v27; // [rsp+70h] [rbp-69h]
  char v28; // [rsp+78h] [rbp-61h]
  __int64 v29[4]; // [rsp+80h] [rbp-59h] BYREF
  char v30; // [rsp+A0h] [rbp-39h]
  unsigned __int16 *v31; // [rsp+A8h] [rbp-31h]
  __int64 v32; // [rsp+B0h] [rbp-29h]
  __int64 v33; // [rsp+B8h] [rbp-21h]
  char v34; // [rsp+C0h] [rbp-19h]
  unsigned __int64 v35; // [rsp+C8h] [rbp-11h]
  int v36; // [rsp+D0h] [rbp-9h]
  volatile signed __int32 *v37; // [rsp+D8h] [rbp-1h] BYREF
  int v38; // [rsp+E0h] [rbp+7h]
  unsigned __int16 *v39[2]; // [rsp+E8h] [rbp+Fh] BYREF

  v5 = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogWebClickEventEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v39);
  v19 = 0;
  PropertiesFromItem = CConnectedSearchShellService::_EnsureLoggerInitialized(
                         (CConnectedSearchShellService *)(a1 - 104),
                         &v19);
  if ( PropertiesFromItem >= 0 && !v19 )
  {
    *(_QWORD *)v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0;
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    v22 = -1LL;
    v23 = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
    v26 = -1LL;
    v27 = -1LL;
    PropertiesFromItem = LoggerHelpers::GetPropertiesFromItem(a2, 0LL, (bool)v25, &v21, v18);
    if ( PropertiesFromItem >= 0 )
    {
      CurrentViewMode = CConnectedSearchShellService::_GetCurrentViewMode(a1 - 104);
      UnixTimestamp = LoggerHelpers::GetUnixTimestamp(v10);
      v20 = (volatile signed __int32 *)(a1 - 104);
      v12 = UnixTimestamp;
      Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef((__int64 *)&v20);
      v20 = a4;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v20);
      v29[0] = a1 - 104;
      Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef(v29);
      v29[1] = *(_QWORD *)v25;
      v32 = v22;
      v33 = v23;
      v29[3] = v27;
      v31 = v21;
      v29[2] = v26;
      *(_QWORD *)v25 = 0LL;
      v27 = 0LL;
      v26 = 0LL;
      v30 = 0;
      v28 = 1;
      v21 = 0LL;
      v23 = 0LL;
      v22 = 0LL;
      v34 = 0;
      v24 = 1;
      v35 = v12;
      v36 = v5;
      v37 = a4;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v37);
      v38 = CurrentViewMode;
      v13 = *(_DWORD *)(a1 + 168);
      v14 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9e95779234f678582c27d3c2640c6fa8_____lambda_9e95779234f678582c27d3c2640c6fa8___(
              &v20,
              (__int64)v29);
      v15 = (unsigned __int16 *)*v14;
      *v14 = 0LL;
      v16 = v20;
      v39[0] = v15;
      if ( v20 )
      {
        v20 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v16);
      }
      PropertiesFromItem = SHTaskPoolQueueTask(3LL, 2LL, v13, 0LL, v15, 0LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v39);
      lambda_c44191c7fb058a798059f33641c0cff9_::__lambda_c44191c7fb058a798059f33641c0cff9_(v29);
      if ( a4 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a4 + 16LL))(a4);
      if ( a1 != 104 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(a1 - 104);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogWebClickEventExit,
      (unsigned int)PropertiesFromItem);
  return (unsigned int)PropertiesFromItem;
}
