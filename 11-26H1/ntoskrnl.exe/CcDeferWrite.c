/*
 * XREFs of CcDeferWrite
 * Callers:
 *     DifCcDeferWriteWrapper
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CcDereferencePartition
 *     CcGetPrivateVolumeCacheMapFromFileObject
 *     CcNotifyWriteBehindInternal
 *     CcNotifyWriteBehindVolume
 *     CcPostDeferredWrites
 *     CcReferencePartitionAndPrivateVolumeCacheMap
 *     CcReferencePartitionFromFileObject
 *     ExAllocatePoolWithTag
 *     ExInterlockedInsertHeadList
 *     ExInterlockedInsertTailList
 *     KeAcquireInStackQueuedSpinLock
 *     KeRcuReadLock
 *     KeRcuReadUnlock
 *     KeReleaseInStackQueuedSpinLock
 */

void __stdcall CcDeferWrite(
        PFILE_OBJECT FileObject,
        PCC_POST_DEFERRED_WRITE PostRoutine,
        PVOID Context1,
        PVOID Context2,
        ULONG BytesToWrite,
        BOOLEAN Retrying)
{
  char *PoolWithTag; // rsi
  __int64 v11; // rbx
  __int64 *PrivateVolumeCacheMapFromFileObject; // rdi
  KSPIN_LOCK *v13; // r8
  _LIST_ENTRY *v14; // rdx
  _LIST_ENTRY *v15; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x68uLL, 'wDcC');
  if ( PoolWithTag )
  {
    KeRcuReadLock();
    v11 = CcReferencePartitionFromFileObject((__int64)FileObject);
    PrivateVolumeCacheMapFromFileObject = CcGetPrivateVolumeCacheMapFromFileObject(FileObject, v11);
    KeRcuReadUnlock();
    CcReferencePartitionAndPrivateVolumeCacheMap(v11, (__int64)PrivateVolumeCacheMapFromFileObject);
    v13 = (KSPIN_LOCK *)(v11 + 1216);
    *((_DWORD *)PoolWithTag + 4) = BytesToWrite;
    v14 = (_LIST_ENTRY *)(PoolWithTag + 24);
    *((_QWORD *)PoolWithTag + 9) = v11;
    *((_QWORD *)PoolWithTag + 10) = PrivateVolumeCacheMapFromFileObject;
    v15 = (_LIST_ENTRY *)(PrivateVolumeCacheMapFromFileObject + 138);
    *(_DWORD *)PoolWithTag = 6816508;
    *((_QWORD *)PoolWithTag + 1) = FileObject;
    *((_QWORD *)PoolWithTag + 5) = 0LL;
    *((_QWORD *)PoolWithTag + 6) = PostRoutine;
    *((_QWORD *)PoolWithTag + 7) = Context1;
    *((_QWORD *)PoolWithTag + 8) = Context2;
    *((_QWORD *)PoolWithTag + 12) = SharedUserData.TickCountQuad;
    if ( !PrivateVolumeCacheMapFromFileObject )
    {
      v15 = (_LIST_ENTRY *)(v11 + 1168);
    }
    PoolWithTag[88] = 0;
    if ( Retrying )
    {
      ExInterlockedInsertHeadList(v15, v14, v13);
    }
    else
    {
      ExInterlockedInsertTailList(v15, v14, v13);
    }
    CcPostDeferredWrites(v11, (__int64)PrivateVolumeCacheMapFromFileObject);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v11 + 768), &LockHandle);
    if ( CcEnablePerVolumeLazyWriter )
    {
      CcNotifyWriteBehindVolume(
        (__int64)PrivateVolumeCacheMapFromFileObject,
        *((_BYTE *)PrivateVolumeCacheMapFromFileObject + 1172) != 0 ? 16 : 4);
      if ( !*((_BYTE *)PrivateVolumeCacheMapFromFileObject + 1172) )
      {
        *((_BYTE *)PrivateVolumeCacheMapFromFileObject + 985) = 1;
      }
    }
    else
    {
      CcNotifyWriteBehindInternal(v11, *(_BYTE *)(v11 + 1292) != 0 ? 16 : 4);
      if ( !*(_BYTE *)(v11 + 1292) )
      {
        *(_BYTE *)(v11 + 1049) = 1;
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    CcDereferencePartition(v11);
  }
  else
  {
    guard_dispatch_icall_no_overrides((__int64)Context1, Context2);
  }
}
