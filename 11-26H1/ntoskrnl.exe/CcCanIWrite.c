/*
 * XREFs of CcCanIWrite
 * Callers:
 *     FsRtlCopyWrite
 *     FsRtlPrepareMdlWriteDev
 * Callees:
 *     CcAdjustWriteBehindThreadPool
 *     CcBoostLowPriorityWorkerThread
 *     CcCanIWriteStreamEx
 *     CcDecrementVolumeUseCountWithDelete
 *     CcDereferencePartition
 *     CcIsFileObjectDirectMapped
 *     CcIsWriteBehindThreadpoolAtLowPriority
 *     CcNotifyWriteBehindInternal
 *     CcNotifyWriteBehindVolume
 *     CcPerfLogCanWriteFail
 *     CcPostDeferredWrites
 *     CcReferencePartitionFromFileObject
 *     CcScheduleLazyWriteScan
 *     DbgPrintEx
 *     ExInterlockedInsertHeadList
 *     ExInterlockedInsertTailList
 *     KeAcquireInStackQueuedSpinLock
 *     KeDelayExecutionThread
 *     KeRcuReadLock
 *     KeRcuReadUnlock
 *     KeReleaseInStackQueuedSpinLock
 *     KeWaitForSingleObject
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 *     memset_0
 */

BOOLEAN __stdcall CcCanIWrite(PFILE_OBJECT FileObject, ULONG BytesToWrite, BOOLEAN Wait, UCHAR Retrying)
{
  __int64 v5; // r13
  unsigned __int8 CurrentIrql; // bl
  _QWORD *v7; // rdx
  __int64 v8; // rdx
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rax
  _QWORD *SharedCacheMap; // rbx
  __int64 *v11; // rbx
  __int64 v12; // r15
  _LIST_ENTRY *v13; // rcx
  __int64 v14; // rax
  bool IsFileObjectDirectMapped; // r12
  PSECTION_OBJECT_POINTERS v16; // rcx
  _QWORD *v17; // rdx
  __int64 v18; // r12
  int v19; // ecx
  KSPIN_LOCK *v20; // r8
  char v21; // bl
  BOOLEAN v22; // di
  bool CanIWriteStream; // al
  signed __int64 v24; // r14
  bool v25; // cc
  signed __int64 v26; // r14
  _QWORD *p_Type; // rax
  __int64 v29; // rcx
  __int64 *i; // rax
  __int64 *v31; // rcx
  __int64 *j; // rax
  KSPIN_LOCK *v33; // r8
  int v34; // edx
  _BYTE *v35; // rdi
  _BYTE *v36; // rsi
  char v37; // [rsp+48h] [rbp-C0h] BYREF
  char v38; // [rsp+49h] [rbp-BFh]
  char v39; // [rsp+4Ah] [rbp-BEh]
  int k; // [rsp+4Ch] [rbp-BCh]
  __int64 v41; // [rsp+50h] [rbp-B8h]
  PLIST_ENTRY ListHead; // [rsp+58h] [rbp-B0h]
  _KLOCK_QUEUE_HANDLE ListHead_8; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE *v44; // [rsp+78h] [rbp-90h]
  _BYTE *v45; // [rsp+80h] [rbp-88h]
  LARGE_INTEGER Interval; // [rsp+88h] [rbp-80h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-78h] BYREF
  _KLOCK_QUEUE_HANDLE v48; // [rsp+A8h] [rbp-60h] BYREF
  int v49; // [rsp+C8h] [rbp-40h] BYREF
  PFILE_OBJECT v50; // [rsp+D0h] [rbp-38h]
  ULONG v51; // [rsp+D8h] [rbp-30h]
  _LIST_ENTRY ListEntry; // [rsp+E0h] [rbp-28h] BYREF
  _KLOCK_QUEUE_HANDLE *p_ListHead_8; // [rsp+F0h] [rbp-18h]
  __int64 v54; // [rsp+110h] [rbp+8h]
  __int64 v55; // [rsp+118h] [rbp+10h]
  char v56; // [rsp+120h] [rbp+18h]
  volatile unsigned __int64 TickCountQuad; // [rsp+128h] [rbp+20h]

  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v48, 0, sizeof(v48));
  if ( (*((_DWORD *)&KeGetCurrentThread()[1].SwapListEntry + 3) & 2) != 0 )
  {
    return 1;
  }
  v5 = 0LL;
  v38 = 0;
  if ( !FileObject )
  {
    v12 = 0LL;
    v39 = 0;
    v18 = *((_QWORD *)PspSystemPartition + 1);
    v41 = v18;
    v44 = (_BYTE *)(v18 + 780);
    ListHead = (PLIST_ENTRY)(v18 + 1168);
    v45 = (_BYTE *)(v18 + 1292);
    goto LABEL_28;
  }
  if ( (FileObject->Flags & 0x10) != 0 || (FileObject->Flags & 0x1000000) != 0 )
  {
    return 1;
  }
  KeRcuReadLock();
  LockHandle.LockQueue.Next = 0LL;
  LockHandle.LockQueue.Lock = &CcMasterLock;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  LockHandle.OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v7 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)&CcMasterLock, (__int64)&LockHandle);
    if ( v7 )
    {
      KxWaitForLockOwnerShip((__int64)&LockHandle, v7);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)&CcMasterLock);
  }
  v8 = CcReferencePartitionFromFileObject((__int64)FileObject);
  v41 = v8;
  if ( CcEnablePerVolumeLazyWriter )
  {
    SectionObjectPointer = FileObject->SectionObjectPointer;
    if ( SectionObjectPointer && (SharedCacheMap = SectionObjectPointer->SharedCacheMap) != 0LL )
    {
      v11 = (__int64 *)SharedCacheMap[75];
      v12 = (__int64)v11;
      if ( v11 )
      {
LABEL_16:
        if ( _InterlockedIncrement64(v11 + 1) <= 1 )
        {
          __fastfail(0xEu);
        }
      }
    }
    else
    {
      p_Type = &FileObject->Type;
      if ( FileObject->Vpb )
      {
        p_Type = &FileObject->Vpb->Type;
      }
      v29 = p_Type[1];
      for ( i = (__int64 *)CcVolumeCacheMapList; i != &CcVolumeCacheMapList; i = (__int64 *)*i )
      {
        if ( *(i - 1) == v29 )
        {
          v31 = i + 24;
          for ( j = (__int64 *)i[24]; j != v31; j = (__int64 *)*j )
          {
            v11 = j - 74;
            if ( *(j - 70) == v8 )
            {
              if ( j == (__int64 *)592 )
              {
                goto LABEL_77;
              }
              v12 = (__int64)(j - 74);
              goto LABEL_16;
            }
          }
          break;
        }
      }
LABEL_77:
      v11 = 0LL;
      v12 = 0LL;
    }
    if ( CcEnablePerVolumeLazyWriter )
    {
      v44 = (char *)v11 + 708;
      v13 = (_LIST_ENTRY *)(v11 + 138);
      v14 = (__int64)v11 + 1172;
      goto LABEL_19;
    }
  }
  else
  {
    v11 = 0LL;
    v12 = 0LL;
  }
  v44 = (_BYTE *)(v8 + 780);
  v13 = (_LIST_ENTRY *)(v8 + 1168);
  v14 = v8 + 1292;
