/*
 * XREFs of TcpTimerUpdateOnDemandQuotas @ 0x1C0125878
 * Callers:
 *     TcpResetSend @ 0x1C00ACD4C (TcpResetSend.c)
 *     TcpGetIsn @ 0x1C0125BB0 (TcpGetIsn.c)
 * Callees:
 *     TcpUpdateIsnGenerator @ 0x1C0126068 (TcpUpdateIsnGenerator.c)
 */

__int64 __fastcall TcpTimerUpdateOnDemandQuotas(_DWORD *a1, unsigned int a2)
{
  __int64 result; // rax
  bool v3; // sf

  result = a2 - a1[82];
  if ( (unsigned int)result >= 0xA )
  {
    v3 = (int)a1[91] < 0;
    a1[82] = a2;
    if ( v3 )
      ++a1[92];
    a1[91] = 50;
    return TcpUpdateIsnGenerator(a2);
  }
  return result;
}
