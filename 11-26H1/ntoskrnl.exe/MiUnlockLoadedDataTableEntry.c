/*
 * XREFs of MiUnlockLoadedDataTableEntry
 * Callers:
 *     MmDiscardDriverSection
 *     MmProtectDriverSection
 *     MmVerifyCallbackFunctionCheckFlags
 *     MmWriteSystemImageTracepoint
 * Callees:
 *     MiUnlockLoaderEntry
 *     MmReleaseLoadLockShared
 */

_QWORD *__fastcall MiUnlockLoadedDataTableEntry(__int64 a1, int a2)
{
  struct _KTHREAD *CurrentThread; // rbx

  CurrentThread = KeGetCurrentThread();
  if ( *(struct _KTHREAD **)&stru_140E2D510.SavedApcStateFill[40] != CurrentThread )
  {
    MiUnlockLoaderEntry(a1, a2 == 0 ? 2 : 0);
  }
  return MmReleaseLoadLockShared(CurrentThread);
}
