/*
 * XREFs of MiLockCloneDescriptorTreeExclusive
 * Callers:
 *     MiCloneTreeUpdate
 *     MiDeleteCloneTree
 *     MiInsertClone
 *     MiSetCloneParentForkInProgress
 * Callees:
 *     ExAcquireSpinLockExclusive
 */

KIRQL __fastcall MiLockCloneDescriptorTreeExclusive(__int64 a1)
{
  return ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(*(_QWORD *)(a1 + 1040) + 1280LL));
}
