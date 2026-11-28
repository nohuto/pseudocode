/*
 * XREFs of ?ResumePickSingleFileAsync@CFileOpenPickerStatics@@UEAAJPEAPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@Z @ 0x18040B490
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$MakeAsyncHelper@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@23@UINilDelegate@Internal@3@V?$CMarshaledInterfaceResult@UIStorageFile@Storage@Windows@@@63@VComTaskPoolHandler@63@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@V?$CMarshaledInterfaceResult@UIStorageFile@Storage@Windows@@@Internal@Windows@@@01@@Z @ 0x1803FBF38 (--$MakeAsyncHelper@U-$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U-$I.c)
 */

__int64 __fastcall CFileOpenPickerStatics::ResumePickSingleFileAsync(__int64 a1, __int64 *a2)
{
  _QWORD *v3; // rax
  __int64 v4; // r9
  _DWORD v6[6]; // [rsp+30h] [rbp-18h] BYREF

  v6[2] = 0;
  v6[0] = 3;
  v6[1] = 128;
  v3 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
    *v3 = &Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_d068ff63ac8515a1d4888beee21b2e0e_>,Windows::Internal::CMarshaledInterfaceResult<Windows::Storage::IStorageFile>>::`vftable';
  return Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Windows::Internal::INilDelegate,Windows::Internal::CMarshaledInterfaceResult<Windows::Storage::IStorageFile>,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
           a2,
           (__int64)v6,
           (__int64)L"Windows.Foundation.IAsyncOperation`1<Windows.Storage.StorageFile>",
           v4,
           (__int64)v3);
}
