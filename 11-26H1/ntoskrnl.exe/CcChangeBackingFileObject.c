/*
 * XREFs of CcChangeBackingFileObject
 * Callers:
 *     FsRtlChangeBackingFileObject
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObFastReplaceObject
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall CcChangeBackingFileObject(_QWORD *a1, _QWORD *a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  AutoBoost *v6; // rax
  signed __int8 v7; // cf
  AutoBoost *v8; // rbx
  __int64 v9; // rcx
  volatile __int64 *v10; // rcx
  _QWORD *v11; // rbx
  unsigned int v13; // ebx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = (AutoBoost *)KeAbPreAcquire((__int64)&CcChangeSharedCacheMapFileLock, 0LL, 0LL, a4);
  v7 = _interlockedbittestandset64((volatile signed __int32 *)&CcChangeSharedCacheMapFileLock, 0LL);
  v8 = v6;
  if ( v7 )
  {
    ExfAcquirePushLockExclusiveEx(
      &CcChangeSharedCacheMapFileLock,
      v6,
      (struct _KTHREAD *)&CcChangeSharedCacheMapFileLock);
  }
  if ( v8 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v8 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v8 + 10) = 1;
    }
  }
  KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
  if ( a1 && a1[5] != a2[5] )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&CcChangeSharedCacheMapFileLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&CcChangeSharedCacheMapFileLock);
    }
    v13 = -1073741584;
LABEL_16:
    KeAbPostRelease((ULONG_PTR)&CcChangeSharedCacheMapFileLock);
    return v13;
  }
  v9 = *(_QWORD *)(a2[5] + 8LL);
  if ( !v9 )
  {
    goto LABEL_13;
  }
  if ( (*(_DWORD *)(v9 + 152) & 0x100000) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&CcChangeSharedCacheMapFileLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&CcChangeSharedCacheMapFileLock);
    }
    v13 = -1073741637;
    goto LABEL_16;
  }
  v10 = (volatile __int64 *)(v9 + 96);
  v11 = (_QWORD *)(*v10 & 0xFFFFFFFFFFFFFFF0uLL);
  if ( a1 )
  {
    if ( v11 != a1 )
    {
LABEL_13:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&CcChangeSharedCacheMapFileLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&CcChangeSharedCacheMapFileLock);
      }
      v13 = 0;
      goto LABEL_16;
    }
  }
  ObFastReplaceObject(v10, (ULONG_PTR)a2);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&CcChangeSharedCacheMapFileLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&CcChangeSharedCacheMapFileLock);
  }
  KeAbPostRelease((ULONG_PTR)&CcChangeSharedCacheMapFileLock);
  ObfReferenceObjectWithTag(a2, 'tlfD');
  ObDereferenceObjectDeferDeleteWithTag(v11, 'tlfD');
  return 0LL;
}
