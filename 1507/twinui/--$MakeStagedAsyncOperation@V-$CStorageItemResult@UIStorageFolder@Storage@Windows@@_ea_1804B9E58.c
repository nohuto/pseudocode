/*
 * XREFs of ??$MakeStagedAsyncOperation@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@PEAVStorageFolder@Storage@Windows@@VComTaskPoolHandler@Internal@4@UIShellItem@@V_lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@1@W4TrustLevel@@PEAUIShellItem@@AEBV_lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_@@@Z @ 0x1804B9E58
 * Callers:
 *     ?RequestAddFolderAsync@CStorageLibraryUI@@UEAAJPEAPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@@Z @ 0x1804BAC00 (-RequestAddFolderAsync@CStorageLibraryUI@@UEAAJPEAPEAU-$IAsyncOperation@PEAVStorageFolder@Storag.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$COperationLambda1@V?$CCallAsyncStagedLambda@V_lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_@@@Internal@Windows@@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@UIShellItem@@@Internal@Windows@@QEAA@PEAUIShellItem@@AEBV_lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_@@@Z @ 0x1804B9F48 (--0-$COperationLambda1@V-$CCallAsyncStagedLambda@V_lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_@@@In.c)
 */

__int64 __fastcall Windows::Internal::MakeStagedAsyncOperation<CStorageItemResult<Windows::Storage::IStorageFolder>,Windows::Storage::StorageFolder *,Windows::Internal::ComTaskPoolHandler,IShellItem,_lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_>(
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
    v10 = (void (__fastcall ***)(_QWORD, __int64))Windows::Internal::COperationLambda1<Windows::Internal::CCallAsyncStagedLambda<_lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_>,CStorageItemResult<Windows::Storage::IStorageFolder>,IShellItem>::COperationLambda1<Windows::Internal::CCallAsyncStagedLambda<_lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_>,CStorageItemResult<Windows::Storage::IStorageFolder>,IShellItem>(
                                                    v8,
                                                    a4,
                                                    a5);
  return Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>,Windows::Internal::INilDelegate,CStorageItemResult<Windows::Storage::IStorageFolder>,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
           a2,
           a1,
           (__int64)L"Windows.Foundation.IAsyncOperation`1<Windows.Storage.StorageFolder>",
           v9,
           v10);
}
