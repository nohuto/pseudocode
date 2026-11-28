/*
 * XREFs of TcpTcbStartFineRttEstimation @ 0x1C0072780
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C001F320 (TcpCreateAndAcceptTcb.c)
 *     TcpWsdProcessConnectionSetup @ 0x1C00301B4 (TcpWsdProcessConnectionSetup.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C0072658 (TcpBeginTcbRcvWndTuning.c)
 *     TcpTuneTcbEstats @ 0x1C0120944 (TcpTuneTcbEstats.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C001EA10 (TcpUpdateTcbEstats.c)
 */

char __fastcall TcpTcbStartFineRttEstimation(__int64 a1)
{
  *(_WORD *)(a1 + 552) |= 0x40u;
  if ( (int)TcpUpdateTcbEstats(a1) < 0 )
    return 0;
  _InterlockedIncrement(*(volatile signed __int32 **)(*(_QWORD *)(a1 + 664) + 48LL));
  return 1;
}
