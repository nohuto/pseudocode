/*
 * XREFs of ?Run@?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_9f5396b6e9a30fcd61266f6e0b62f039_@@@Internal@Windows@@VCNoResult@23@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAVCNoResult@23@@Z @ 0x1801D70A0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_9f5396b6e9a30fcd61266f6e0b62f039_::operator() @ 0x1801D2C50 (_lambda_9f5396b6e9a30fcd61266f6e0b62f039_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_9f5396b6e9a30fcd61266f6e0b62f039_>,Windows::Internal::CNoResult>::Run(
        __int64 a1,
        int a2,
        int a3)
{
  if ( a2 == 1 && a3 >= 0 )
    return (unsigned int)lambda_9f5396b6e9a30fcd61266f6e0b62f039_::operator()((__int64 *)(a1 + 8));
  return (unsigned int)a3;
}
