/*
 * XREFs of IppSendErrorList @ 0x1400FDC90
 * Callers:
 *     IppFlushDropQueue @ 0x14001B4DC (IppFlushDropQueue.c)
 *     Ipv6pFragmentPacketHelper @ 0x14014AEF0 (Ipv6pFragmentPacketHelper.c)
 *     Ipv4pSendRedirect @ 0x1401A4150 (Ipv4pSendRedirect.c)
 * Callees:
 *     IppSendError @ 0x1400FDF54 (IppSendError.c)
 */

__int64 __fastcall IppSendErrorList(unsigned __int8 a1, __int64 a2, _QWORD *a3, unsigned __int8 a4, char a5, int a6)
{
  _QWORD *v7; // rbx
  __int64 result; // rax
  int v11; // [rsp+20h] [rbp-38h]
  int v12; // [rsp+30h] [rbp-28h]

  if ( a3 )
  {
    v7 = a3;
    do
    {
      LOBYTE(v12) = 0;
      LOBYTE(v11) = a5;
      result = IppSendError(a1, a2, v7, a4, v11, a6, v12);
      v7 = (_QWORD *)*v7;
    }
    while ( v7 );
  }
  return result;
}
