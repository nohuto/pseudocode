/*
 * XREFs of MiUnlockAwePagesExclusive
 * Callers:
 *     MiBuildPhysicalPageFreeChain
 *     MiDeleteAweInfoPages
 *     MiResizeAweBitMap
 * Callees:
 *     ExReleaseAutoExpandPushLockExclusive
 *     KiCheckForKernelApcDelivery
 */

void __fastcall MiUnlockAwePagesExclusive(__int64 a1, struct _KTHREAD *a2)
{
  ExReleaseAutoExpandPushLockExclusive(a1 + 64, 0LL);
  if ( a2->SpecialApcDisable++ == -1
    && ($75CFF6FCE1ED24E07DB953F9BF118585 *)a2->ApcState.ApcListHead[0].Flink != &a2->152 )
  {
    KiCheckForKernelApcDelivery();
  }
}
