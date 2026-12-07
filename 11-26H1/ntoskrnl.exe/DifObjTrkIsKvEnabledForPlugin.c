/*
 * XREFs of DifObjTrkIsKvEnabledForPlugin
 * Callers:
 *     ExAllocateTimerInternal2
 *     ExDeleteLookasideListEx
 *     ExDeleteNPagedLookasideList
 *     ExDeletePagedLookasideList
 *     ExDeleteTimer
 *     ExInitializeLookasideListExInternal
 *     ExInitializeNPagedLookasideListInternal
 *     ExInitializePagedLookasideListInternal
 *     KeSetTimer
 *     KiObjTrkTimerPend
 *     MiProbeAndLockComplete
 *     MiProbeAndLockPages
 *     MmUnlockPages
 * Callees:
 *     DifIsPluginEnabled
 */

bool __fastcall DifObjTrkIsKvEnabledForPlugin(unsigned int a1)
{
  return KernelVerifier == 1 && DifIsPluginEnabled(a1);
}
