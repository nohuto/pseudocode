/*
 * XREFs of MmReleaseLoadLockShared
 * Callers:
 *     FsRtlSetDriverBacking
 *     LdrpKrnGetDataTableEntry
 *     MiEnumerateSystemImages
 *     MiLockLoadedDataTableEntry
 *     MiLockLoadedDataTableEntryIfNecessary
 *     MiSplitDriverPage
 *     MiUnlockLoadedDataTableEntry
 *     MmFreeDriverInitialization
 *     MmUnlockLoadedDataTableEntry
 *     MmUnlockLoadedDataTableEntryShared
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     KiCheckForKernelApcDelivery
 */

_QWORD *__fastcall MmReleaseLoadLockShared(struct _KTHREAD *a1)
{
  struct _KTHREAD *CurrentThread; // rbx
  bool v2; // zf

  CurrentThread = a1;
  if ( !a1 )
  {
    CurrentThread = KeGetCurrentThread();
  }
  --CurrentThread->SpecialApcDisable;
  if ( *(struct _KTHREAD **)&stru_140E2D510.SavedApcStateFill[40] == CurrentThread )
  {
    if ( !--*(_DWORD *)&stru_140E2D510.SchedulerApc.Type )
    {
      *(_QWORD *)&stru_140E2D510.SavedApcStateFill[40] = 0LL;
    }
  }
  else
  {
    --LODWORD(CurrentThread[1].Teb);
  }
  ExReleaseResourceLite(&PsLoadedModuleResource);
  v2 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v2 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return KeLeaveCriticalRegionThread((__int64)CurrentThread);
}
