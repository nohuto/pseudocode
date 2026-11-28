/*
 * XREFs of TcpCcmIncreaseCwndInCongestionAvoidance @ 0x14010CA80
 * Callers:
 *     DctcpCumulativeAck @ 0x1400EEE3C (DctcpCumulativeAck.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpCcmIncreaseCwndInCongestionAvoidance(
        unsigned int *a1,
        _DWORD *a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  __int64 result; // rax

  *a2 += a5 / a6;
  result = *a1;
  if ( *a2 >= (unsigned int)result )
  {
    result = (unsigned int)(a3 + result);
    if ( (unsigned int)result < a4 )
      a4 = result;
    *a1 = a4;
    *a2 = 0;
  }
  return result;
}
