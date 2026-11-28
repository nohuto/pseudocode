/*
 * XREFs of PciBus_Stop @ 0x1C0047C00
 * Callers:
 *     <none>
 * Callees:
 *     ExpressBridgeStop @ 0x1C0049048 (ExpressBridgeStop.c)
 *     PciCommitStateTransition @ 0x1C004C290 (PciCommitStateTransition.c)
 */

__int64 __fastcall PciBus_Stop(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(a3 + 96);
  if ( v3 && *(_QWORD *)(v3 + 672) )
    ExpressBridgeStop();
  PciCommitStateTransition(a3, 3LL);
  return 0LL;
}
