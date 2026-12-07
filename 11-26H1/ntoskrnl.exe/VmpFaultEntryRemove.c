/*
 * XREFs of VmpFaultEntryRemove
 * Callers:
 *     VmpAccessFaultBatch
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     RtlRbRemoveNode
 */

void __fastcall VmpFaultEntryRemove(__int64 a1, _RTL_BALANCED_NODE *a2, unsigned int a3)
{
  _RTL_BALANCED_NODE *v4; // rbx
  unsigned __int64 v5; // rdi
  KIRQL v6; // r14

  v4 = a2;
  v5 = (unsigned __int64)&a2[2 * a3];
  v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 112));
  while ( (unsigned __int64)v4 < v5 )
  {
    RtlRbRemoveNode((PRTL_RB_TREE)(a1 + 96), v4);
    v4 += 2;
  }
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 112), v6);
}
