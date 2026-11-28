/*
 * XREFs of ?Run@?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_660fa29ce8d114f5ebc77ceb99aeb07c_@@@Internal@Windows@@VCHSTRINGResult@23@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAVCHSTRINGResult@23@@Z @ 0x1801D7070
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_660fa29ce8d114f5ebc77ceb99aeb07c_::operator() @ 0x1801D2AEC (_lambda_660fa29ce8d114f5ebc77ceb99aeb07c_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_660fa29ce8d114f5ebc77ceb99aeb07c_>,Windows::Internal::CHSTRINGResult>::Run(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4)
{
  if ( a2 == 1 && a3 >= 0 )
    return (unsigned int)lambda_660fa29ce8d114f5ebc77ceb99aeb07c_::operator()(a1 + 8, a4);
  return (unsigned int)a3;
}
