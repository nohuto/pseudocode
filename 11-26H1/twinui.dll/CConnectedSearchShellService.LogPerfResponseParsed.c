/*
 * XREFs of ?LogPerfResponseParsed@CConnectedSearchShellService@@UEAAJPEBG0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z
 *     ?GetUnixTimestamp@LoggerHelpers@@YA_KXZ
 *     ?InternalAddRef@?$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SetPerfLocalReadyToRender@CImpressionData@@QEAAX_K@Z
 *     _lambda_dd7e14fbb78489d9c0e6a6386988f5e5_::__lambda_dd7e14fbb78489d9c0e6a6386988f5e5_
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2eb1a44dd607e45e44b9daa357571e6e_____lambda_2eb1a44dd607e45e44b9daa357571e6e___
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfResponseParsed(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  PVOID Ptr; // r13
  CImpressionData *v6; // rbx
  int ImpressionGuid; // esi
  __int64 v8; // rdx
  const WCHAR *v9; // rcx
  LPCWCH v10; // r15
  int v11; // r9d
  LoggerHelpers *v12; // rcx
  unsigned __int64 UnixTimestamp; // rsi
  __int64 v14; // rdx
  LoggerHelpers *v15; // rcx
  unsigned int v16; // esi
  __int64 v17; // r9
  volatile signed __int32 **v18; // rax
  __int64 v19; // rbx
  volatile signed __int32 *v20; // rcx
  char v22; // [rsp+30h] [rbp-69h]
  LPCWCH lpString1; // [rsp+38h] [rbp-61h] BYREF
  __int64 v24; // [rsp+40h] [rbp-59h]
  __int64 v25; // [rsp+48h] [rbp-51h]
  char v26; // [rsp+50h] [rbp-49h]
  CImpressionData *v27; // [rsp+58h] [rbp-41h] BYREF
  RTL_SRWLOCK *v28; // [rsp+60h] [rbp-39h] BYREF
  PVOID v29; // [rsp+68h] [rbp-31h]
  PVOID v30; // [rsp+70h] [rbp-29h]
  PVOID v31; // [rsp+78h] [rbp-21h]
  PVOID v32; // [rsp+80h] [rbp-19h]
  __int64 v33[4]; // [rsp+88h] [rbp-11h] BYREF
  char v34; // [rsp+A8h] [rbp+Fh]
  __int64 v35; // [rsp+B0h] [rbp+17h]
  volatile signed __int32 *v36; // [rsp+100h] [rbp+67h] BYREF
  const unsigned __int16 *v37; // [rsp+110h] [rbp+77h]
  __int64 v38; // [rsp+118h] [rbp+7Fh] BYREF

  v37 = a3;
  v27 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v28, this + 28);
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=((__int64 *)&v27, &this[29].Ptr);
  Ptr = this[35].Ptr;
  v29 = this[31].Ptr;
  v30 = this[32].Ptr;
  v31 = this[33].Ptr;
  v32 = this[34].Ptr;
  LOBYTE(v36) = BYTE1(this[36].Ptr);
  LOBYTE(v38) = BYTE2(this[36].Ptr);
  v22 = (char)this[36].Ptr;
  LOBYTE(this[36].Ptr) = 0;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v28);
  v6 = v27;
  lpString1 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0;
  if ( v27 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    v24 = -1LL;
    v25 = -1LL;
    ImpressionGuid = CImpressionData::GetImpressionGuid((RTL_SRWLOCK *)v6, (unsigned __int16 **)&lpString1);
    if ( ImpressionGuid >= 0 )
    {
      v8 = v24;
      v9 = &pszDefault;
      v10 = lpString1;
      v11 = -(a2 != 0LL);
      if ( !a2 )
      {
        a2 = &pszDefault;
      }
      if ( v24 == -1 )
      {
        if ( lpString1 )
        {
          do
          {
            ++v8;
          }
          while ( lpString1[v8] );
        }
        else
        {
          LODWORD(v8) = 0;
        }
      }
      if ( lpString1 )
      {
        v9 = lpString1;
      }
      if ( CompareStringOrdinal(v9, v8, a2, v11, 0) == 2 )
      {
        UnixTimestamp = LoggerHelpers::GetUnixTimestamp(v12);
        wil::AcquireSRWLockExclusive(&v28, (RTL_SRWLOCK *)v6 + 2);
        v14 = (__int64)v37;
        *((_QWORD *)v6 + 6) = v29;
        *((_QWORD *)v6 + 7) = v30;
        *((_QWORD *)v6 + 8) = v31;
        *((_QWORD *)v6 + 19) = v32;
        *((_BYTE *)v6 + 164) = (_BYTE)v36;
        *((_BYTE *)v6 + 165) = v38;
        *((_BYTE *)v6 + 160) = v22;
        *((_QWORD *)v6 + 9) = UnixTimestamp;
        ImpressionGuid = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (LPVOID *)v6 + 21,
                           v14,
                           0xFFFFFFFFFFFFFFFFuLL);
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v28);
        if ( ImpressionGuid >= 0 )
        {
          if ( Ptr )
          {
            CImpressionData::SetPerfLocalReadyToRender((RTL_SRWLOCK *)v6, Ptr);
          }
          LOBYTE(v36) = 0;
          ImpressionGuid = CConnectedSearchShellService::_EnsureLoggerInitialized(
                             (CConnectedSearchShellService *)&this[-13],
                             (bool *)&v36);
          if ( ImpressionGuid >= 0 && !(_BYTE)v36 )
          {
            LoggerHelpers::GetUnixTimestamp(v15);
            v36 = (volatile signed __int32 *)&this[-13];
            Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef((__int64 *)&v36);
            v33[0] = (__int64)&this[-13];
            Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef(v33);
            v16 = (unsigned int)this[21].Ptr;
            v33[3] = v25;
            v33[2] = v24;
            lpString1 = 0LL;
            v25 = 0LL;
            v24 = 0LL;
            v33[1] = (__int64)v10;
            v34 = 0;
            v26 = 1;
            v35 = v17;
            v18 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2eb1a44dd607e45e44b9daa357571e6e_____lambda_2eb1a44dd607e45e44b9daa357571e6e___(
                    &v36,
                    (__int64)v33);
            v19 = (__int64)*v18;
            *v18 = 0LL;
            v20 = v36;
            v38 = v19;
            if ( v36 )
            {
              v36 = 0LL;
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v20);
            }
            ImpressionGuid = SHTaskPoolQueueTask(3LL, 2LL, v16, 0LL, v19, 0LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
            lambda_dd7e14fbb78489d9c0e6a6386988f5e5_::__lambda_dd7e14fbb78489d9c0e6a6386988f5e5_(v33);
            if ( this != (RTL_SRWLOCK *)104 )
            {
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((__int64)&this[-13]);
            }
          }
        }
      }
    }
  }
  else
  {
    ImpressionGuid = -2147023728;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
  return (unsigned int)ImpressionGuid;
}
