/*
 * XREFs of CcPurgeCacheSection
 * Callers:
 *     CcCoherencyFlushAndPurgeCache
 *     CcPurgeAndClearCacheSection
 *     CcSetFileSizesEx
 *     CcUninitializeCacheMap
 *     CcUnmapAndPurge
 *     CcZeroEndOfLastPage
 * Callees:
 *     CcDecrementOpenCount
 *     CcUninitializeCacheMap
 *     CcUnmapVacbArray
 *     KeAcquireInStackQueuedSpinLock
 *     KeDelayExecutionThread
 *     KeReleaseInStackQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 *     MmCanFileBeTruncated
 *     MmGetControlAreaPartition
 *     MmPurgeSection
 *     MmTrimSection
 */

BOOLEAN __stdcall CcPurgeCacheSection(
        PSECTION_OBJECT_POINTERS SectionObjectPointer,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        ULONG Flags)
{
  __int64 v4; // r14
  char v6; // r12
  PLARGE_INTEGER v7; // rdi
  __int64 v8; // r15
  unsigned __int8 CurrentIrql; // bl
  struct _KLOCK_ENTRY *v10; // rdx
  _QWORD *SharedCacheMap; // rbx
  bool v12; // cl
  char v13; // r15
  int v14; // ebx
  __int64 v15; // rax
  int v16; // esi
  BOOLEAN v17; // r12
  LARGE_INTEGER v19; // rax
  _QWORD *i; // rsi
  __int64 v21; // [rsp+30h] [rbp-40h]
  __int64 v22; // [rsp+38h] [rbp-38h]
  _KLOCK_QUEUE_HANDLE v23; // [rsp+40h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-18h] BYREF
  LONGLONG v25; // [rsp+B0h] [rbp+40h] BYREF

  v4 = Length;
  LOBYTE(v25) = 0;
  v21 = 0LL;
  *(_QWORD *)&v23.OldIrql = 0LL;
  v6 = Flags;
  v23.LockQueue.Lock = &CcMasterLock;
  v7 = FileOffset;
  v23.LockQueue.Next = 0LL;
  v8 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(FileOffset) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)FileOffset);
  }
  v23.OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v10 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)&CcMasterLock, (__int64)&v23);
    if ( v10 )
    {
      KxWaitForLockOwnerShip((__int64)&v23, v10);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v23, (volatile __int64 *)&CcMasterLock);
  }
  SharedCacheMap = SectionObjectPointer->SharedCacheMap;
  v22 = (__int64)SharedCacheMap;
  if ( SharedCacheMap )
  {
    v8 = SharedCacheMap[67];
    v21 = v8;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 768), &LockHandle);
    ++*((_DWORD *)SharedCacheMap + 1);
    ++*((_DWORD *)SharedCacheMap + 136);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  KeReleaseInStackQueuedSpinLock(&v23);
  if ( !SharedCacheMap )
  {
    goto LABEL_11;
  }
  if ( v8 != *(_QWORD *)(MmGetControlAreaPartition(SectionObjectPointer) + 8) )
  {
    KeBugCheckEx(0x34u, 0x14DCuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  if ( (v6 & 1) != 0 )
  {
    for ( i = SharedCacheMap + 29; (_QWORD *)*i != i; CcUninitializeCacheMap(*(PFILE_OBJECT *)(*i - 88LL), 0LL, 0LL) )
    {
      ;
    }
  }
  if ( (v6 & 8) != 0 )
  {
    if ( (int)MmTrimSection((__int64 *)SectionObjectPointer, (unsigned __int64 *)&v7->QuadPart, v4, 0) < 0 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 768), &LockHandle);
      CcDecrementOpenCount((__int64)SharedCacheMap);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return 0;
    }
LABEL_11:
    v12 = 0;
    if ( !SharedCacheMap )
    {
      goto LABEL_18;
    }
    goto LABEL_17;
  }
  CcUnmapVacbArray((__int64)SharedCacheMap, (__int64 *)v7, v4, 0, 1, 0);
LABEL_17:
  v12 = v7 != 0LL;
LABEL_18:
  v13 = v12 | 2;
  if ( (v6 & 4) == 0 )
  {
    v13 = v12;
  }
  v14 = v6 & 2;
  v15 = v4;
  v16 = (v6 & 4) != 0 ? 5 : -1;
  do
  {
    v17 = MmPurgeSection((__int64 *)SectionObjectPointer, (unsigned __int64 *)&v7->QuadPart, v15, v13, &v25);
    if ( v17 )
    {
      break;
    }
    if ( (_DWORD)v4 )
    {
      break;
    }
    if ( !MmCanFileBeTruncated(SectionObjectPointer, v7) )
    {
      break;
    }
    if ( v14 )
    {
      break;
    }
    KeDelayExecutionThread(0, 0, &CcCollisionDelay);
    v15 = v4;
    --v16;
  }
  while ( v16 );
  if ( v22 )
  {
    if ( !(_DWORD)v4 )
    {
      if ( v7 )
      {
        v19 = *v7;
        if ( v7->QuadPart < *(_QWORD *)(v22 + 376) )
        {
          v25 = v19.QuadPart + 0x3FFFF;
          LODWORD(v25) = (v19.LowPart + 0x3FFFF) & 0xFFFC0000;
          *(_QWORD *)(v22 + 376) = v25 + 0x40000;
        }
      }
      else
      {
        *(_QWORD *)(v22 + 376) = 0LL;
      }
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v21 + 768), &LockHandle);
    CcDecrementOpenCount(v22);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return v17;
}
