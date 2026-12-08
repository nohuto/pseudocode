/*
 * XREFs of CcSetFileSizesEx
 * Callers:
 *     CcSetFileSizes
 * Callees:
 *     CcDecrementOpenCount
 *     CcDeleteBcbs
 *     CcDeleteMbcb
 *     CcExtendVacbArray
 *     CcPurgeAndClearCacheSection
 *     CcPurgeCacheSection
 *     CcUnmapVacbArray
 *     FsRtlIsNtstatusExpected
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 *     MmExtendSection
 *     MmFlushSection
 *     RtlRaiseStatus
 */

NTSTATUS __stdcall CcSetFileSizesEx(PFILE_OBJECT FileObject, PCC_FILE_SIZES FileSizes)
{
  LARGE_INTEGER FileSize; // rbx
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // r13
  _LARGE_INTEGER AllocationSize; // rdi
  unsigned __int8 CurrentIrql; // si
  struct _KLOCK_ENTRY *v6; // rdx
  __int64 SharedCacheMap; // rsi
  char v8; // r12
  unsigned __int64 *v9; // r14
  unsigned __int8 v10; // r15
  struct _KLOCK_ENTRY *v11; // rdx
  int v12; // edx
  unsigned __int8 v13; // di
  struct _KLOCK_ENTRY *v14; // rdx
  LARGE_INTEGER v15; // rax
  NTSTATUS v16; // edi
  NTSTATUS result; // eax
  NTSTATUS v18; // eax
  unsigned int v19; // edx
  NTSTATUS v20; // eax
  NTSTATUS v21; // r15d
  NTSTATUS v22; // edi
  struct _IO_STATUS_BLOCK v23; // [rsp+30h] [rbp-40h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE v25; // [rsp+58h] [rbp-18h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+B0h] [rbp+40h] BYREF
  LARGE_INTEGER v27; // [rsp+B8h] [rbp+48h] BYREF
  _LARGE_INTEGER ValidDataLength; // [rsp+C0h] [rbp+50h]

  FileSize = FileSizes->FileSize;
  SectionObjectPointer = FileObject->SectionObjectPointer;
  AllocationSize = FileSizes->AllocationSize;
  ValidDataLength = FileSizes->ValidDataLength;
  v23 = 0LL;
  *(_QWORD *)&v25.OldIrql = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  FileOffset = FileSize;
  v25.LockQueue.Lock = &CcMasterLock;
  v25.LockQueue.Next = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(FileSizes) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)FileSizes);
  }
  v25.OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v6 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)&CcMasterLock, (__int64)&v25);
    if ( v6 )
    {
      KxWaitForLockOwnerShip((__int64)&v25, v6);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v25, (volatile __int64 *)&CcMasterLock);
  }
  SharedCacheMap = (__int64)SectionObjectPointer->SharedCacheMap;
  if ( SharedCacheMap && *(_QWORD *)(SharedCacheMap + 176) )
  {
    v8 = 1;
    v9 = (unsigned __int64 *)(*(_QWORD *)(SharedCacheMap + 536) + 768LL);
    LockHandle.LockQueue.Next = 0LL;
    LockHandle.LockQueue.Lock = v9;
    v10 = KeGetCurrentIrql();
    if ( v10 != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v10, 2);
    }
    LockHandle.OldIrql = v10;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v11 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)v9, (__int64)&LockHandle);
      if ( v11 )
      {
        KxWaitForLockOwnerShip((__int64)&LockHandle, v11);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)v9);
    }
    if ( AllocationSize.QuadPart > *(_QWORD *)(SharedCacheMap + 32) )
    {
      ++*(_DWORD *)(SharedCacheMap + 4);
      ++*(_DWORD *)(SharedCacheMap + 544);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      KeReleaseInStackQueuedSpinLock(&v25);
      v19 = *(_DWORD *)(SharedCacheMap + 608);
      v27.QuadPart = (-v19 | 0xFFFFFFFF00000000uLL) & (v19 - 1 + AllocationSize.QuadPart);
      if ( v19 < 0x400000 )
      {
        *(_DWORD *)(SharedCacheMap + 608) = 2 * v19;
      }
      v20 = MmExtendSection(*(_QWORD *)(SharedCacheMap + 176), &v27, 1);
      v21 = v20;
      if ( v20 < 0 )
      {
        v22 = STATUS_UNEXPECTED_MM_EXTEND_ERR;
        if ( FsRtlIsNtstatusExpected(v20) )
        {
          v22 = v21;
        }
      }
      else
      {
        v22 = CcExtendVacbArray(SharedCacheMap, v27.QuadPart);
      }
      KeAcquireInStackQueuedSpinLock(v9, &LockHandle);
      CcDecrementOpenCount(SharedCacheMap);
      if ( v22 < 0 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        RtlRaiseStatus(v22);
      }
      SharedCacheMap = (__int64)SectionObjectPointer->SharedCacheMap;
      if ( !SharedCacheMap )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return 0;
      }
      v8 = 0;
    }
    ++*(_DWORD *)(SharedCacheMap + 4);
    ++*(_DWORD *)(SharedCacheMap + 544);
    if ( v8 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      KeReleaseInStackQueuedSpinLock(&v25);
      LockHandle.LockQueue.Lock = v9;
      LockHandle.LockQueue.Next = 0LL;
      v13 = KeGetCurrentIrql();
      if ( v13 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v12) = 2;
        KiRaiseIrqlProcessIrqlFlags(v13, v12);
      }
      LockHandle.OldIrql = v13;
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
      {
        v14 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)v9, (__int64)&LockHandle);
        if ( v14 )
        {
          KxWaitForLockOwnerShip((__int64)&LockHandle, v14);
        }
      }
      else
      {
        KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)v9);
      }
    }
    v15 = *(LARGE_INTEGER *)(SharedCacheMap + 40);
    if ( v15.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( FileSize.QuadPart < v15.QuadPart )
      {
        *(LARGE_INTEGER *)(SharedCacheMap + 40) = FileSize;
      }
      *(_LARGE_INTEGER *)(SharedCacheMap + 48) = ValidDataLength;
    }
    v16 = 0;
    if ( FileSize.QuadPart < *(_QWORD *)(SharedCacheMap + 8) && (*(_DWORD *)(SharedCacheMap + 152) & 4) == 0 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( CcUnmapVacbArray(SharedCacheMap, (__int64 *)&FileOffset, 0, 0, 0, 0) )
      {
        if ( !FileSize.QuadPart )
        {
          if ( *(_QWORD *)(SharedCacheMap + 168) )
          {
            CcDeleteMbcb(SharedCacheMap);
          }
          if ( *(_QWORD *)(SharedCacheMap + 16) != SharedCacheMap + 16 )
          {
            CcDeleteBcbs(SharedCacheMap);
          }
        }
        v18 = CcPurgeAndClearCacheSection((_QWORD *)SharedCacheMap, &FileOffset);
        FileSize = FileOffset;
        v16 = v18;
      }
      KeAcquireInStackQueuedSpinLock(v9, &LockHandle);
    }
    *(LARGE_INTEGER *)(SharedCacheMap + 8) = FileSize;
    CcDecrementOpenCount(SharedCacheMap);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return v16;
  }
  else
  {
    KeReleaseInStackQueuedSpinLock(&v25);
    if ( (FileSize.LowPart & 0xFFF) == 0 )
    {
      return CcPurgeCacheSection(SectionObjectPointer, &FileOffset, 0, 0) == 0 ? 0xC0000435 : 0;
    }
    MmFlushSection((__int64 *)SectionObjectPointer, (unsigned __int64 *)&FileOffset.QuadPart, 1LL, 0LL, &v23, 0);
    result = v23.Status;
    if ( v23.Status >= 0 )
    {
      return CcPurgeCacheSection(SectionObjectPointer, &FileOffset, 0, 0) == 0 ? 0xC0000435 : 0;
    }
  }
  return result;
}
