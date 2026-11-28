/*
 * XREFs of ??$MakeStagedAsyncOperation@V?$CStorageItemResult@UIStorageFile@Storage@Windows@@@@PEAVStorageFile@Storage@Windows@@VComTaskPoolHandler@Internal@4@UIPickerInitializationInfo@@V_lambda_70f448eccc53cada75e69d16ca747ec7_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@1@W4TrustLevel@@PEAUIPickerInitializationInfo@@AEBV_lambda_70f448eccc53cada75e69d16ca747ec7_@@@Z @ 0x1803FC240
 * Callers:
 *     ??$CreateSingleStorageObjectOperation@UIStorageFile@Storage@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@3@@@YAJPEAUIPickerInitializationInfo@@W4ITEM_TYPE@@PEAPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@Z @ 0x1803F9320 (--$CreateSingleStorageObjectOperation@UIStorageFile@Storage@Windows@@U-$IAsyncOperation@PEAVStor.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$COperationLambda1@V?$CCallAsyncStagedLambda@V_lambda_70f448eccc53cada75e69d16ca747ec7_@@@Internal@Windows@@V?$CStorageItemResult@UIStorageFile@Storage@Windows@@@@UIPickerInitializationInfo@@@Internal@Windows@@QEAA@PEAUIPickerInitializationInfo@@AEBV_lambda_70f448eccc53cada75e69d16ca747ec7_@@@Z @ 0x1803FE1A0 (--0-$COperationLambda1@V-$CCallAsyncStagedLambda@V_lambda_70f448eccc53cada75e69d16ca747ec7_@@@In.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::MakeStagedAsyncOperation<CStorageItemResult<Windows::Storage::IStorageFile>,Windows::Storage::StorageFile *,Windows::Internal::ComTaskPoolHandler,IPickerInitializationInfo,_lambda_70f448eccc53cada75e69d16ca747ec7_>(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  void *v8; // rcx
  __int64 v9; // r9
  void (__fastcall ***v10)(_QWORD, __int64); // rax

  v8 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = 0LL;
  if ( v8 )
    v10 = (void (__fastcall ***)(_QWORD, __int64))Windows::Internal::COperationLambda1<Windows::Internal::CCallAsyncStagedLambda<_lambda_70f448eccc53cada75e69d16ca747ec7_>,CStorageItemResult<Windows::Storage::IStorageFile>,IPickerInitializationInfo>::COperationLambda1<Windows::Internal::CCallAsyncStagedLambda<_lambda_70f448eccc53cada75e69d16ca747ec7_>,CStorageItemResult<Windows::Storage::IStorageFile>,IPickerInitializationInfo>(
                                                    v8,
                                                    a4,
                                                    a5);
  return Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Windows::Internal::INilDelegate,CStorageItemResult<Windows::Storage::IStorageFile>,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
           a2,
           a1,
           (__int64)L"Windows.Foundation.IAsyncOperation`1<Windows.Storage.StorageFile>",
           v9,
           v10);
}
