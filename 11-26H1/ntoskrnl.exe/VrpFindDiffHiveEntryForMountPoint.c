/*
 * XREFs of VrpFindDiffHiveEntryForMountPoint
 * Callers:
 *     VrpUnloadDifferencingHive
 * Callees:
 *     VrpFindDiffHiveEntryForMountPointWithLock
 *     VrpLockDiffHiveTableShared
 *     VrpUnlockDiffHiveTable
 */

__int64 __fastcall VrpFindDiffHiveEntryForMountPoint(
        PCUNICODE_STRING String1,
        __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  __int64 DiffHiveEntryForMountPointWithLock; // rax
  __int64 v6; // rbx

  VrpLockDiffHiveTableShared((__int64)String1, a2, a3, a4);
  DiffHiveEntryForMountPointWithLock = VrpFindDiffHiveEntryForMountPointWithLock(String1);
  v6 = DiffHiveEntryForMountPointWithLock;
  if ( DiffHiveEntryForMountPointWithLock
    && _InterlockedIncrement64((volatile signed __int64 *)(DiffHiveEntryForMountPointWithLock + 16)) <= 1 )
  {
    __fastfail(0xEu);
  }
  VrpUnlockDiffHiveTable();
  return v6;
}
