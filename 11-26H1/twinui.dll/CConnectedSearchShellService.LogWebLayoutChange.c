/*
 * XREFs of ?LogWebLayoutChange@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_LAYOUT_ACTION@@@Z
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
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_38f607472c04bd923cb6ce614d3e8351___
 */

__int64 __fastcall CConnectedSearchShellService::LogWebLayoutChange(__int64 a1, LoggerHelpers *a2, __int64 a3)
{
  int v3; // r15d
  int PropertiesFromItem; // edi
  struct IItem *v7; // rdx
  LoggerHelpers *v8; // rcx
  unsigned int v9; // r8d
  __int64 v10; // rcx
  __int64 v11; // r10
  __int64 v12; // rdx
  bool v14; // [rsp+30h] [rbp-89h] BYREF
  unsigned __int16 *v15; // [rsp+38h] [rbp-81h] BYREF
  __int64 v16; // [rsp+40h] [rbp-79h]
  __int64 v17; // [rsp+48h] [rbp-71h]
  char v18; // [rsp+50h] [rbp-69h]
  bool v19[8]; // [rsp+58h] [rbp-61h] BYREF
  __int64 v20; // [rsp+60h] [rbp-59h]
  __int64 v21; // [rsp+68h] [rbp-51h]
  char v22; // [rsp+70h] [rbp-49h]
  __int64 v23[4]; // [rsp+78h] [rbp-41h] BYREF
  char v24; // [rsp+98h] [rbp-21h]
  __int64 v25; // [rsp+A0h] [rbp-19h]
  unsigned __int16 *v26; // [rsp+A8h] [rbp-11h]
  __int64 v27; // [rsp+B0h] [rbp-9h]
  __int64 v28; // [rsp+B8h] [rbp-1h]
  char v29; // [rsp+C0h] [rbp+7h]
  int v30; // [rsp+C8h] [rbp+Fh]
  _EVENT_DATA_DESCRIPTOR v31; // [rsp+D0h] [rbp+17h] BYREF

  v3 = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogWebLayoutEventEnter,
      a3,
      1u,
      &v31);
  }
  v14 = 0;
  PropertiesFromItem = CConnectedSearchShellService::_EnsureLoggerInitialized(
                         (CConnectedSearchShellService *)(a1 - 104),
                         &v14);
  if ( PropertiesFromItem >= 0 && !v14 )
  {
    *(_QWORD *)v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
    v20 = -1LL;
    v21 = -1LL;
    LOBYTE(v7) = 1;
    PropertiesFromItem = LoggerHelpers::GetPropertiesFromItem(a2, v7, v19, (struct _tagpropertykey *)&v15);
    if ( PropertiesFromItem >= 0 )
    {
      LoggerHelpers::GetUnixTimestamp(v8);
      v31.Ptr = a1 - 104;
      Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef((__int64 *)&v31);
      v23[0] = a1 - 104;
      Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef(v23);
      v9 = *(_DWORD *)(a1 + 168);
      v27 = v16;
      v28 = v17;
      v23[3] = v21;
      v10 = *(_QWORD *)v19;
      v23[2] = v20;
      v26 = v15;
      *(_QWORD *)v19 = 0LL;
      v21 = 0LL;
      v20 = 0LL;
      v23[1] = v10;
      v24 = 0;
      v22 = 1;
      v25 = v11;
      v15 = 0LL;
      v17 = 0LL;
      v16 = 0LL;
      v29 = 0;
      v18 = 1;
      v30 = v3;
      PropertiesFromItem = Windows::Internal::ComTaskPool::QueueTask__lambda_38f607472c04bd923cb6ce614d3e8351___(
                             v10,
                             v12,
                             v9,
                             (__int64)v23);
      lambda_deeaa8ff0e3dab22cb197727c862402d_::__lambda_deeaa8ff0e3dab22cb197727c862402d_(v23);
      if ( a1 != 104 )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(a1 - 104);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogWebLayoutEventExit,
      (unsigned int)PropertiesFromItem);
  }
  return (unsigned int)PropertiesFromItem;
}
