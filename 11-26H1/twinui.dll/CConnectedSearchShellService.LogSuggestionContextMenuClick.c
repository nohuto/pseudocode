/*
 * XREFs of ?LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AEAA?AW4VIEWMODE@@XZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@@Z
 *     ?GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z
 *     ?GetUnixTimestamp@LoggerHelpers@@YA_KXZ
 *     ?InternalAddRef@?$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     _lambda_361cfa3d5e5cea750b9169f07fba8378_::__lambda_361cfa3d5e5cea750b9169f07fba8378_
 *     _lambda_361cfa3d5e5cea750b9169f07fba8378_::_lambda_361cfa3d5e5cea750b9169f07fba8378__0
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2230a1ba8b4785c4a6830156f3b487a5_____lambda_2230a1ba8b4785c4a6830156f3b487a5___
 */

__int64 __fastcall CConnectedSearchShellService::LogSuggestionContextMenuClick(
        CConnectedSearchShellService *this,
        const unsigned __int16 *a2,
        struct IItem *a3,
        const unsigned __int16 *a4)
{
  RTL_SRWLOCK *v4; // rdi
  int UILanguage; // ebx
  LoggerHelpers *v10; // rcx
  _QWORD *v11; // rax
  unsigned int v12; // esi
  volatile signed __int32 **v13; // rax
  __int64 v14; // rbx
  volatile signed __int32 *v15; // rcx
  unsigned __int64 UnixTimestamp; // [rsp+48h] [rbp-C0h] BYREF
  RTL_SRWLOCK *v18; // [rsp+50h] [rbp-B8h] BYREF
  LoggerHelpers *v19; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+60h] [rbp-A8h]
  __int64 v21; // [rsp+68h] [rbp-A0h]
  __int64 v22; // [rsp+70h] [rbp-98h] BYREF
  __int64 v23; // [rsp+78h] [rbp-90h]
  __int64 v24; // [rsp+80h] [rbp-88h]
  char v25; // [rsp+88h] [rbp-80h]
  LPVOID v26[3]; // [rsp+90h] [rbp-78h] BYREF
  char v27; // [rsp+A8h] [rbp-60h]
  LPVOID v28[3]; // [rsp+B0h] [rbp-58h] BYREF
  char v29; // [rsp+C8h] [rbp-40h]
  __int64 v30[15]; // [rsp+D0h] [rbp-38h] BYREF
  volatile signed __int32 *v31; // [rsp+178h] [rbp+70h] BYREF

  v4 = (RTL_SRWLOCK *)((char *)this - 104);
  LOBYTE(v31) = 0;
  UILanguage = CConnectedSearchShellService::_EnsureLoggerInitialized(
                 (CConnectedSearchShellService *)((char *)this - 104),
                 (bool *)&v31);
  if ( UILanguage >= 0 && !(_BYTE)v31 )
  {
    memset(v28, 0, sizeof(v28));
    v29 = 0;
    UILanguage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   v28,
                   (__int64)a2,
                   0xFFFFFFFFFFFFFFFFuLL);
    if ( UILanguage >= 0 )
    {
      memset(v26, 0, sizeof(v26));
      v27 = 0;
      UILanguage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     v26,
                     (__int64)a4,
                     0xFFFFFFFFFFFFFFFFuLL);
      if ( UILanguage >= 0 )
      {
        v19 = 0LL;
        v20 = 0LL;
        v21 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
        v20 = -1LL;
        v21 = -1LL;
        UILanguage = CConnectedSearchShellService::GetUILanguage(
                       (CConnectedSearchShellService *)((char *)this + 16),
                       (unsigned __int16 **)&v19);
        if ( UILanguage >= 0 )
        {
          v22 = 0LL;
          v23 = 0LL;
          v24 = 0LL;
          v25 = 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
          v23 = -1LL;
          v24 = -1LL;
          UILanguage = LoggerHelpers::GetTelemetryIdFromSuggestionItem(
                         v19,
                         (unsigned __int16 *)a3,
                         (struct IItem *)&v22,
                         0LL);
          if ( UILanguage >= 0 )
          {
            LODWORD(v31) = CConnectedSearchShellService::_GetCurrentViewMode(v4);
            UnixTimestamp = LoggerHelpers::GetUnixTimestamp(v10);
            v18 = v4;
            Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef((__int64 *)&v18);
            v11 = (_QWORD *)lambda_361cfa3d5e5cea750b9169f07fba8378_::_lambda_361cfa3d5e5cea750b9169f07fba8378__0(
                              v30,
                              (__int64 *)&v18,
                              (__int64)v28,
                              (__int64)&v22,
                              &UnixTimestamp,
                              (__int64 *)v26,
                              &v31);
            v12 = *((_DWORD *)this + 42);
            v13 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2230a1ba8b4785c4a6830156f3b487a5_____lambda_2230a1ba8b4785c4a6830156f3b487a5___(
                    &v31,
                    v11);
            v14 = (__int64)*v13;
            *v13 = 0LL;
            v15 = v31;
            UnixTimestamp = v14;
            if ( v31 )
            {
              v31 = 0LL;
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v15);
            }
            UILanguage = SHTaskPoolQueueTask(3LL, 2LL, v12, 0LL, v14, 0LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&UnixTimestamp);
            lambda_361cfa3d5e5cea750b9169f07fba8378_::__lambda_361cfa3d5e5cea750b9169f07fba8378_(v30);
            if ( v4 )
            {
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((__int64)v4);
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
  }
  return (unsigned int)UILanguage;
}
