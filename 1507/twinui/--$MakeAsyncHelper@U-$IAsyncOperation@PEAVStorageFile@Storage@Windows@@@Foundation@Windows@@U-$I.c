/*
 * XREFs of ??$MakeAsyncHelper@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@23@UINilDelegate@Internal@3@V?$CMarshaledInterfaceResult@UIStorageFile@Storage@Windows@@@63@VComTaskPoolHandler@63@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@V?$CMarshaledInterfaceResult@UIStorageFile@Storage@Windows@@@Internal@Windows@@@01@@Z @ 0x1803FBF38
 * Callers:
 *     ?ResumePickSingleFileAsync@CFileOpenPickerStatics@@UEAAJPEAPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@Z @ 0x18040B490 (-ResumePickSingleFileAsync@CFileOpenPickerStatics@@UEAAJPEAPEAU-$IAsyncOperation@PEAVStorageFile.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$AsyncOperation@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@23@V?$CMarshaledInterfaceResult@UIStorageFile@Storage@Windows@@@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@VComTaskPoolHandler@23@AEBQEBGAEAW4TrustLevel@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$AsyncOperation@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@23@V?$CMarshaledInterfaceResult@UIStorageFile@Storage@Windows@@@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@@12@$$QEAVComTaskPoolHandler@Internal@Windows@@AEBQEBGAEAW4TrustLevel@@@Z @ 0x1803F9B84 (--$Make@V-$AsyncOperation@U-$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Window.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Windows::Internal::INilDelegate,Windows::Internal::CMarshaledInterfaceResult<Windows::Storage::IStorageFile>,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  void (__fastcall ***v6)(_QWORD, __int64); // rdi
  int v7; // esi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rdi
  unsigned int v12; // [rsp+20h] [rbp-18h] BYREF
  __int64 v13; // [rsp+28h] [rbp-10h]
  __int64 v14; // [rsp+50h] [rbp+18h] BYREF

  v14 = a3;
  v13 = -2LL;
  v12 = 0;
  *a1 = 0LL;
  v6 = (void (__fastcall ***)(_QWORD, __int64))a5;
  if ( !a5 )
    return (unsigned int)-2147024882;
  Microsoft::WRL::Details::Make<Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Windows::Internal::CMarshaledInterfaceResult<Windows::Storage::IStorageFile>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>,Windows::Internal::ComTaskPoolHandler,unsigned short const * const &,enum TrustLevel &>(
    (__int64)&a5,
    a2,
    &v14,
    &v12);
  v8 = a5;
  if ( !a5 )
  {
    v7 = -2147024882;
LABEL_9:
    if ( v6 )
      (**v6)(v6, 1LL);
    goto LABEL_11;
  }
  *(_QWORD *)(a5 + 224) = v6;
  v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v8 + 8) + 104LL))(v8 + 8);
  v6 = 0LL;
  if ( v7 >= 0 )
  {
    v9 = a5;
    a5 = 0LL;
    if ( v9 )
      v9 += 152LL;
    *a1 = v9;
    goto LABEL_9;
  }
LABEL_11:
  v10 = a5;
  if ( a5 )
  {
    a5 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v10 + 8) + 16LL))(v10 + 8);
  }
  return (unsigned int)v7;
}
