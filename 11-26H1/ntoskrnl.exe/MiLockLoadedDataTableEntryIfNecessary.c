/*
 * XREFs of MiLockLoadedDataTableEntryIfNecessary
 * Callers:
 *     FsRtlSetDriverBacking
 *     MmChangeImageProtection
 *     MmGetModuleRoutineAddress
 *     MmIsDriverVerifyingByAddress
 *     MmLockPagableDataSection
 *     MmLockPagableSectionByHandle
 *     MmPageEntireDriver
 *     MmProtectDriverSection
 *     MmResetDriverPaging
 * Callees:
 *     MiAcquireLoadLock
 *     MiLockLoaderEntry
 *     MmFindDataTableEntryByAddress
 *     MmReleaseLoadLockShared
 */

__int64 *__fastcall MiLockLoadedDataTableEntryIfNecessary(unsigned __int64 a1, _DWORD *a2)
{
  __int64 *DataTableEntryByAddress; // rax
  int v4; // r11d
  __int64 v5; // rbx
  __int64 *v6; // rdi

  if ( *(struct _KTHREAD **)&stru_140E2D510.SavedApcStateFill[40] == KeGetCurrentThread() )
  {
    *a2 = 0;
    return MmFindDataTableEntryByAddress(a1);
  }
  else
  {
    *a2 = 1;
    MiAcquireLoadLock(0);
    DataTableEntryByAddress = MmFindDataTableEntryByAddress(a1);
    v5 = 0LL;
    v6 = DataTableEntryByAddress;
    if ( DataTableEntryByAddress )
    {
      if ( !v4 )
      {
        MiLockLoaderEntry((__int64)DataTableEntryByAddress, 0);
      }
      return v6;
    }
    else
    {
      MmReleaseLoadLockShared(0LL);
    }
  }
  return (__int64 *)v5;
}
