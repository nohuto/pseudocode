/*
 * XREFs of TcpInitializeTimerSynTcb @ 0x1400F01D0
 * Callers:
 *     TcpCompleteAcceptSynTcb @ 0x1400EF79C (TcpCompleteAcceptSynTcb.c)
 *     TcpInspectConnectionOnListener @ 0x1400EFDE8 (TcpInspectConnectionOnListener.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpInitializeTimerSynTcb(__int64 a1)
{
  *(_BYTE *)(a1 + 138) |= 2u;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 8)) <= 1 )
    __fastfail(0xEu);
  return RtlInitializeTimerWheelEntry(0LL, a1 + 184, 0LL, 0LL);
}
