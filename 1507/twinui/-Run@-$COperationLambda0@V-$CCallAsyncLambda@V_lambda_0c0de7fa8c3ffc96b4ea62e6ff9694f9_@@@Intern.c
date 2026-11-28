/*
 * XREFs of ?Run@?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_0c0de7fa8c3ffc96b4ea62e6ff9694f9_@@@Internal@Windows@@V?$CMarshaledInterfaceResult@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@23@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAV?$CMarshaledInterfaceResult@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@23@@Z @ 0x1803C7D10
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_0c0de7fa8c3ffc96b4ea62e6ff9694f9_::operator() @ 0x1803B9BF8 (_lambda_0c0de7fa8c3ffc96b4ea62e6ff9694f9_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_0c0de7fa8c3ffc96b4ea62e6ff9694f9_>,Windows::Internal::CMarshaledInterfaceResult<Windows::Storage::Streams::IRandomAccessStreamWithContentType>>::Run(
        __int64 a1,
        int a2,
        int a3,
        LPSTREAM **a4)
{
  if ( a2 == 1 && a3 >= 0 )
    return (unsigned int)lambda_0c0de7fa8c3ffc96b4ea62e6ff9694f9_::operator()((_QWORD *)(a1 + 8), a4);
  return (unsigned int)a3;
}
