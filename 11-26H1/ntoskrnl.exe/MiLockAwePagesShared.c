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

ULONG_PTR __fastcall MiLockAwePagesShared(__int64 a1, __int64 a2)
{
  --*(_WORD *)(a2 + 486);
  return ExAcquireAutoExpandPushLockShared(a1 + 64, 0LL);
}
