/*
 * XREFs of IppSendErrorList
 * Callers:
 *     IppFlushDropQueue
 *     Ipv4pSendRedirect
 *     Ipv6pFragmentPacketHelper
 * Callees:
 *     IppSendError
 */

void __fastcall IppSendErrorList(char a1, __int64 a2, _QWORD *a3, char a4, char a5, int a6)
{
  _QWORD *v7; // rbx

  if ( a3 )
  {
    v7 = a3;
    do
    {
      IppSendError(a1, a2, (__int64)v7, a4, a5, a6, 0);
      v7 = (_QWORD *)*v7;
    }
    while ( v7 );
  }
}
