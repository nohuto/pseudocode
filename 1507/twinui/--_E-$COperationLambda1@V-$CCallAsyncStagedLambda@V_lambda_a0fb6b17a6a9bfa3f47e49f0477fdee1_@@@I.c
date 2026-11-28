/*
 * XREFs of ??_E?$COperationLambda1@V?$CCallAsyncStagedLambda@V_lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_@@@Internal@Windows@@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@UIShellItem@@@Internal@Windows@@UEAAPEAXI@Z @ 0x1804BA6D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_::__lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_ @ 0x1804BA15C (_lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_--__lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_.c)
 */

__int64 *__fastcall Windows::Internal::COperationLambda1<Windows::Internal::CCallAsyncStagedLambda<_lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_>,CStorageItemResult<Windows::Storage::IStorageFolder>,IShellItem>::`vector deleting destructor'(
        __int64 *a1,
        char a2)
{
  lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_::__lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_(a1 + 3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 2);
  *a1 = (__int64)&Windows::Internal::AsyncCallbackBase<CSelectedContactsResult<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *>>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
