/*
 * XREFs of ??_G?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_f8455d370b8b5ef3c9f0d7a1fefd9ccb_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@@Internal@Windows@@UEAAPEAXI@Z @ 0x1801D3370
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_f8455d370b8b5ef3c9f0d7a1fefd9ccb_::__lambda_f8455d370b8b5ef3c9f0d7a1fefd9ccb_ @ 0x1801D25CC (_lambda_f8455d370b8b5ef3c9f0d7a1fefd9ccb_--__lambda_f8455d370b8b5ef3c9f0d7a1fefd9ccb_.c)
 */

LPVOID *__fastcall Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_f8455d370b8b5ef3c9f0d7a1fefd9ccb_>,Windows::Internal::CBasicResult<unsigned char,0>>::`scalar deleting destructor'(
        LPVOID *a1,
        char a2)
{
  lambda_f8455d370b8b5ef3c9f0d7a1fefd9ccb_::__lambda_f8455d370b8b5ef3c9f0d7a1fefd9ccb_(a1 + 1);
  *a1 = &Windows::Internal::AsyncCallbackBase<CSelectedContactsResult<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *>>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
