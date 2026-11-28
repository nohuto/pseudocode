/*
 * XREFs of FsLibPrivateInitializeRangeLock @ 0x1C001D778
 * Callers:
 *     FsLibLockRange @ 0x1C001D4B4 (FsLibLockRange.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003890 (ExAllocateFromNPagedLookasideList.c)
 */

__int64 __fastcall FsLibPrivateInitializeRangeLock(KSPIN_LOCK **a1)
{
  unsigned int v2; // ebx
  KSPIN_LOCK *v3; // rax
  KSPIN_LOCK *v4; // rdi

  KeAcquireGuardedMutex(&FsLibCreateRangeLock);
  v2 = 0;
  if ( !*a1 )
  {
    v3 = (KSPIN_LOCK *)ExAllocateFromNPagedLookasideList(&FsLibRangeLockLookasideList);
    v4 = v3;
    if ( v3 )
    {
      KeInitializeSpinLock(v3);
      v4[1] = 0LL;
      v4[2] = 0LL;
      v4[3] = 0LL;
      v4[4] = 0LL;
      *a1 = v4;
    }
    else
    {
      v2 = -1073741670;
    }
  }
  KeReleaseGuardedMutex(&FsLibCreateRangeLock);
  return v2;
}
