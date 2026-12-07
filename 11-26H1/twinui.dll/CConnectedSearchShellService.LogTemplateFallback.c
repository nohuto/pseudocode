/*
 * XREFs of ?LogTemplateFallback@CConnectedSearchShellService@@UEAAJPEAUIItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z
 *     ?GetUnixTimestamp@LoggerHelpers@@YA_KXZ
 *     ?InternalAddRef@?$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     __security_check_cookie
 *     _lambda_deeaa8ff0e3dab22cb197727c862402d_::__lambda_deeaa8ff0e3dab22cb197727c862402d_
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_987352001cf07d1dc9566ad6f3b2d2eb___
 */

__int64 __fastcall CConnectedSearchShellService::LogTemplateFallback(
        CConnectedSearchShellService *this,
        struct IItem *a2,
        __int64 a3)
{
  int PropertiesFromItem; // edi
  struct IItem *v6; // rdx
  LoggerHelpers *v7; // rcx
  unsigned int v8; // r8d
  __int64 v9; // rcx
  __int64 v10; // r10
  __int64 v11; // rdx
  bool v13; // [rsp+30h] [rbp-79h] BYREF
  unsigned __int16 *v14; // [rsp+38h] [rbp-71h] BYREF
  __int64 v15; // [rsp+40h] [rbp-69h]
  __int64 v16; // [rsp+48h] [rbp-61h]
  char v17; // [rsp+50h] [rbp-59h]
  bool v18[8]; // [rsp+58h] [rbp-51h] BYREF
  __int64 v19; // [rsp+60h] [rbp-49h]
  __int64 v20; // [rsp+68h] [rbp-41h]
  char v21; // [rsp+70h] [rbp-39h]
  __int64 v22[4]; // [rsp+78h] [rbp-31h] BYREF
  char v23; // [rsp+98h] [rbp-11h]
  __int64 v24; // [rsp+A0h] [rbp-9h]
  unsigned __int16 *v25; // [rsp+A8h] [rbp-1h]
  __int64 v26; // [rsp+B0h] [rbp+7h]
  __int64 v27; // [rsp+B8h] [rbp+Fh]
  char v28; // [rsp+C0h] [rbp+17h]
  _EVENT_DATA_DESCRIPTOR v29; // [rsp+C8h] [rbp+1Fh] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogTemplateFallbackEventEnter,
      a3,
      1u,
      &v29);
  }
  v13 = 0;
  PropertiesFromItem = CConnectedSearchShellService::_EnsureLoggerInitialized(
                         (CConnectedSearchShellService *)((char *)this - 104),
                         &v13);
  if ( PropertiesFromItem >= 0 && !v13 )
  {
    *(_QWORD *)v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0;
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
    v15 = -1LL;
    v16 = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
    v19 = -1LL;
    v20 = -1LL;
    LOBYTE(v6) = 1;
    PropertiesFromItem = LoggerHelpers::GetPropertiesFromItem(a2, v6, v18, (struct _tagpropertykey *)&v14);
    if ( PropertiesFromItem >= 0 )
    {
      LoggerHelpers::GetUnixTimestamp(v7);
      v29.Ptr = (ULONGLONG)this - 104;
      Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef((__int64 *)&v29);
      v22[0] = (__int64)this - 104;
      Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef(v22);
      v8 = *((_DWORD *)this + 42);
      v26 = v15;
      v27 = v16;
      v22[3] = v20;
      v9 = *(_QWORD *)v18;
      v22[2] = v19;
      v25 = v14;
      *(_QWORD *)v18 = 0LL;
      v20 = 0LL;
      v19 = 0LL;
      v22[1] = v9;
      v23 = 0;
      v21 = 1;
      v24 = v10;
      v14 = 0LL;
      v16 = 0LL;
      v15 = 0LL;
      v28 = 0;
      v17 = 1;
      PropertiesFromItem = Windows::Internal::ComTaskPool::QueueTask__lambda_987352001cf07d1dc9566ad6f3b2d2eb___(
                             v9,
                             v11,
                             v8,
                             (__int64)v22);
      lambda_deeaa8ff0e3dab22cb197727c862402d_::__lambda_deeaa8ff0e3dab22cb197727c862402d_(v22);
      if ( this != (CConnectedSearchShellService *)104 )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((__int64)this - 104);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogTemplateFallbackEventExit,
      (unsigned int)PropertiesFromItem);
  }
  return (unsigned int)PropertiesFromItem;
}
