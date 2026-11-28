/*
 * XREFs of TcpCreateAndConnectTcbRateLimitWorkQueueRoutine @ 0x1C011D6B0
 * Callers:
 *     <none>
 * Callees:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C002F110 (TcpCreateAndConnectTcbRateLimitComplete.c)
 */

__int64 __fastcall TcpCreateAndConnectTcbRateLimitWorkQueueRoutine(_QWORD *a1)
{
  unsigned __int16 *v2; // rcx
  __int64 result; // rax

  do
  {
    v2 = (unsigned __int16 *)(a1 - 60);
    a1 = (_QWORD *)*a1;
    *((_QWORD *)v2 + 60) = 0LL;
    result = TcpCreateAndConnectTcbRateLimitComplete(v2);
  }
  while ( a1 );
  return result;
}
