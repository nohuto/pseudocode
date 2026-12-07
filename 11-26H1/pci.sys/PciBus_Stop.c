/*
 * XREFs of PciBus_Stop
 * Callers:
 *     <none>
 * Callees:
 *     ExpressBridgeStop
 *     PciCommitStateTransition
 */

__int64 __fastcall PciBus_Stop(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v5; // rcx

  v3 = *(_QWORD *)(a3 + 176);
  if ( v3 )
  {
    v5 = *(_QWORD *)(v3 + 1008);
    if ( v5 )
    {
      ExpressBridgeStop(v5);
    }
  }
  PciCommitStateTransition(a3, 3);
  return 0LL;
}
