/*
 * XREFs of FsLibPrivateInsertRangeLock @ 0x1C001D6E0
 * Callers:
 *     FsLibLockRange @ 0x1C001D4B4 (FsLibLockRange.c)
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x1C004C21C (FsLibPrivateCheckWaitingRangeLocks.c)
 * Callees:
 *     FsLibPrivateInsertExclusiveRangeLock @ 0x1C0001248 (FsLibPrivateInsertExclusiveRangeLock.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003890 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     FsLibPrivateInsertSharedRangeLock @ 0x1C001D7F8 (FsLibPrivateInsertSharedRangeLock.c)
 */

char __fastcall FsLibPrivateInsertRangeLock(__int64 a1, _OWORD *a2)
{
  char *v4; // rax
  char *v6; // rax
  void *v7; // rdi

  if ( (a2[1] & 1) != 0 )
  {
    v4 = (char *)ExAllocateFromNPagedLookasideList(&FsLibExclusiveRangeLockLookasideList);
    if ( v4 )
    {
      *(_OWORD *)(v4 + 24) = *a2;
      *(_OWORD *)(v4 + 40) = a2[1];
      FsLibPrivateInsertExclusiveRangeLock(a1, (_RTL_SPLAY_LINKS *)v4);
      return 1;
    }
  }
  else
  {
    v6 = (char *)ExAllocateFromNPagedLookasideList(&FsLibSharedRangeLockLookasideList);
    v7 = v6;
    if ( v6 )
    {
      *(_OWORD *)(v6 + 8) = *a2;
      *(_OWORD *)(v6 + 24) = a2[1];
      if ( (unsigned __int8)FsLibPrivateInsertSharedRangeLock(a1, v6) )
        return 1;
      ExFreeToNPagedLookasideList(&FsLibSharedRangeLockLookasideList, v7);
    }
  }
  return 0;
}
