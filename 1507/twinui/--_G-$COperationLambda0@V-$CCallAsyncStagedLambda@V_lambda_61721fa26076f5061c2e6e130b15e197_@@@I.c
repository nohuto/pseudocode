/*
 * XREFs of ??_G?$COperationLambda0@V?$CCallAsyncStagedLambda@V_lambda_61721fa26076f5061c2e6e130b15e197_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@@Internal@Windows@@UEAAPEAXI@Z @ 0x1801E3040
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_61721fa26076f5061c2e6e130b15e197_::__lambda_61721fa26076f5061c2e6e130b15e197_ @ 0x1801E297C (_lambda_61721fa26076f5061c2e6e130b15e197_--__lambda_61721fa26076f5061c2e6e130b15e197_.c)
 */

_QWORD *__fastcall Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncStagedLambda<_lambda_61721fa26076f5061c2e6e130b15e197_>,Windows::Internal::CBasicResult<unsigned char,0>>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  lambda_61721fa26076f5061c2e6e130b15e197_::__lambda_61721fa26076f5061c2e6e130b15e197_((Windows::Internal::AsyncWindowOperation *)(a1 + 1));
  *a1 = &Windows::Internal::AsyncCallbackBase<CSelectedContactsResult<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *>>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
