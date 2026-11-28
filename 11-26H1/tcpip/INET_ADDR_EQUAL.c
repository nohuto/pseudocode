/*
 * XREFs of INET_ADDR_EQUAL @ 0x1400C9990
 * Callers:
 *     TcpInsertTcb @ 0x14004B220 (TcpInsertTcb.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1400C9858 (TcpFindAndReferenceTimeWaitTcb.c)
 *     TcpInsertSynTcb @ 0x1400EF93C (TcpInsertSynTcb.c)
 *     TcpInsertStandbySynTcb @ 0x1400F0024 (TcpInsertStandbySynTcb.c)
 *     TcpFindAndReferenceSynTcb @ 0x140129810 (TcpFindAndReferenceSynTcb.c)
 * Callees:
 *     <none>
 */

bool __fastcall INET_ADDR_EQUAL(__int16 a1, __int64 a2, __int64 a3)
{
  if ( a1 != 23 )
    return *(_DWORD *)a2 == *(_DWORD *)a3;
  return *(_QWORD *)(a2 + 8) == *(_QWORD *)(a3 + 8) && *(_QWORD *)a2 == *(_QWORD *)a3;
}
