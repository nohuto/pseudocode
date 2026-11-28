/*
 * XREFs of INET_ADDR_EQUAL @ 0x1C006BC94
 * Callers:
 *     TcpMatchReceive @ 0x1C00137F0 (TcpMatchReceive.c)
 *     TcpInsertTcb @ 0x1C00207D0 (TcpInsertTcb.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C006BB84 (TcpFindAndReferenceTcbHelper.c)
 *     RawDeliverDatagrams @ 0x1C009238C (RawDeliverDatagrams.c)
 *     TcpMatchControlReceive @ 0x1C00AD05C (TcpMatchControlReceive.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C00ADBAC (TcpFindAndReferenceTimeWaitTcb.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C00ADD24 (TcpFindAndReferenceSynTcb.c)
 *     TcpInsertStandbySynTcb @ 0x1C0127D14 (TcpInsertStandbySynTcb.c)
 *     TcpInsertSynTcb @ 0x1C0127E70 (TcpInsertSynTcb.c)
 *     IppGroupFragments @ 0x1C016A814 (IppGroupFragments.c)
 * Callees:
 *     <none>
 */

bool __fastcall INET_ADDR_EQUAL(__int16 a1, __int64 a2, __int64 a3)
{
  if ( a1 != 23 )
    return *(_DWORD *)a2 == *(_DWORD *)a3;
  return *(_QWORD *)(a2 + 8) == *(_QWORD *)(a3 + 8) && *(_QWORD *)a2 == *(_QWORD *)a3;
}
