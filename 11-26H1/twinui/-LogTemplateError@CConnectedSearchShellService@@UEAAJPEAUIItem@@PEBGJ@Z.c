/*
 * XREFs of ?LogTemplateError@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBGJ@Z @ 0x180181B20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001A480 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180047020 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004CAF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_18004CAF0.c)
 *     ?InternalAddRef@?$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ @ 0x18004CB64 (-InternalAddRef@-$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006ABF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a8386584d987c4e11d10bbffdbac2b47_____lambda_a8386584d987c4e11d10bbffdbac2b47___ @ 0x180176594 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a8386584d987c.c)
 *     _lambda_a8386584d987c4e11d10bbffdbac2b47_::_lambda_a8386584d987c4e11d10bbffdbac2b47__0 @ 0x180178284 (_lambda_a8386584d987c4e11d10bbffdbac2b47_--_lambda_a8386584d987c4e11d10bbffdbac2b47__0.c)
 *     _lambda_a8386584d987c4e11d10bbffdbac2b47_::__lambda_a8386584d987c4e11d10bbffdbac2b47_ @ 0x180178B94 (_lambda_a8386584d987c4e11d10bbffdbac2b47_--__lambda_a8386584d987c4e11d10bbffdbac2b47_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x180184F48 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_FindMatchingActiveImpression@CConnectedSearchShellService@@AEAAJPEBGPEAPEAVCImpressionData@@@Z @ 0x180185270 (-_FindMatchingActiveImpression@CConnectedSearchShellService@@AEAAJPEBGPEAPEAVCImpressionData@@@Z.c)
 *     ?GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z @ 0x1801956FC (-GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z.c)
 *     ?GetUnixTimestamp@LoggerHelpers@@YA_KXZ @ 0x180196118 (-GetUnixTimestamp@LoggerHelpers@@YA_KXZ.c)
 *     ?GetErrorTracingData@CImpressionData@@QEAAJPEAPEAG@Z @ 0x180198F48 (-GetErrorTracingData@CImpressionData@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogTemplateError(
        CConnectedSearchShellService *this,
        struct IItem *a2,
        const unsigned __int16 *a3,
        int a4)
{
  int PropertiesFromItem; // ebx
  struct IItem *v8; // rdx
  LoggerHelpers *v9; // rcx
  __int64 v10; // rax
  unsigned int v11; // esi
  volatile signed __int32 **v12; // rax
  unsigned __int16 *v13; // rbx
  volatile signed __int32 *v14; // rcx
  unsigned __int16 **v16; // [rsp+20h] [rbp-E0h]
  bool v17; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v18; // [rsp+48h] [rbp-B8h] BYREF
  CImpressionData *v19; // [rsp+50h] [rbp-B0h] BYREF
  int v20; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v21; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+68h] [rbp-98h]
  __int64 v23; // [rsp+70h] [rbp-90h]
  char v24; // [rsp+78h] [rbp-88h]
  unsigned __int16 *v25; // [rsp+80h] [rbp-80h] BYREF
  __int64 v26; // [rsp+88h] [rbp-78h]
  __int64 v27; // [rsp+90h] [rbp-70h]
  char v28; // [rsp+98h] [rbp-68h]
  unsigned __int16 *v29; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v30; // [rsp+A8h] [rbp-58h]
  __int64 v31; // [rsp+B0h] [rbp-50h]
  char v32; // [rsp+B8h] [rbp-48h]
  __int64 v33[3]; // [rsp+C0h] [rbp-40h] BYREF
  char v34; // [rsp+D8h] [rbp-28h]
  __int64 v35[19]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 *v36[2]; // [rsp+178h] [rbp+78h] BYREF

  v20 = a4;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogTemplateErrorEventEnter,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v36);
  v17 = 0;
  PropertiesFromItem = CConnectedSearchShellService::_EnsureLoggerInitialized(
                         (CConnectedSearchShellService *)((char *)this - 104),
                         &v17);
  if ( PropertiesFromItem >= 0 && !v17 )
  {
    memset(v33, 0, sizeof(v33));
    v34 = 0;
    PropertiesFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (__int64)v33,
                           (__int64)a3,
                           0xFFFFFFFFFFFFFFFFuLL);
    if ( PropertiesFromItem >= 0 )
    {
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      v24 = 0;
      v29 = 0LL;
      v30 = 0LL;
      v31 = 0LL;
      v32 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
      v30 = -1LL;
      v31 = -1LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
      v22 = -1LL;
      v23 = -1LL;
      LOBYTE(v8) = 1;
      PropertiesFromItem = LoggerHelpers::GetPropertiesFromItem(a2, v8, (bool)&v21, &v29, v16);
      if ( PropertiesFromItem >= 0 )
      {
        v19 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
        PropertiesFromItem = CConnectedSearchShellService::_FindMatchingActiveImpression(
                               (CConnectedSearchShellService *)((char *)this - 104),
                               v21,
                               &v19);
        if ( PropertiesFromItem >= 0 )
        {
          v25 = 0LL;
          v26 = 0LL;
          v27 = 0LL;
          v28 = 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
          v26 = -1LL;
          v27 = -1LL;
          PropertiesFromItem = CImpressionData::GetErrorTracingData(v19, &v25);
          if ( PropertiesFromItem >= 0 )
          {
            v36[0] = (unsigned __int16 *)LoggerHelpers::GetUnixTimestamp(v9);
            v18 = (volatile signed __int32 *)((char *)this - 104);
            Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef((__int64 *)&v18);
            v10 = lambda_a8386584d987c4e11d10bbffdbac2b47_::_lambda_a8386584d987c4e11d10bbffdbac2b47__0(
                    v35,
                    (__int64 *)&v18,
                    (__int64)&v21,
                    (__int64)v36,
                    v33,
                    (__int64 *)&v29,
                    (__int64 *)&v25,
                    &v20);
            v11 = *((_DWORD *)this + 42);
            v12 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a8386584d987c4e11d10bbffdbac2b47_____lambda_a8386584d987c4e11d10bbffdbac2b47___(
                    &v18,
                    v10);
            v13 = (unsigned __int16 *)*v12;
            *v12 = 0LL;
            v14 = v18;
            v36[0] = v13;
            if ( v18 )
            {
              v18 = 0LL;
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v14);
            }
            PropertiesFromItem = SHTaskPoolQueueTask(3LL, 2LL, v11, 0LL, v13, 0LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v36);
            lambda_a8386584d987c4e11d10bbffdbac2b47_::__lambda_a8386584d987c4e11d10bbffdbac2b47_(v35);
            if ( this != (CConnectedSearchShellService *)104 )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((__int64)this - 104);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogTemplateErrorEventExit,
      (unsigned int)PropertiesFromItem);
  return (unsigned int)PropertiesFromItem;
}
