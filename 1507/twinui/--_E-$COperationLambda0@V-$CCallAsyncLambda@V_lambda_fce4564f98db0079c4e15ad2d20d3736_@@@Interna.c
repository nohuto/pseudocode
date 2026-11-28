/*
 * XREFs of ??_E?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_fce4564f98db0079c4e15ad2d20d3736_@@@Internal@Windows@@VCHSTRINGResult@23@@Internal@Windows@@UEAAPEAXI@Z @ 0x1801D33C0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_fce4564f98db0079c4e15ad2d20d3736_::__lambda_fce4564f98db0079c4e15ad2d20d3736_ @ 0x1801D25F4 (_lambda_fce4564f98db0079c4e15ad2d20d3736_--__lambda_fce4564f98db0079c4e15ad2d20d3736_.c)
 */

_QWORD *__fastcall Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_fce4564f98db0079c4e15ad2d20d3736_>,Windows::Internal::CHSTRINGResult>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  lambda_fce4564f98db0079c4e15ad2d20d3736_::__lambda_fce4564f98db0079c4e15ad2d20d3736_((__int64)(a1 + 1));
  *a1 = &Windows::Internal::AsyncCallbackBase<CSelectedContactsResult<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *>>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
