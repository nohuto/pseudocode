/*
 * XREFs of MiFlowThroughRemoveNode
 * Callers:
 *     MiFinishHardFault
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     RtlRbRemoveNode
 */

void __fastcall MiFlowThroughRemoveNode(__int64 a1)
{
  __int64 v2; // rbx

  if ( (*(_DWORD *)(a1 + 188) & 0x400400) == 0x400000 && *(_QWORD *)(a1 + 216) != -1LL )
  {
    v2 = *(_QWORD *)(a1 + 192);
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v2 + 200));
    RtlRbRemoveNode((PRTL_RB_TREE)(v2 + 208), (PRTL_BALANCED_NODE)(a1 + 200));
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v2 + 200));
    *(_QWORD *)(a1 + 216) = -1LL;
  }
}
