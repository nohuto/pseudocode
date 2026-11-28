/*
 * XREFs of TcpCanAssassinateTimeWaitTcb @ 0x1C0128588
 * Callers:
 *     TcpInsertTcb @ 0x1C00207D0 (TcpInsertTcb.c)
 *     TcpInsertSynTcb @ 0x1C0127E70 (TcpInsertSynTcb.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpCanAssassinateTimeWaitTcb(__int64 a1, int a2, _DWORD *a3)
{
  if ( a2 - *(_DWORD *)(a1 + 108) < 0 )
    return 0;
  *a3 = *(_DWORD *)(a1 + 112) + 128000;
  return 1;
}
