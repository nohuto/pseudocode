/*
 * XREFs of CcGetFlushedValidData
 * Callers:
 *     CcWriteBehindPostProcess
 * Callees:
 *     CcDecrementOpenCount
 *     CcFindBitmapRangeToClean
 *     ExAcquireFastMutex
 *     KeAcquireInStackQueuedSpinLock
 *     KeRcuReadLock
 *     KeRcuReadUnlock
 *     KeReleaseGuardedMutex
 *     KeReleaseInStackQueuedSpinLock
 *     MmGetControlAreaPartition
 */

LARGE_INTEGER __stdcall CcGetFlushedValidData(PSECTION_OBJECT_POINTERS SectionObjectPointer, BOOLEAN BcbListHeld)
{
  char *SharedCacheMap; // rdi
  __int64 v5; // rsi
  LARGE_INTEGER v6; // rbx
  __int64 v8; // rcx
  __int64 *BitmapRangeToClean; // rax
  __int64 v10; // rax
  LARGE_INTEGER v11; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE v13; // [rsp+48h] [rbp-40h] BYREF

  memset(&v13, 0, sizeof(v13));
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( BcbListHeld )
  {
    SharedCacheMap = (char *)SectionObjectPointer->SharedCacheMap;
  }
  else
  {
    KeRcuReadLock();
    KeAcquireInStackQueuedSpinLock(&CcMasterLock, &v13);
    SharedCacheMap = (char *)SectionObjectPointer->SharedCacheMap;
    if ( !SharedCacheMap )
    {
      KeReleaseInStackQueuedSpinLock(&v13);
      KeRcuReadUnlock();
      return (LARGE_INTEGER)0x7FFFFFFFFFFFFFFFLL;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*((_QWORD *)SharedCacheMap + 67) + 768LL), &LockHandle);
    ++*((_DWORD *)SharedCacheMap + 1);
    ++*((_DWORD *)SharedCacheMap + 136);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    KeReleaseInStackQueuedSpinLock(&v13);
    KeRcuReadUnlock();
    ExAcquireFastMutex((PKGUARDED_MUTEX)(SharedCacheMap + 288));
  }
  v5 = *((_QWORD *)SharedCacheMap + 67);
  if ( *(_QWORD *)(MmGetControlAreaPartition((__int64)SectionObjectPointer) + 8) != v5 )
  {
    KeBugCheckEx(0x34u, 0x2452uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v6 = *(LARGE_INTEGER *)(SharedCacheMap + 48);
  if ( *((_DWORD *)SharedCacheMap + 28) )
  {
    v8 = *((_QWORD *)SharedCacheMap + 21);
    if ( v8 && *(_DWORD *)(v8 + 8) )
    {
      BitmapRangeToClean = CcFindBitmapRangeToClean(v8, 0LL);
      v6.QuadPart = (BitmapRangeToClean[2] + *((unsigned int *)BitmapRangeToClean + 6)) << 12;
    }
    v10 = *((_QWORD *)SharedCacheMap + 2) - 16LL;
    if ( (char *)v10 != SharedCacheMap )
    {
      do
      {
        if ( *(_WORD *)v10 == 765 && *(_BYTE *)(v10 + 2) )
        {
          break;
        }
        v10 = *(_QWORD *)(v10 + 16) - 16LL;
      }
      while ( (char *)v10 != SharedCacheMap );
      if ( (char *)v10 != SharedCacheMap )
      {
        v11 = *(LARGE_INTEGER *)(v10 + 8);
        if ( v11.QuadPart < v6.QuadPart )
        {
          v6 = v11;
        }
      }
    }
  }
  if ( !BcbListHeld )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(SharedCacheMap + 288));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 768), &LockHandle);
    CcDecrementOpenCount((__int64)SharedCacheMap);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return v6;
}
