/*
 * XREFs of _lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_::_lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_ @ 0x1804B9EC4
 * Callers:
 *     ?RequestAddFolderAsync@CStorageLibraryUI@@UEAAJPEAPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@@Z @ 0x1804BAC00 (-RequestAddFolderAsync@CStorageLibraryUI@@UEAAJPEAPEAU-$IAsyncOperation@PEAVStorageFolder@Storag.c)
 * Callees:
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x180020E48 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 *__fastcall lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_::_lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_(
        __int64 *a1,
        __int64 *a2,
        const struct Windows::Internal::AsyncWindowOperation *a3,
        __int64 *a4)
{
  __int64 v4; // rsi

  v4 = *a2;
  *a1 = *a2;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation((Windows::Internal::AsyncWindowOperation *)(a1 + 1), a3);
  a1[5] = *a4;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(a1 + 5);
  return a1;
}
