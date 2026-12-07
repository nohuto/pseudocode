/*
 * XREFs of MiAcquireLoadLock
 * Callers:
 *     MiAcquireLoadLockShared
 *     MiEnumerateSystemImages
 *     MiLockLoadedDataTableEntry
 *     MiLockLoadedDataTableEntryIfNecessary
 *     MiProcessKernelCfgAddressTakenImports
 *     MiProtectDriverSectionPte
 *     MiReloadBootLoadedDrivers
 *     MiUnloadSystemImage
 *     MmAcquireLoadLock
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireResourceSharedLite
 *     KiCheckForKernelApcDelivery
 */

__int64 __fastcall MiAcquireLoadLock(unsigned int a1)
{
  struct _KTHREAD *CurrentThread; // rbx
  unsigned int v2; // esi
  bool v3; // zf

  CurrentThread = KeGetCurrentThread();
  v2 = a1;
  --CurrentThread->SpecialApcDisable;
  --CurrentThread->KernelApcDisable;
  if ( !a1 )
  {
    if ( *(struct _KTHREAD **)&stru_140E2D510.SavedApcStateFill[40] != CurrentThread )
    {
      ExAcquireResourceSharedLite(&PsLoadedModuleResource, 1u);
      ++LODWORD(CurrentThread[1].Teb);
      goto LABEL_7;
    }
    v2 = 1;
  }
  ExAcquireResourceExclusiveLite(&PsLoadedModuleResource, 1u);
  if ( !*(_DWORD *)&stru_140E2D510.SchedulerApc.Type )
  {
    *(_QWORD *)&stru_140E2D510.SavedApcStateFill[40] = CurrentThread;
  }
  ++*(_DWORD *)&stru_140E2D510.SchedulerApc.Type;
LABEL_7:
  v3 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v3 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return v2;
}
