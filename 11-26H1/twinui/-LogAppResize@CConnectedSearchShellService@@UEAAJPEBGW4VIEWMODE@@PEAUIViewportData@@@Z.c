/*
 * XREFs of ?LogAppResize@CConnectedSearchShellService@@UEAAJPEBGW4VIEWMODE@@PEAUIViewportData@@@Z @ 0x18017E560
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001A480 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180047020 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004CAF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_18004CAF0.c)
 *     ?InternalAddRef@?$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ @ 0x18004CB64 (-InternalAddRef@-$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006ABF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18006EB98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_69087fb770e945906c609f47b2396c0c_____lambda_69087fb770e945906c609f47b2396c0c___ @ 0x1801760E0 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_69087fb770e94.c)
 *     _lambda_69087fb770e945906c609f47b2396c0c_::__lambda_69087fb770e945906c609f47b2396c0c_ @ 0x180178A14 (_lambda_69087fb770e945906c609f47b2396c0c_--__lambda_69087fb770e945906c609f47b2396c0c_.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18017C360 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x180184F48 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x180185450 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?GetUnixTimestamp@LoggerHelpers@@YA_KXZ @ 0x180196118 (-GetUnixTimestamp@LoggerHelpers@@YA_KXZ.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x180198F9C (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogAppResize(__int64 a1, const WCHAR *a2, __int64 a3, RTL_SRWLOCK *a4)
{
  int v5; // r13d
  int v8; // esi
  bool v9; // di
  int ActiveSRVImpressionData; // eax
  LoggerHelpers *v11; // rcx
  int v12; // edi
  unsigned __int64 UnixTimestamp; // rax
  unsigned __int64 v14; // rdi
  __int64 v15; // rax
  unsigned int v16; // esi
  volatile signed __int32 **v17; // rax
  unsigned __int16 *v18; // rdi
  volatile signed __int32 *v19; // rcx
  bool v21; // [rsp+30h] [rbp-79h] BYREF
  RTL_SRWLOCK *v22; // [rsp+38h] [rbp-71h] BYREF
  struct CImpressionData *v23; // [rsp+40h] [rbp-69h] BYREF
  __int64 v24; // [rsp+48h] [rbp-61h] BYREF
  __int64 v25; // [rsp+50h] [rbp-59h]
  __int64 v26; // [rsp+58h] [rbp-51h]
  char v27; // [rsp+60h] [rbp-49h]
  __int64 v28[4]; // [rsp+68h] [rbp-41h] BYREF
  char v29; // [rsp+88h] [rbp-21h]
  unsigned __int64 v30; // [rsp+90h] [rbp-19h]
  RTL_SRWLOCK *v31; // [rsp+98h] [rbp-11h] BYREF
  int v32; // [rsp+A0h] [rbp-9h]
  unsigned __int16 *v33; // [rsp+A8h] [rbp-1h] BYREF
  __int64 v34; // [rsp+B0h] [rbp+7h]
  __int64 v35; // [rsp+B8h] [rbp+Fh]

  v5 = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogAppResizeEventEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v33);
  v21 = 0;
  v8 = CConnectedSearchShellService::_EnsureLoggerInitialized((CConnectedSearchShellService *)(a1 - 104), &v21);
  if ( v8 >= 0 && !v21 )
  {
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0;
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&v24,
           (__int64)a2,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v8 >= 0 )
    {
      v23 = 0LL;
      v9 = 1;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
      ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                                  (CConnectedSearchShellService *)(a1 - 104),
                                  &v23);
      v11 = 0LL;
      if ( ActiveSRVImpressionData < 0 )
        goto LABEL_11;
      v33 = 0LL;
      v34 = 0LL;
      v35 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
      v34 = -1LL;
      v35 = -1LL;
      if ( (int)CImpressionData::GetImpressionGuid(v23, &v33) >= 0
        && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             (__int64)&v33,
             a2,
             -1) == 2 )
      {
        wil::AcquireSRWLockExclusive(&v22, (RTL_SRWLOCK *)(a1 + 376));
        v12 = *(_DWORD *)(a1 + 388);
        *(_DWORD *)(a1 + 384) = v5;
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v22);
        v9 = v12 == 1;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
      if ( v9 )
      {
LABEL_11:
        UnixTimestamp = LoggerHelpers::GetUnixTimestamp(v11);
        v22 = (RTL_SRWLOCK *)(a1 - 104);
        v14 = UnixTimestamp;
        Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef((__int64 *)&v22);
        v22 = a4;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v22);
        v28[0] = a1 - 104;
        Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef(v28);
        v15 = v24;
        v28[3] = v26;
        v28[2] = v25;
        v24 = 0LL;
        v26 = 0LL;
        v25 = 0LL;
        v28[1] = v15;
        v29 = 0;
        v27 = 1;
        v30 = v14;
        v31 = a4;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v31);
        v16 = *(_DWORD *)(a1 + 168);
        v32 = v5;
        v17 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_69087fb770e945906c609f47b2396c0c_____lambda_69087fb770e945906c609f47b2396c0c___(
                (volatile signed __int32 **)&v22,
                (__int64)v28);
        v18 = (unsigned __int16 *)*v17;
        *v17 = 0LL;
        v19 = (volatile signed __int32 *)v22;
        v33 = v18;
        if ( v22 )
        {
          v22 = 0LL;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v19);
        }
        v8 = SHTaskPoolQueueTask(3LL, 2LL, v16, 0LL, v18, 0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
        lambda_69087fb770e945906c609f47b2396c0c_::__lambda_69087fb770e945906c609f47b2396c0c_(v28);
        if ( a4 )
          (*((void (__fastcall **)(RTL_SRWLOCK *))a4->Ptr + 2))(a4);
        if ( a1 != 104 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(a1 - 104);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogAppResizeEventExit,
      (unsigned int)v8);
  return (unsigned int)v8;
}
