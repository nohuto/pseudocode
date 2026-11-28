/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_0e153ef6b42f99a28055a976238d06b8__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::AlarmAccessStatus_0___::Run @ 0x18025E7E0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_0e153ef6b42f99a28055a976238d06b8_::operator() @ 0x18025D790 (_lambda_0e153ef6b42f99a28055a976238d06b8_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar_0__lambda_0e153ef6b42f99a28055a976238d06b8__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::AlarmAccessStatus_0___::Run(
        __int64 a1,
        int a2,
        int a3,
        Windows::Internal::CResultBase *a4)
{
  if ( a3 >= 0 )
    a3 = *(_DWORD *)(a1 + 24);
  if ( a2 == 1 && a3 >= 0 )
    return (unsigned int)lambda_0e153ef6b42f99a28055a976238d06b8_::operator()((__int64 *)(a1 + 8), a4);
  return (unsigned int)a3;
}
