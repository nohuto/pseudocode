/*
 * XREFs of MiUnlockAweVadsShared
 * Callers:
 *     MiAllocateUserPhysicalPagesAddMdl
 *     MiBuildPhysicalPageFreeChain
 *     MiDeletePagablePteRange
 *     MiLockAweVadsShared
 *     MiProtectAwePrepare
 *     MiResizeAweBitMap
 *     NtMapUserPhysicalPages
 *     NtMapUserPhysicalPagesScatter
 * Callees:
 *     ExReleaseAutoExpandPushLockShared
 *     KiCheckForKernelApcDelivery
 */

void __fastcall MiUnlockAweVadsShared(__int64 a1, ULONG_PTR a2)
{
  ExReleaseAutoExpandPushLockShared(a2, 0LL);
  if ( (*(_WORD *)(a1 + 486))++ == 0xFFFF && *(_QWORD *)(a1 + 152) != a1 + 152 )
  {
    KiCheckForKernelApcDelivery();
  }
}
