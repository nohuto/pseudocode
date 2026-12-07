/*
 * XREFs of ?LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z
 *     ?GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalAddRef@?$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_5a12ce77cac226cc097894d01f19b331_::__lambda_5a12ce77cac226cc097894d01f19b331_
 *     _lambda_5a12ce77cac226cc097894d01f19b331_::_lambda_5a12ce77cac226cc097894d01f19b331__0
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 *     McTemplateU0qzqqz_EventWriteTransfer
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5a12ce77cac226cc097894d01f19b331_____lambda_5a12ce77cac226cc097894d01f19b331___
 */

__int64 __fastcall CConnectedSearchShellService::LogSuggestionClick(
        __int64 a1,
        int a2,
        const WCHAR *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        int a6,
        __int64 a7,
        const wchar_t **a8)
{
  __int64 v9; // r13
  const wchar_t **v11; // rsi
  int UILanguage; // ebx
  __int64 v14; // rax
  __int64 (__fastcall *v15)(const unsigned __int16 *, _QWORD, GUID *, _EVENT_DATA_DESCRIPTOR *); // rbx
  unsigned int v16; // r12d
  enum LoggerHelpers::SuggestionType *v17; // r9
  int v18; // ecx
  char v19; // di
  int v20; // eax
  __int64 v21; // rcx
  const wchar_t *v22; // rax
  _QWORD *v23; // rax
  unsigned int v24; // esi
  volatile signed __int32 **v25; // rax
  RTL_SRWLOCK *v26; // rbx
  volatile signed __int32 *v27; // rcx
  bool v29; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v30; // [rsp+48h] [rbp-B8h] BYREF
  const unsigned __int16 *v31; // [rsp+50h] [rbp-B0h] BYREF
  RTL_SRWLOCK *v32; // [rsp+58h] [rbp-A8h] BYREF
  LoggerHelpers *v33; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v34; // [rsp+68h] [rbp-98h]
  __int64 v35; // [rsp+70h] [rbp-90h]
  char v36; // [rsp+78h] [rbp-88h]
  LPVOID v37[3]; // [rsp+80h] [rbp-80h] BYREF
  char v38; // [rsp+98h] [rbp-68h]
  LPVOID v39[3]; // [rsp+A0h] [rbp-60h] BYREF
  char v40; // [rsp+B8h] [rbp-48h]
  __int64 v41[15]; // [rsp+C0h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR v42; // [rsp+138h] [rbp+38h] BYREF

  v9 = a7;
  v11 = a8;
  v31 = a4;
  LODWORD(v30) = a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogSuggestionEventEnter,
      (__int64)a3,
      1u,
      &v42);
  }
  *v11 = 0LL;
  v29 = 0;
  UILanguage = CConnectedSearchShellService::_EnsureLoggerInitialized((CConnectedSearchShellService *)(a1 - 104), &v29);
  if ( UILanguage >= 0 && !v29 )
  {
    v14 = *(_QWORD *)a4;
    v42.Ptr = 0LL;
    v15 = *(__int64 (__fastcall **)(const unsigned __int16 *, _QWORD, GUID *, _EVENT_DATA_DESCRIPTOR *))(v14 + 32);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v42);
    v16 = a5;
    UILanguage = v15(v31, a5, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, &v42);
    if ( UILanguage >= 0 )
    {
      v33 = 0LL;
      v34 = 0LL;
      v35 = 0LL;
      v36 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
      v34 = -1LL;
      v35 = -1LL;
      UILanguage = CConnectedSearchShellService::GetUILanguage(
                     (CConnectedSearchShellService *)(a1 + 16),
                     (unsigned __int16 **)&v33);
      if ( UILanguage >= 0 )
      {
        LODWORD(v32) = 0;
        UILanguage = LoggerHelpers::GetTypeFromSuggestionItem(
                       v33,
                       (const unsigned __int16 *)v42.Ptr,
                       (struct IItem *)&v32,
                       v17);
        if ( UILanguage >= 0 )
        {
          if ( (unsigned int)v32 <= 0xB && (v18 = 2305, _bittest(&v18, (unsigned int)v32)) )
          {
            wil::AcquireSRWLockExclusive(&v32, (RTL_SRWLOCK *)(a1 + 224));
            *(_BYTE *)(a1 + 328) = 1;
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v32);
            v19 = a6;
            v20 = QueryStringSerializer::SerializeSuggestion(v33, (int)v30, a3, v31, v16, a6, v9, v11);
            UILanguage = v20;
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
            {
              if ( v20 < 0 )
              {
                v22 = &pszDefault;
              }
              else
              {
                v22 = *v11;
              }
              McTemplateU0qzqqz_EventWriteTransfer(
                v21,
                &ConnectedSearch_LogSuggestionEventProcessingComplete,
                UILanguage,
                a3,
                v16,
                v19,
                v22);
            }
          }
          else
          {
            memset(v39, 0, sizeof(v39));
            v40 = 0;
            UILanguage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           v39,
                           (__int64)a3,
                           0xFFFFFFFFFFFFFFFFuLL);
            if ( UILanguage >= 0 )
            {
              memset(v37, 0, sizeof(v37));
              v38 = 0;
              UILanguage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                             v37,
                             v9,
                             0xFFFFFFFFFFFFFFFFuLL);
              if ( UILanguage >= 0 )
              {
                v30 = (volatile signed __int32 *)(a1 - 104);
                Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef((__int64 *)&v30);
                Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v31);
                v23 = (_QWORD *)lambda_5a12ce77cac226cc097894d01f19b331_::_lambda_5a12ce77cac226cc097894d01f19b331__0(
                                  (__int64)v41,
                                  &v30,
                                  (__int64)&v33,
                                  (__int64)&v31,
                                  (__int64 *)v39,
                                  &a5,
                                  &a6,
                                  (__int64 *)v37);
                v24 = *(_DWORD *)(a1 + 172);
                v25 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5a12ce77cac226cc097894d01f19b331_____lambda_5a12ce77cac226cc097894d01f19b331___(
                        &v30,
                        v23);
                v26 = (RTL_SRWLOCK *)*v25;
                *v25 = 0LL;
                v27 = v30;
                v32 = v26;
                if ( v30 )
                {
                  v30 = 0LL;
                  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v27);
                }
                UILanguage = SHTaskPoolQueueTask(1LL, 2LL, v24, 0LL, (__int64)v26, 0LL);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
                lambda_5a12ce77cac226cc097894d01f19b331_::__lambda_5a12ce77cac226cc097894d01f19b331_(v41);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
                if ( a1 != 104 )
                {
                  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(a1 - 104);
                }
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v37);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v39);
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v42);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogSuggestionEventExit,
      (unsigned int)UILanguage);
  }
  return (unsigned int)UILanguage;
}
