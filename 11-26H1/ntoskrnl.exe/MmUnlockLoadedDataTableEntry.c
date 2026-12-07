/*
 * XREFs of MmUnlockLoadedDataTableEntry
 * Callers:
 *     KeSetTracepoint
 *     KsepPatchImportTableEntry
 *     MiLogPinDriverAddress
 *     MmChangeImageProtection
 *     MmCompactServiceTable
 *     MmGetModuleRoutineAddress
 *     MmGetSectionRange
 *     MmIsDriverVerifyingByAddress
 *     MmLockPagableDataSection
 *     MmLockPagableSectionByHandle
 *     MmPageEntireDriver
 *     MmResetDriverPaging
 * Callees:
 *     MiUnlockLoaderEntry
 *     MmReleaseLoadLockShared
 */

_QWORD *__fastcall MmUnlockLoadedDataTableEntry(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rbx

  CurrentThread = KeGetCurrentThread();
  if ( *(struct _KTHREAD **)&stru_140E2D510.SavedApcStateFill[40] != CurrentThread )
  {
    MiUnlockLoaderEntry(a1, 0);
  }
  return MmReleaseLoadLockShared(CurrentThread);
}
