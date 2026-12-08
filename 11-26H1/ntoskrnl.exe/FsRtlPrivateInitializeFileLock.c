/*
 * XREFs of FsRtlPrivateInitializeFileLock
 * Callers:
 *     FsRtlPrivateLock
 * Callees:
 *     ExAcquireFastMutex
 *     ExAllocateFromNPagedLookasideList
 *     KeReleaseGuardedMutex
 *     RtlRaiseStatus
 */

char __fastcall FsRtlPrivateInitializeFileLock(PFILE_LOCK a1, char a2)
{
  _QWORD *v4; // rax
  char v5; // bl

  ExAcquireFastMutex(&FsRtlCreateLockInfo);
  if ( a1->LockInformation )
  {
    goto LABEL_4;
  }
  v4 = ExAllocateFromNPagedLookasideList(&FsRtlLockInfoLookasideList);
  if ( v4 )
  {
    *v4 = -1LL;
    v4[3] = 0LL;
    v4[4] = 0LL;
    v4[5] = 0LL;
    v4[6] = 0LL;
    v4[7] = 0LL;
    v4[1] = a1->CompleteLockIrpRoutine;
    v4[2] = a1->UnlockRoutine;
    a1->LastReturnedLockInfo.FileObject = 0LL;
    a1->LastReturnedLock = 0LL;
    a1->LockInformation = v4;
LABEL_4:
    v5 = 1;
    goto LABEL_8;
  }
  if ( !a2 )
  {
    RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  v5 = 0;
LABEL_8:
  KeReleaseGuardedMutex(&FsRtlCreateLockInfo);
  return v5;
}
