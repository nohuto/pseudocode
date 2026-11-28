/*
 * XREFs of OlmQueryBindingHandleByTcb @ 0x140033878
 * Callers:
 *     TcpDequeueTcbSend @ 0x1400310F0 (TcpDequeueTcbSend.c)
 *     TcpRtoTimeout @ 0x14004502C (TcpRtoTimeout.c)
 *     TcpEnqueueTcbSend @ 0x140050E70 (TcpEnqueueTcbSend.c)
 *     TcpTcbHeaderSend @ 0x140054600 (TcpTcbHeaderSend.c)
 *     TcpShutdownTcb @ 0x1400C076C (TcpShutdownTcb.c)
 *     TcpProbeTcbSend @ 0x1401315EC (TcpProbeTcbSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OlmQueryBindingHandleByTcb(__int64 a1)
{
  __int64 v1; // rdx
  __int16 v2; // ax

  v1 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 32) + 8LL) + 24LL);
  v2 = *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL);
  if ( v2 == 2 )
  {
    if ( (*(_DWORD *)(v1 + 176) & 1) != 0 )
      return *(_QWORD *)(v1 + 48);
  }
  else if ( v2 == 23 && (*(_DWORD *)(v1 + 176) & 2) != 0 )
  {
    return *(_QWORD *)(v1 + 72);
  }
  return 0LL;
}
