/*
 * XREFs of _lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_::__lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_ @ 0x1804BA15C
 * Callers:
 *     ??_E?$COperationLambda1@V?$CCallAsyncStagedLambda@V_lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_@@@Internal@Windows@@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@UIShellItem@@@Internal@Windows@@UEAAPEAXI@Z @ 0x1804BA6D0 (--_E-$COperationLambda1@V-$CCallAsyncStagedLambda@V_lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_@@@I.c)
 *     ?RequestAddFolderAsync@CStorageLibraryUI@@UEAAJPEAPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@@Z @ 0x1804BAC00 (-RequestAddFolderAsync@CStorageLibraryUI@@UEAAJPEAPEAU-$IAsyncOperation@PEAVStorageFolder@Storag.c)
 * Callees:
 *     ??1AsyncWindowOperation@Internal@Windows@@QEAA@XZ @ 0x180020EB0 (--1AsyncWindowOperation@Internal@Windows@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_::__lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_(__int64 *a1)
{
  __int64 v1; // rsi
  __int64 v3; // rsi

  v1 = a1[5];
  if ( v1 )
  {
    a1[5] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  Windows::Internal::AsyncWindowOperation::~AsyncWindowOperation((Windows::Internal::AsyncWindowOperation *)(a1 + 1));
  v3 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
