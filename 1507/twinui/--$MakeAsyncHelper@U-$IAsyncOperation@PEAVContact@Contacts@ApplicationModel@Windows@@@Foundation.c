/*
 * XREFs of ??$MakeAsyncHelper@U?$IAsyncOperation@PEAVContact@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVContact@Contacts@ApplicationModel@Windows@@@23@UINilDelegate@Internal@3@V?$CSelectedContactsResult@UIContact@Contacts@ApplicationModel@Windows@@@@VComTaskPoolHandler@63@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAU?$IAsyncOperation@PEAVContact@Contacts@ApplicationModel@Windows@@@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@V?$CSelectedContactsResult@UIContact@Contacts@ApplicationModel@Windows@@@@@01@@Z @ 0x1803B3158
 * Callers:
 *     ??$MakeStagedAsyncOperation@V?$CSelectedContactsResult@UIContact@Contacts@ApplicationModel@Windows@@@@PEAVContact@Contacts@ApplicationModel@Windows@@VComTaskPoolHandler@Internal@5@U?$IVector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@UIPickerInitializationInfo@@V_lambda_76ef24cbdd6c4a52b8b58cc171fdb483_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@PEAVContact@Contacts@ApplicationModel@Windows@@@Foundation@1@W4TrustLevel@@PEAU?$IVector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Collections@41@PEAUIPickerInitializationInfo@@AEBV_lambda_76ef24cbdd6c4a52b8b58cc171fdb483_@@@Z @ 0x1803B358C (--$MakeStagedAsyncOperation@V-$CSelectedContactsResult@UIContact@Contacts@ApplicationModel@Windo.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$AsyncOperation@U?$IAsyncOperation@PEAVContact@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVContact@Contacts@ApplicationModel@Windows@@@23@V?$CSelectedContactsResult@UIContact@Contacts@ApplicationModel@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@VComTaskPoolHandler@23@AEBQEBGAEAW4TrustLevel@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$AsyncOperation@U?$IAsyncOperation@PEAVContact@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVContact@Contacts@ApplicationModel@Windows@@@23@V?$CSelectedContactsResult@UIContact@Contacts@ApplicationModel@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@@12@$$QEAVComTaskPoolHandler@Internal@Windows@@AEBQEBGAEAW4TrustLevel@@@Z @ 0x1803B0C78 (--$Make@V-$AsyncOperation@U-$IAsyncOperation@PEAVContact@Contacts@ApplicationModel@Windows@@@Fou.c)
 *     ?AttachCallbackAndStart@?$AsyncOperation@U?$IAsyncOperation@PEAVContact@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVContact@Contacts@ApplicationModel@Windows@@@23@V?$CSelectedContactsResult@UIContact@Contacts@ApplicationModel@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAV?$AsyncCallbackBase@V?$CSelectedContactsResult@UIContact@Contacts@ApplicationModel@Windows@@@@@23@@Z @ 0x1803BC3B8 (-AttachCallbackAndStart@-$AsyncOperation@U-$IAsyncOperation@PEAVContact@Contacts@ApplicationMode.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<Windows::ApplicationModel::Contacts::Contact *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::ApplicationModel::Contacts::Contact *>,Windows::Internal::INilDelegate,CSelectedContactsResult<Windows::ApplicationModel::Contacts::IContact>,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        void (__fastcall ***a5)(_QWORD, __int64))
{
  void (__fastcall ***v6)(_QWORD, __int64); // r14
  int v7; // esi
  __int64 v8; // rdi
  __int64 v9; // rax
  unsigned int v11; // [rsp+20h] [rbp-18h] BYREF
  __int64 v12; // [rsp+28h] [rbp-10h]
  __int64 v13; // [rsp+50h] [rbp+18h] BYREF

  v13 = a3;
  v12 = -2LL;
  v11 = 0;
  *a1 = 0LL;
  v6 = a5;
  if ( !a5 )
    return (unsigned int)-2147024882;
  Microsoft::WRL::Details::Make<Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::ApplicationModel::Contacts::Contact *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::ApplicationModel::Contacts::Contact *>,CSelectedContactsResult<Windows::ApplicationModel::Contacts::IContact>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>,Windows::Internal::ComTaskPoolHandler,unsigned short const * const &,enum TrustLevel &>(
    (__int64)&a5,
    a2,
    &v13,
    &v11);
  v8 = (__int64)a5;
  if ( !a5 )
  {
    v7 = -2147024882;
LABEL_9:
    if ( v6 )
      (**v6)(v6, 1LL);
    goto LABEL_11;
  }
  v7 = Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::ApplicationModel::Contacts::Contact *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::ApplicationModel::Contacts::Contact *>,CSelectedContactsResult<Windows::ApplicationModel::Contacts::IContact>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::AttachCallbackAndStart(
         a5,
         v6);
  v6 = 0LL;
  if ( v7 >= 0 )
  {
    v9 = v8;
    v8 = 0LL;
    a5 = 0LL;
    if ( v9 )
      v9 += 152LL;
    *a1 = v9;
    goto LABEL_9;
  }
LABEL_11:
  if ( v8 )
  {
    a5 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v8 + 8) + 16LL))(v8 + 8);
  }
  return (unsigned int)v7;
}