LABEL_19:
  ListHead = v13;
  v45 = (_BYTE *)v14;
  v39 = 1;
  IsFileObjectDirectMapped = CcIsFileObjectDirectMapped((__int64)FileObject);
  if ( !byte_140F884E1 )
  {
    v16 = FileObject->SectionObjectPointer;
    if ( v16 )
    {
      v17 = v16->SharedCacheMap;
      if ( v17 )
      {
        v5 = v17[64];
        if ( _InterlockedIncrement64((volatile signed __int64 *)(v5 + 8)) <= 1 )
        {
          __fastfail(0xEu);
        }
        v38 = 1;
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeRcuReadUnlock();
  if ( !IsFileObjectDirectMapped )
  {
    if ( !CcEnablePerVolumeLazyWriter )
    {
      v18 = v41;
      goto LABEL_32;
    }
    if ( v11 )
    {
      v18 = v41;
LABEL_28:
      if ( !CcEnablePerVolumeLazyWriter || FileObject )
      {
LABEL_32:
        v19 = 0;
        for ( k = 0; ; v19 = k )
        {
          v20 = (KSPIN_LOCK *)(v18 + 832);
          v21 = 0;
          v37 = 0;
          if ( Retrying
            || ListHead->Flink == ListHead
            || (v22 = 0, CcAzure_LargeWriteSize) && BytesToWrite && BytesToWrite >= CcAzure_LargeWriteSize )
          {
            CanIWriteStream = CcCanIWriteStreamEx(v18, v12, (__int64)FileObject, BytesToWrite, 0, 0, &v37);
            v21 = v37;
            v22 = CanIWriteStream;
            if ( CanIWriteStream && !v37 )
            {
              goto LABEL_40;
            }
            v19 = k;
            if ( k == 1 && CanIWriteStream )
            {
              goto LABEL_40;
            }
            v20 = (KSPIN_LOCK *)(v18 + 832);
          }
          if ( (xmmword_140FC1C10 & 0x20000) != 0 )
          {
            CcPerfLogCanWriteFail((__int64)FileObject, BytesToWrite, *(_QWORD *)(v18 + 1056), *(_QWORD *)(v18 + 1080));
            v19 = k;
            v20 = (KSPIN_LOCK *)(v18 + 832);
          }
          memset(&ListHead_8, 0, sizeof(ListHead_8));
          if ( !CcEnablePerVolumeLazyWriter && !(_BYTE)dword_140FC022C && (unsigned int)CcNumberNumaNodes <= 1 )
          {
            KeAcquireInStackQueuedSpinLock(v20, &ListHead_8);
            if ( CcIsWriteBehindThreadpoolAtLowPriority(v18) )
            {
              CcAdjustWriteBehindThreadPool(v41, 0LL);
              KeReleaseInStackQueuedSpinLock(&ListHead_8);
              v18 = v41;
              if ( KeGetCurrentIrql() < 2u )
              {
                CcBoostLowPriorityWorkerThread(v41, 0LL);
              }
            }
            else
            {
              KeReleaseInStackQueuedSpinLock(&ListHead_8);
            }
            v19 = k;
          }
          if ( Wait )
          {
            break;
          }
          if ( v19 )
          {
            if ( v5 )
            {
              ++*(_QWORD *)(v5 + 400);
            }
            goto LABEL_41;
          }
          if ( !v22 )
          {
            v22 = 0;
            goto LABEL_41;
          }
          if ( !v21 )
          {
            goto LABEL_40;
          }
          k = 1;
          Interval.HighPart = -1;
          Interval.LowPart = -10000 * CcSoftThrottleDelay;
          DbgPrintEx(0x7Fu, 2u, "CcCanIWrite: will delay %lums before retrying async-write\n", CcSoftThrottleDelay);
          if ( v5 )
          {
            ++*(_QWORD *)(v5 + 408);
          }
          KeDelayExecutionThread(0, 0, &Interval);
        }
        ListHead_8.LockQueue.Next = (_KSPIN_LOCK_QUEUE *volatile)393216;
        memset_0(&v49, 0, 0x68uLL);
        v54 = v18;
        *(_QWORD *)&ListHead_8.OldIrql = &ListHead_8.LockQueue.Lock;
        ListHead_8.LockQueue.Lock = (unsigned __int64 *volatile)&ListHead_8.LockQueue.Lock;
        v51 = BytesToWrite;
        p_ListHead_8 = &ListHead_8;
        v55 = v12;
        v49 = 6816508;
        v50 = FileObject;
        TickCountQuad = SharedUserData.TickCountQuad;
        if ( !v22 || (v56 = 1, !v21) )
        {
          v56 = 0;
        }
        v33 = (KSPIN_LOCK *)(v18 + 1216);
        if ( Retrying )
        {
          ExInterlockedInsertHeadList(ListHead, &ListEntry, v33);
        }
        else
        {
          ExInterlockedInsertTailList(ListHead, &ListEntry, v33);
        }
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v18 + 768), &v48);
        v34 = 16;
        if ( CcEnablePerVolumeLazyWriter )
        {
          if ( !*(_BYTE *)(v12 + 1172) )
          {
            LOBYTE(v34) = 4;
          }
          CcNotifyWriteBehindVolume(v12, v34);
          if ( !*(_BYTE *)(v12 + 1172) )
          {
            *(_BYTE *)(v12 + 985) = 1;
          }
        }
        else
        {
          if ( !*(_BYTE *)(v18 + 1292) )
          {
            v34 = 4;
          }
          CcNotifyWriteBehindInternal(v18, v34);
          if ( !*(_BYTE *)(v18 + 1292) )
          {
            *(_BYTE *)(v18 + 1049) = 1;
          }
        }
        KeReleaseInStackQueuedSpinLock(&v48);
        CcPostDeferredWrites(v18, v12);
        if ( KeWaitForSingleObject(&ListHead_8, Executive, 0, 0, &CcIdleDelay) )
        {
          v35 = v44;
          v36 = v45;
          do
          {
            if ( *v36 || *v35 )
            {
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v18 + 768), &v48);
              CcScheduleLazyWriteScan((_BYTE *)v18, (_BYTE *)v12, 1, 0);
              if ( *v35 )
              {
                *v35 = 0;
              }
              KeReleaseInStackQueuedSpinLock(&v48);
            }
            CcPostDeferredWrites(v18, v12);
          }
          while ( KeWaitForSingleObject(&ListHead_8, Executive, 0, 0, &CcIdleDelay) );
        }
      }
    }
  }
LABEL_40:
  v22 = 1;
LABEL_41:
  if ( v38 )
  {
    ++*(_QWORD *)(v5 + 392);
    CcDecrementVolumeUseCountWithDelete(v5);
  }
  if ( v39 )
  {
    CcDereferencePartition(v41);
    if ( v12 )
    {
      v24 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v12 + 8), 0xFFFFFFFFFFFFFFFFuLL);
      v25 = v24 <= 1;
      v26 = v24 - 1;
      if ( v25 )
      {
        if ( v26 )
        {
          __fastfail(0xEu);
        }
      }
    }
  }
  return v22;
}
