/*
 * XREFs of TcpMppNotifyConsumerStop
 * Callers:
 *     TcpPeriodicTimeoutHandler
 *     TcpTimerMppTimeoutHandler
 * Callees:
 *     TcpMppCheckNewEpisode
 *     TcpMppStartEpoch
 *     TcpMppStopEpisode
 *     TcpMppStopEpoch
 */

__int64 __fastcall TcpMppNotifyConsumerStop(unsigned int a1, unsigned int a2, signed __int32 a3)
{
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8

  result = (unsigned int)_InterlockedExchangeAdd((_DWORD *)&qword_140235A00 + 1, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    result = (unsigned int)_InterlockedCompareExchange(&dword_140235A08, a3 + 1, a3);
    if ( a3 == (_DWORD)result )
    {
      TcpMppCheckNewEpisode(a1, a2);
      TcpMppStopEpoch(v7, v6, v8);
      if ( LODWORD(TcpMpcb[2 * (qword_140235A00 & 1) + 1]) || !dword_140235A18 )
      {
        return TcpMppStartEpoch(a1, a2, 0LL);
      }
      else
      {
        return TcpMppStopEpisode();
      }
    }
  }
  return result;
}
