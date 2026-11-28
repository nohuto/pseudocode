/*
 * XREFs of ??_E?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_0c0de7fa8c3ffc96b4ea62e6ff9694f9_@@@Internal@Windows@@V?$CMarshaledInterfaceResult@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@23@@Internal@Windows@@UEAAPEAXI@Z @ 0x1803BB570
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_0c0de7fa8c3ffc96b4ea62e6ff9694f9_::__lambda_0c0de7fa8c3ffc96b4ea62e6ff9694f9_ @ 0x1803B8814 (_lambda_0c0de7fa8c3ffc96b4ea62e6ff9694f9_--__lambda_0c0de7fa8c3ffc96b4ea62e6ff9694f9_.c)
 */

LPSTREAM **__fastcall Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_0c0de7fa8c3ffc96b4ea62e6ff9694f9_>,Windows::Internal::CMarshaledInterfaceResult<Windows::Storage::Streams::IRandomAccessStreamWithContentType>>::`vector deleting destructor'(
        LPSTREAM **a1,
        volatile int *a2)
{
  char v3; // bl

  v3 = (char)a2;
  lambda_0c0de7fa8c3ffc96b4ea62e6ff9694f9_::__lambda_0c0de7fa8c3ffc96b4ea62e6ff9694f9_(a1 + 1, a2);
  *a1 = (LPSTREAM *)&CCrashDetector::CHandler::`vftable';
  if ( (v3 & 1) != 0 )
    operator delete(a1);
  return a1;
}
