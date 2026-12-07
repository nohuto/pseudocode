/*
 * XREFs of ?LogDetailArrowClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AEAA?AW4VIEWMODE@@XZ
 *     ?GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z
 *     ?GetUnixTimestamp@LoggerHelpers@@YA_KXZ
 *     ?InternalAddRef@?$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     __security_check_cookie
 *     _lambda_bcbb7e4b6593598590769be8d81de487_::__lambda_bcbb7e4b6593598590769be8d81de487_
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4bcb10ded28efb1406062cf5318a9842___
 */

__int64 __fastcall CConnectedSearchShellService::LogDetailArrowClick(
        __int64 a1,
        LoggerHelpers *a2,
        __int64 a3,
        int a4,
        __int64 a5)
{
  int v6; // r12d
  int PropertiesFromItem; // edi
  int CurrentViewMode; // edi
  LoggerHelpers *v11; // rcx
  unsigned int v12; // r8d
  __int64 v13; // rcx
  __int64 v14; // r10
  __int64 v15; // rdx
  bool v17; // [rsp+30h] [rbp-B1h] BYREF
  unsigned __int16 *v18; // [rsp+38h] [rbp-A9h] BYREF
  __int64 v19; // [rsp+40h] [rbp-A1h]
  __int64 v20; // [rsp+48h] [rbp-99h]
  char v21; // [rsp+50h] [rbp-91h]
  bool v22[8]; // [rsp+58h] [rbp-89h] BYREF
  __int64 v23; // [rsp+60h] [rbp-81h]
  __int64 v24; // [rsp+68h] [rbp-79h]
  char v25; // [rsp+70h] [rbp-71h]
  __int64 v26[4]; // [rsp+78h] [rbp-69h] BYREF
  char v27; // [rsp+98h] [rbp-49h]
  unsigned __int16 *v28; // [rsp+A0h] [rbp-41h]
  __int64 v29; // [rsp+A8h] [rbp-39h]
  __int64 v30; // [rsp+B0h] [rbp-31h]
  char v31; // [rsp+B8h] [rbp-29h]
  int v32; // [rsp+C0h] [rbp-21h]
  __int64 v33; // [rsp+C8h] [rbp-19h]
  int v34; // [rsp+D0h] [rbp-11h]
  __int64 v35; // [rsp+D8h] [rbp-9h]
  int v36; // [rsp+E0h] [rbp-1h]
  _EVENT_DATA_DESCRIPTOR v37; // [rsp+E8h] [rbp+7h] BYREF

  v6 = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogDetailArrowClickEnter,
      a3,
      1u,
      &v37);
  }
  v17 = 0;
  PropertiesFromItem = CConnectedSearchShellService::_EnsureLoggerInitialized(
                         (CConnectedSearchShellService *)(a1 - 104),
                         &v17);
  if ( PropertiesFromItem >= 0 && !v17 )
  {
    *(_QWORD *)v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0;
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
    v19 = -1LL;
    v20 = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
    v23 = -1LL;
    v24 = -1LL;
    PropertiesFromItem = LoggerHelpers::GetPropertiesFromItem(a2, 0LL, v22, (struct _tagpropertykey *)&v18);
    if ( PropertiesFromItem >= 0 )
    {
      CurrentViewMode = CConnectedSearchShellService::_GetCurrentViewMode((RTL_SRWLOCK *)(a1 - 104));
      LoggerHelpers::GetUnixTimestamp(v11);
      v37.Ptr = a1 - 104;
      Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef((__int64 *)&v37);
      v26[0] = a1 - 104;
      Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef(v26);
      v12 = *(_DWORD *)(a1 + 168);
      v29 = v19;
      v30 = v20;
      v28 = v18;
      v26[3] = v24;
      v13 = *(_QWORD *)v22;
      v26[2] = v23;
      v35 = a5;
      *(_QWORD *)v22 = 0LL;
      v24 = 0LL;
      v23 = 0LL;
      v26[1] = v13;
      v27 = 0;
      v25 = 1;
      v18 = 0LL;
      v20 = 0LL;
      v19 = 0LL;
      v31 = 0;
      v21 = 1;
      v32 = v6;
      v33 = v14;
      v34 = a4;
      v36 = CurrentViewMode;
      PropertiesFromItem = Windows::Internal::ComTaskPool::QueueTask__lambda_4bcb10ded28efb1406062cf5318a9842___(
                             v13,
                             v15,
                             v12,
                             (__int64)v26);
      lambda_bcbb7e4b6593598590769be8d81de487_::__lambda_bcbb7e4b6593598590769be8d81de487_(v26);
      if ( a1 != 104 )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(a1 - 104);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogDetailArrowClickExit,
      (unsigned int)PropertiesFromItem);
  }
  return (unsigned int)PropertiesFromItem;
}
