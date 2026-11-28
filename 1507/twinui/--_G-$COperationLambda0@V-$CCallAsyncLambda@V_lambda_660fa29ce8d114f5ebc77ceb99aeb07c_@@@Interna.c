/*
 * XREFs of ??_G?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_660fa29ce8d114f5ebc77ceb99aeb07c_@@@Internal@Windows@@VCHSTRINGResult@23@@Internal@Windows@@UEAAPEAXI@Z @ 0x1801D32D0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_660fa29ce8d114f5ebc77ceb99aeb07c_::__lambda_660fa29ce8d114f5ebc77ceb99aeb07c_ @ 0x1801D2578 (_lambda_660fa29ce8d114f5ebc77ceb99aeb07c_--__lambda_660fa29ce8d114f5ebc77ceb99aeb07c_.c)
 */

_QWORD *__fastcall Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_660fa29ce8d114f5ebc77ceb99aeb07c_>,Windows::Internal::CHSTRINGResult>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  lambda_660fa29ce8d114f5ebc77ceb99aeb07c_::__lambda_660fa29ce8d114f5ebc77ceb99aeb07c_((__int64)(a1 + 1));
  *a1 = &Windows::Internal::AsyncCallbackBase<CSelectedContactsResult<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *>>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
