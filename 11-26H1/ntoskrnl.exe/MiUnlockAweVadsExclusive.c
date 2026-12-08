/*
 * XREFs of MiUnlockAweVadsExclusive
 * Callers:
 *     MiClearCloneParentForkInProgress
 *     MiCreateProcessDefaultAweInfo
 *     MiInsertVad
 *     MiPostInsertVad
 *     MiRemoveUserPhysicalPagesView
 *     MiSetCloneParentForkInProgress
 * Callees:
 *     ExReleaseAutoExpandPushLockExclusive
 *     KiCheckForKernelApcDelivery
 */

void __fastcall MiUnlockAweVadsExclusive(struct _KTHREAD *a1)
{
  ExReleaseAutoExpandPushLockExclusive(
    (unsigned __int64)&a1->ApcState.Process[2].ActiveProcessors[4].StaticBitmap[31],
    0LL);
  if ( a1->SpecialApcDisable++ == -1
    && ($75CFF6FCE1ED24E07DB953F9BF118585 *)a1->ApcState.ApcListHead[0].Flink != &a1->152 )
  {
    KiCheckForKernelApcDelivery();
  }
}
