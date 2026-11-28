/*
 * XREFs of FlpUpdateSlowPathCounters @ 0x1400D4650
 * Callers:
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1400D3D48 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 *     FlpFlushPackets @ 0x14014E2E0 (FlpFlushPackets.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall FlpUpdateSlowPathCounters(unsigned int a1, __int16 a2, unsigned int a3, char a4, char a5)
{
  int v5; // r9d
  unsigned __int64 result; // rax
  int v7; // r9d

  if ( a2 == 2 )
  {
    v5 = a4 & 2;
    if ( a5 )
    {
      if ( v5 )
        *((_QWORD *)TcpipGlobalCounters + 40 * a1 + 1) += a3;
      result = a3;
      *((_QWORD *)TcpipGlobalCounters + 40 * a1 + 2) += a3;
    }
    else
    {
      if ( v5 )
        _InterlockedAdd64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 1, a3);
      result = (unsigned __int64)TcpipGlobalInterlockedCounters;
      _InterlockedAdd64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 2, a3);
    }
  }
  else if ( a2 == 23 )
  {
    v7 = a4 & 2;
    if ( a5 )
    {
      if ( v7 )
        *((_QWORD *)TcpipGlobalCounters + 40 * a1 + 5) += a3;
      result = a3;
      *((_QWORD *)TcpipGlobalCounters + 40 * a1 + 6) += a3;
    }
    else
    {
      if ( v7 )
        _InterlockedAdd64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 5, a3);
      result = (unsigned __int64)TcpipGlobalInterlockedCounters;
      _InterlockedAdd64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 6, a3);
    }
  }
  return result;
}
