/*
 * XREFs of TcpCanAssassinateTimeWaitTcb @ 0x14013214C
 * Callers:
 *     TcpInsertTcb @ 0x14004B220 (TcpInsertTcb.c)
 *     TcpInsertSynTcb @ 0x1400EF93C (TcpInsertSynTcb.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpCanAssassinateTimeWaitTcb(__int64 a1, int a2, _DWORD *a3)
{
  if ( a2 - *(_DWORD *)(a1 + 120) < 0 )
    return 0;
  *a3 = *(_DWORD *)(a1 + 124) + 128000;
  return 1;
}
