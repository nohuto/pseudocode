/*
 * XREFs of ??0?$COperationLambda1@V?$CCallAsyncStagedLambda@V_lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_@@@Internal@Windows@@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@UIShellItem@@@Internal@Windows@@QEAA@PEAUIShellItem@@AEBV_lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_@@@Z @ 0x1804B9F48
 * Callers:
 *     ??$MakeStagedAsyncOperation@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@PEAVStorageFolder@Storage@Windows@@VComTaskPoolHandler@Internal@4@UIShellItem@@V_lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@1@W4TrustLevel@@PEAUIShellItem@@AEBV_lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_@@@Z @ 0x1804B9E58 (--$MakeStagedAsyncOperation@V-$CStorageItemResult@UIStorageFolder@Storage@Windows@@_ea_1804B9E58.c)
 * Callees:
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x180020E48 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Initialize@UIShellItem@@@?$GitPtrSupportsAgile@UIShellItem@@@Internal@Windows@@QEAAJPEAUIShellItem@@@Z @ 0x1804B9BB4 (--$Initialize@UIShellItem@@@-$GitPtrSupportsAgile@UIShellItem@@@Internal@Windows@@QEAAJPEAUIShel.c)
 */

__int64 __fastcall Windows::Internal::COperationLambda1<Windows::Internal::CCallAsyncStagedLambda<_lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_>,CStorageItemResult<Windows::Storage::IStorageFolder>,IShellItem>::COperationLambda1<Windows::Internal::CCallAsyncStagedLambda<_lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_>,CStorageItemResult<Windows::Storage::IStorageFolder>,IShellItem>(
        __int64 a1,
        IUnknown *a2,
        __int64 *a3)
{
  __int64 v6; // rsi

  *(_QWORD *)a1 = &Windows::Internal::COperationLambda1<Windows::Internal::CCallAsyncStagedLambda<_lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_>,CStorageItemResult<Windows::Storage::IStorageFolder>,IShellItem>::`vftable';
  *(_QWORD *)(a1 + 16) = 0LL;
  v6 = *a3;
  *(_QWORD *)(a1 + 24) = *a3;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)(a1 + 32),
    (const struct Windows::Internal::AsyncWindowOperation *)(a3 + 1));
  *(_QWORD *)(a1 + 64) = a3[5];
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)(a1 + 64));
  *(_DWORD *)(a1 + 8) = Windows::Internal::GitPtrSupportsAgile<IShellItem>::Initialize<IShellItem>(
                          (__int64 *)(a1 + 16),
                          a2);
  return a1;
}
