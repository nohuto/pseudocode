/*
 * XREFs of ?Run@?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_fce4564f98db0079c4e15ad2d20d3736_@@@Internal@Windows@@VCHSTRINGResult@23@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAVCHSTRINGResult@23@@Z @ 0x1801D7100
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_fce4564f98db0079c4e15ad2d20d3736_::operator() @ 0x1801D2F18 (_lambda_fce4564f98db0079c4e15ad2d20d3736_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_fce4564f98db0079c4e15ad2d20d3736_>,Windows::Internal::CHSTRINGResult>::Run(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4)
{
  if ( a2 == 1 && a3 >= 0 )
    return (unsigned int)lambda_fce4564f98db0079c4e15ad2d20d3736_::operator()(a1 + 8, a4);
  return (unsigned int)a3;
}
