/*
 * XREFs of OlmQueryBindingHandleByTcb @ 0x1C0072EE0
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C00164A0 (TcpDequeueTcbSend.c)
 *     TcpEnqueueTcbSend @ 0x1C001A5D0 (TcpEnqueueTcbSend.c)
 *     TcpRetransmitTcbSend @ 0x1C003F2D8 (TcpRetransmitTcbSend.c)
 *     TcpShutdownTcb @ 0x1C00404D0 (TcpShutdownTcb.c)
 *     TcpTcbHeaderSend @ 0x1C00433D0 (TcpTcbHeaderSend.c)
 *     TcpSendDatagramsComplete @ 0x1C0066C80 (TcpSendDatagramsComplete.c)
 *     TcpProbeTcbSend @ 0x1C011AD88 (TcpProbeTcbSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OlmQueryBindingHandleByTcb(__int64 a1)
{
  __int64 v1; // rdx
  __int16 v2; // ax

  v1 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL) + 24LL);
  v2 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
  if ( v2 == 2 && (*(_DWORD *)(v1 + 328) & 1) != 0 )
    return *(_QWORD *)(v1 + 88);
  if ( v2 == 23 && (*(_DWORD *)(v1 + 328) & 2) != 0 )
    return *(_QWORD *)(v1 + 144);
  return 0LL;
}
