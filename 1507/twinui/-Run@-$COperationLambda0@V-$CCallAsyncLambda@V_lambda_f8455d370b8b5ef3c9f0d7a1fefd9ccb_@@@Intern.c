/*
 * XREFs of ?Run@?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_f8455d370b8b5ef3c9f0d7a1fefd9ccb_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAV?$CBasicResult@E$0A@@23@@Z @ 0x1801D70D0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_f8455d370b8b5ef3c9f0d7a1fefd9ccb_::operator() @ 0x1801D2D7C (_lambda_f8455d370b8b5ef3c9f0d7a1fefd9ccb_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_f8455d370b8b5ef3c9f0d7a1fefd9ccb_>,Windows::Internal::CBasicResult<unsigned char,0>>::Run(
        __int64 a1,
        int a2,
        int a3,
        IUnknown **a4)
{
  if ( a2 == 1 && a3 >= 0 )
    return (unsigned int)lambda_f8455d370b8b5ef3c9f0d7a1fefd9ccb_::operator()(a1 + 8, a4);
  return (unsigned int)a3;
}
