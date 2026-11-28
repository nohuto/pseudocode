/*
 * XREFs of TcpMppNotifyConsumerStop @ 0x140168648
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x140046950 (TcpPeriodicTimeoutHandler.c)
 *     TcpTimerMppTimeoutHandler @ 0x140046E20 (TcpTimerMppTimeoutHandler.c)
 * Callees:
 *     TcpMppCheckNewEpisode @ 0x1400FDBC0 (TcpMppCheckNewEpisode.c)
 *     TcpMppStartEpoch @ 0x140168B3C (TcpMppStartEpoch.c)
 *     TcpMppStopEpisode @ 0x140168E54 (TcpMppStopEpisode.c)
 *     TcpMppStopEpoch @ 0x140169024 (TcpMppStopEpoch.c)
 */

__int64 __fastcall TcpMppNotifyConsumerStop(unsigned int a1, unsigned int a2, signed __int32 a3)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd((_DWORD *)&qword_140235A00 + 1, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    result = (unsigned int)_InterlockedCompareExchange(&dword_140235A08, a3 + 1, a3);
    if ( a3 == (_DWORD)result )
    {
      TcpMppCheckNewEpisode(a1, a2);
      TcpMppStopEpoch();
      if ( LODWORD(TcpMpcb[2 * (qword_140235A00 & 1) + 1]) || !dword_140235A18 )
        return TcpMppStartEpoch(a1, a2, 0LL);
      else
        return TcpMppStopEpisode();
    }
  }
  return result;
}
