/*
 * XREFs of MmUnlockLoadedDataTableEntryShared
 * Callers:
 *     ExpQuerySingleModuleInformation
 *     RtlPcToFilePath
 * Callees:
 *     MiUnlockLoaderEntry
 *     MmReleaseLoadLockShared
 */

_QWORD *__fastcall MmUnlockLoadedDataTableEntryShared(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rbx

  CurrentThread = KeGetCurrentThread();
  if ( *(struct _KTHREAD **)&stru_140E2D510.SavedApcStateFill[40] != CurrentThread )
  {
    MiUnlockLoaderEntry(a1, 2);
  }
  return MmReleaseLoadLockShared(CurrentThread);
}
