/*
 * XREFs of TcpTimerUpdateOnDemandQuotas @ 0x1400467E0
 * Callers:
 *     TcpResetSend @ 0x14000AD04 (TcpResetSend.c)
 *     TcpGetIsn @ 0x14003C2E4 (TcpGetIsn.c)
 * Callees:
 *     TcpUpdateIsnGenerator @ 0x140046830 (TcpUpdateIsnGenerator.c)
 */

__int64 __fastcall TcpTimerUpdateOnDemandQuotas(_DWORD *a1, unsigned int a2)
{
  __int64 result; // rax
  bool v3; // sf

  result = a2 - a1[48];
  if ( (unsigned int)result >= 0xA )
  {
    v3 = (int)a1[56] < 0;
    a1[48] = a2;
    if ( v3 )
      ++a1[57];
    a1[56] = 50;
    return TcpUpdateIsnGenerator(a2);
  }
  return result;
}
