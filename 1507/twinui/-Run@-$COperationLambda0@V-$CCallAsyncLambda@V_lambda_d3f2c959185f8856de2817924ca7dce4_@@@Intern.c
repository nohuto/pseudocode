/*
 * XREFs of ?Run@?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_d3f2c959185f8856de2817924ca7dce4_@@@Internal@Windows@@V?$CBasicResult@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@$0A@@23@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAV?$CBasicResult@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@$0A@@23@@Z @ 0x18037A4F0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_d3f2c959185f8856de2817924ca7dce4_::operator() @ 0x180379574 (_lambda_d3f2c959185f8856de2817924ca7dce4_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_d3f2c959185f8856de2817924ca7dce4_>,Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::BackgroundAccessStatus,0>>::Run(
        __int64 a1,
        int a2,
        int a3,
        Windows::Internal::CResultBase *a4)
{
  if ( a2 == 1 && a3 >= 0 )
    return (unsigned int)lambda_d3f2c959185f8856de2817924ca7dce4_::operator()((_QWORD *)(a1 + 8), a4);
  return (unsigned int)a3;
}
