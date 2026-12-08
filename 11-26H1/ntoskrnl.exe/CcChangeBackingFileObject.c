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

__int64 __fastcall CcChangeBackingFileObject(PFILE_OBJECT a1, PFILE_OBJECT a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  AutoBoost *v6; // rax
  signed __int8 v7; // cf
  AutoBoost *v8; // rbx
  char *SharedCacheMap; // rcx
  volatile __int64 *v10; // rcx
  struct _FILE_OBJECT *v11; // rbx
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
  if ( a1 && a1->SectionObjectPointer != a2->SectionObjectPointer )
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
  SharedCacheMap = (char *)a2->SectionObjectPointer->SharedCacheMap;
  if ( !SharedCacheMap )
  {
    goto LABEL_13;
  }
  if ( (*((_DWORD *)SharedCacheMap + 38) & 0x100000) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&CcChangeSharedCacheMapFileLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&CcChangeSharedCacheMapFileLock);
    }
    v13 = -1073741637;
    goto LABEL_16;
  }
  v10 = (volatile __int64 *)(SharedCacheMap + 96);
  v11 = (struct _FILE_OBJECT *)(*v10 & 0xFFFFFFFFFFFFFFF0uLL);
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
