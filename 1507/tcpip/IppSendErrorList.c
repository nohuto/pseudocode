/*
 * XREFs of IppSendErrorList @ 0x1C0162004
 * Callers:
 *     Ipv6pValidateNetBuffer @ 0x1C00659A0 (Ipv6pValidateNetBuffer.c)
 *     Ipv4pProcessOptions @ 0x1C01769C4 (Ipv4pProcessOptions.c)
 *     Ipv4pSendRedirect @ 0x1C0177CB0 (Ipv4pSendRedirect.c)
 * Callees:
 *     IppSendError @ 0x1C00521C0 (IppSendError.c)
 */

__int64 __fastcall IppSendErrorList(char a1, __int64 a2, _QWORD *a3, char a4, char a5, int a6)
{
  _QWORD *v7; // rbx
  __int64 result; // rax

  if ( a3 )
  {
    v7 = a3;
    do
    {
      result = IppSendError(a1, a2, (__int64)v7, a4, a5, a6, 0);
      v7 = (_QWORD *)*v7;
    }
    while ( v7 );
  }
  return result;
}
