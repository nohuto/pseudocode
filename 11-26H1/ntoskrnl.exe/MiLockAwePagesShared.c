/*
 * XREFs of MiLockAwePagesShared
 * Callers:
 *     MiAllocateUserPhysicalPagesAddMdl
 *     MiResizeAweBitMap
 *     NtMapUserPhysicalPages
 *     NtMapUserPhysicalPagesScatter
 * Callees:
 *     ExAcquireAutoExpandPushLockShared
 */

ULONG_PTR __fastcall MiLockAwePagesShared(__int64 a1, struct _KTHREAD *a2)
{
  --a2->SpecialApcDisable;
  return ExAcquireAutoExpandPushLockShared(a1 + 64, 0LL);
}
