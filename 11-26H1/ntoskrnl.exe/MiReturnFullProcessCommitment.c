/*
 * XREFs of MiReturnFullProcessCommitment
 * Callers:
 *     MiCommitVadGetCharges
 *     MiCopyToUserVa
 *     MiDeleteVadBitmap
 *     MiDeleteVadLargePageEvent
 *     MiMakeHyperRangeAccessible
 *     MiPrepareImagePagesForHotPatch
 *     MiProbeAndLockPages
 *     MiProtectPrivateMemory
 *     MiReturnCloneResources
 *     MiReturnPageTablePageCommitment
 *     MiSectionProtectGetCharges
 *     MiSectionProtectReturnCharges
 *     MiSplitPrivatePage
 *     MiSplitReducedCommitClonePage
 * Callees:
 *     MiGetProcessPartition
 *     MiReturnCommit
 *     MiReturnFullProcessCharges
 */

signed __int64 __fastcall MiReturnFullProcessCommitment(ULONG_PTR a1, unsigned __int64 a2)
{
  __int64 ProcessPartition; // rax

  ProcessPartition = MiGetProcessPartition(a1);
  MiReturnCommit(ProcessPartition, a2, 0);
  return MiReturnFullProcessCharges(a1, a2);
}
