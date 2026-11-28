/*
 * XREFs of ?Run@?$COperationLambda1@V?$CCallAsyncStagedLambda@V_lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_@@@Internal@Windows@@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@UIShellItem@@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAV?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@@Z @ 0x1804BAEB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$CopyLocal@UIShellItem@@@?$GitPtrSupportsAgile@UIShellItem@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1804B99E8 (--$CopyLocal@UIShellItem@@@-$GitPtrSupportsAgile@UIShellItem@@@Internal@Windows@@QEAAJV-$ComPtrR.c)
 *     _lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_::operator() @ 0x1804BA2A4 (_lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambda1<Windows::Internal::CCallAsyncStagedLambda<_lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_>,CStorageItemResult<Windows::Storage::IStorageFolder>,IShellItem>::Run(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4)
{
  int v5; // eax
  __int64 v6; // r9
  __int64 *v9; // rcx
  unsigned int v10; // ebx
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  v5 = a3;
  v6 = 0LL;
  if ( a3 >= 0 )
    v5 = *(_DWORD *)(a1 + 8);
  v12 = 0LL;
  if ( v5 >= 0 && a2 == 1 )
  {
    v9 = (__int64 *)(a1 + 16);
    if ( *v9 )
    {
      v5 = Windows::Internal::GitPtrSupportsAgile<IShellItem>::CopyLocal<IShellItem>(v9, &v12);
      v6 = v12;
    }
    else
    {
      v5 = 0;
    }
  }
  v10 = lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_::operator()(a1 + 24, a2, v5, v6, a4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return v10;
}
