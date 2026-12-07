/*
 * XREFs of ExEnterPriorityRegionAndAcquireResourceExclusive
 * Callers:
 *     DifExEnterPriorityRegionAndAcquireResourceExclusiveWrapper
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     PsBoostThreadIo
 */

PVOID __fastcall ExEnterPriorityRegionAndAcquireResourceExclusive(
        PERESOURCE Resource,
        __int64 a2,
        __int64 a3,
        struct _SINGLE_LIST_ENTRY *a4)
{
  struct _KTHREAD *CurrentThread; // rdi

  CurrentThread = KeGetCurrentThread();
  PsBoostThreadIo((LegacyAutoBoost *)CurrentThread, 0, a3, a4);
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(Resource, 1u);
  return CurrentThread->WaitBlock[2].SparePtr;
}
