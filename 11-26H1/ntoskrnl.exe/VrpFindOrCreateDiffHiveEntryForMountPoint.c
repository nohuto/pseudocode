/*
 * XREFs of VrpFindOrCreateDiffHiveEntryForMountPoint
 * Callers:
 *     VrpLoadDifferencingHive
 * Callees:
 *     ExFreePoolWithTag
 *     VrpAllocateDiffHiveEntry
 *     VrpFindDiffHiveEntryForMountPointWithLock
 *     VrpLockDiffHiveTableExclusive
 *     VrpLockDiffHiveTableShared
 *     VrpUnlockDiffHiveTable
 */

__int64 __fastcall VrpFindOrCreateDiffHiveEntryForMountPoint(
        PCUNICODE_STRING String1,
        const void **a2,
        _QWORD *a3,
        struct _KLOCK_ENTRIES *a4)
{
  __int64 DiffHiveEntryForMountPointWithLock; // rax
  _QWORD *v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  _QWORD *DiffHiveEntry; // rdi
  __int64 v12; // r8
  struct _KLOCK_ENTRIES *v13; // r9
  __int64 v14; // rax
  void *v15; // rbx
  bool v16; // cc
  __int64 result; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // [rsp+48h] [rbp+20h]

  VrpLockDiffHiveTableShared((__int64)String1, (__int64)a2, (__int64)a3, a4);
  DiffHiveEntryForMountPointWithLock = VrpFindDiffHiveEntryForMountPointWithLock(String1);
  v8 = (_QWORD *)DiffHiveEntryForMountPointWithLock;
  if ( DiffHiveEntryForMountPointWithLock )
  {
    v15 = 0LL;
    v16 = _InterlockedIncrement64((volatile signed __int64 *)(DiffHiveEntryForMountPointWithLock + 16)) <= 1;
LABEL_5:
    if ( v16 )
    {
      __fastfail(0xEu);
    }
    goto LABEL_6;
  }
  VrpUnlockDiffHiveTable();
  DiffHiveEntry = VrpAllocateDiffHiveEntry(&String1->Length, a2);
  if ( !DiffHiveEntry )
  {
    return 3221225626LL;
  }
  VrpLockDiffHiveTableExclusive(v10, v9, v12, v13);
  v14 = VrpFindDiffHiveEntryForMountPointWithLock(String1);
  v8 = (_QWORD *)v14;
  if ( v14 )
  {
    v15 = DiffHiveEntry;
    v16 = _InterlockedIncrement64((volatile signed __int64 *)(v14 + 16)) <= 1;
    goto LABEL_5;
  }
  v20 = DiffHiveEntry[1] & (-1LL << (dword_140EF4794 & 0x1F));
  v8 = DiffHiveEntry;
  v18 = (37
       * (37
        * (37 * (37 * (37 * (37 * (37 * (unsigned __int8)v20 + BYTE1(v20)) + BYTE2(v20)) + BYTE3(v20)) + BYTE4(v20))
         + BYTE5(v20))
        + BYTE6(v20))
       + HIBYTE(v20)
       - 877075889) & (((unsigned int)dword_140EF4794 >> 5) - 1);
  v19 = qword_140EF4798;
  *DiffHiveEntry = *(_QWORD *)(qword_140EF4798 + 8 * v18);
  *(_QWORD *)(v19 + 8LL * (unsigned int)v18) = DiffHiveEntry;
  ++gLoadedDiffHives;
  v15 = 0LL;
LABEL_6:
  *a3 = v8;
  VrpUnlockDiffHiveTable();
  result = 0LL;
  if ( v15 )
  {
    ExFreePoolWithTag(v15, 'geRV');
    return 0LL;
  }
  return result;
}
