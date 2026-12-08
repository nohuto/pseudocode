/*
 * XREFs of CcDeleteSharedCacheMap
 * Callers:
 *     CcDeleteSectionsForPartition
 *     CcInitializeCacheMapInternal
 *     CcUninitializeCacheMap
 *     CcWriteBehindPostProcess
 * Callees:
 *     CcDecrementPrivateVolumeUseCount
 *     CcDecrementVolumeUseCountWithDelete
 *     CcDeleteBcbs
 *     CcDeleteMbcb
 *     CcDereferencePartitionAndPrivateVolumeCacheMap
 *     CcFreeSharedCacheMapIgnoreNull
 *     CcGetPrivateVolumeCacheMap
 *     CcPostPVCMForDeleteToPartition
 *     CcReferencePrivateVolumeCacheMap
 *     CcUnmapAndPurge
 *     DbgPrintEx
 *     ExFreePoolWithTag
 *     FsRtlReleaseFile
 *     KeReleaseInStackQueuedSpinLock
 *     KeSetEvent
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 *     ObFastDereferenceObjectDeferDelete
 *     ObfDereferenceObjectWithTag
 */

PSLIST_ENTRY __fastcall CcDeleteSharedCacheMap(
        PSLIST_ENTRY ListEntry,
        PKLOCK_QUEUE_HANDLE LockHandle,
        PKLOCK_QUEUE_HANDLE a3,
        int a4,
        PFILE_OBJECT FileObject)
{
  __int64 PrivateVolumeCacheMap; // rbp
  __int64 v10; // r9
  __int64 v11; // r9
  __int64 v12; // r11
  __int64 v13; // rcx
  _SLIST_ENTRY *Next; // rax
  char v15; // r8
  char v16; // r13
  __int64 v17; // rcx
  _SLIST_ENTRY *v18; // rdx
  __int64 v19; // rcx
  _SLIST_ENTRY *v20; // rdx
  __int64 v21; // rcx
  _SLIST_ENTRY *v22; // rdx
  __int64 v23; // rcx
  int v24; // r12d
  _SLIST_ENTRY *v25; // rcx
  __int64 v26; // rax
  volatile signed __int64 *v27; // rcx
  int v28; // eax
  int v29; // edx
  __int64 v30; // rdi
  unsigned __int8 CurrentIrql; // di
  struct _KLOCK_ENTRY *v32; // rdx
  _SLIST_ENTRY *v33; // rcx
  _SLIST_ENTRY *v34; // rcx
  _SLIST_ENTRY *v35; // rcx
  __int64 v37; // rdx
  _QWORD *v38; // r8
  __int64 v39; // rcx
  _QWORD *v40; // rax
  _QWORD *v41; // rdi
  _KEVENT *v42; // rcx
  __int64 v43; // [rsp+A0h] [rbp+8h]

  v43 = *((_QWORD *)&ListEntry[33].Next + 1);
  PrivateVolumeCacheMap = CcGetPrivateVolumeCacheMap((__int64)ListEntry);
  if ( _InterlockedIncrement64((volatile signed __int64 *)(v10 + 1296)) <= 1 )
  {
    __fastfail(0xEu);
  }
  CcReferencePrivateVolumeCacheMap(PrivateVolumeCacheMap);
  v13 = *((_QWORD *)&ListEntry[8].Next + 1);
  if ( *(PSLIST_ENTRY *)(v13 + 8) != (PSLIST_ENTRY)(&ListEntry[8].Next + 1) )
  {
    goto LABEL_49;
  }
  Next = ListEntry[9].Next;
  if ( Next->Next != (_SLIST_ENTRY *)(&ListEntry[8].Next + 1) )
  {
    goto LABEL_49;
  }
  v15 = CcEnablePerVolumeLazyWriter;
  Next->Next = (_SLIST_ENTRY *)v13;
  v16 = 0;
  *(_QWORD *)(v13 + 8) = Next;
  if ( v15 )
  {
    v17 = *((_QWORD *)&ListEntry[35].Next + 1);
    if ( *(PSLIST_ENTRY *)(v17 + 8) != (PSLIST_ENTRY)(&ListEntry[35].Next + 1) )
    {
      goto LABEL_49;
    }
    v18 = ListEntry[36].Next;
    if ( v18->Next != (_SLIST_ENTRY *)(&ListEntry[35].Next + 1) )
    {
      goto LABEL_49;
    }
    v18->Next = (_SLIST_ENTRY *)v17;
    *(_QWORD *)(v17 + 8) = v18;
    v16 = v12 & (*(_BYTE *)(PrivateVolumeCacheMap + 1616) >> 3);
  }
  if ( (*(_DWORD *)(&ListEntry[9].Next + 1) & 0x3000000) != 0 )
  {
    v19 = *((_QWORD *)&ListEntry[7].Next + 1);
    if ( *(PSLIST_ENTRY *)(v19 + 8) != (PSLIST_ENTRY)(&ListEntry[7].Next + 1) )
    {
      goto LABEL_49;
    }
    v20 = ListEntry[8].Next;
    if ( v20->Next != (_SLIST_ENTRY *)(&ListEntry[7].Next + 1) )
    {
      goto LABEL_49;
    }
    v20->Next = (_SLIST_ENTRY *)v19;
    *(_QWORD *)(v19 + 8) = v20;
    if ( v15 )
    {
      v21 = *((_QWORD *)&ListEntry[36].Next + 1);
      if ( *(PSLIST_ENTRY *)(v21 + 8) != (PSLIST_ENTRY)(&ListEntry[36].Next + 1) )
      {
        goto LABEL_49;
      }
      v22 = ListEntry[37].Next;
      if ( v22->Next != (_SLIST_ENTRY *)(&ListEntry[36].Next + 1) )
      {
        goto LABEL_49;
      }
      v22->Next = (_SLIST_ENTRY *)v21;
      *(_QWORD *)(v21 + 8) = v22;
    }
  }
  *(_QWORD *)(*(_QWORD *)(((unsigned __int64)ListEntry[6].Next & 0xFFFFFFFFFFFFFFF0uLL) + 0x28) + 8LL) = 0LL;
  *((_DWORD *)&ListEntry[9].Next + 2) |= 0x80020u;
  if ( LockHandle )
  {
    CcSectionDeletionSequencePhase1 += v12;
  }
  else if ( !*(_BYTE *)(v11 + 1294) )
  {
    KeBugCheckEx(0x34u, 0x10E4uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v23 = *((_QWORD *)&ListEntry[37].Next + 1);
  v24 = 0;
  if ( v23 )
  {
    v24 = CcDecrementPrivateVolumeUseCount(v23);
    if ( !v24 )
    {
      v37 = *(_QWORD *)(PrivateVolumeCacheMap + 592);
      if ( *(_QWORD *)(v37 + 8) == PrivateVolumeCacheMap + 592 )
      {
        v38 = *(_QWORD **)(PrivateVolumeCacheMap + 600);
        if ( *v38 == PrivateVolumeCacheMap + 592 )
        {
          *v38 = v37;
          *(_QWORD *)(v37 + 8) = v38;
          v39 = *(_QWORD *)(PrivateVolumeCacheMap + 576);
          if ( *(_QWORD *)(v39 + 8) == PrivateVolumeCacheMap + 576 )
          {
            v40 = *(_QWORD **)(PrivateVolumeCacheMap + 584);
            if ( *v40 == PrivateVolumeCacheMap + 576 )
            {
              *v40 = v39;
              *(_QWORD *)(v39 + 8) = v40;
              if ( !v16 )
              {
                KeSetEvent((PRKEVENT)(PrivateVolumeCacheMap + 1176), 0, 0);
              }
              goto LABEL_18;
            }
          }
        }
      }
LABEL_49:
      __fastfail(3u);
    }
  }
LABEL_18:
  KeReleaseInStackQueuedSpinLock(a3);
  if ( LockHandle )
  {
    KeReleaseInStackQueuedSpinLock(LockHandle);
  }
  if ( ListEntry[1].Next != &ListEntry[1] )
  {
    CcDeleteBcbs((__int64)ListEntry);
  }
  CcUnmapAndPurge((__int64)ListEntry, *((_QWORD *)&ListEntry->Next + 1) >= 0x100000LL);
  if ( a4 )
  {
    FsRtlReleaseFile(FileObject);
    ObFastDereferenceObjectDeferDelete(ListEntry + 6, (ULONG_PTR)FileObject, 0x63536343u);
  }
  v25 = ListEntry[11].Next;
  if ( v25 )
  {
    ObfDereferenceObjectWithTag(v25, 'tlfD');
    ListEntry[11].Next = 0LL;
  }
  if ( *((_QWORD *)&ListEntry[10].Next + 1) )
  {
    CcDeleteMbcb((__int64)ListEntry);
  }
  CcDecrementVolumeUseCountWithDelete((__int64)ListEntry[32].Next);
  v26 = _InterlockedExchange64((volatile __int64 *)&ListEntry[6], 0LL);
  v27 = (volatile signed __int64 *)(v26 & 0xFFFFFFFFFFFFFFF0uLL);
  if ( (v26 & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
  {
    v28 = v26 & 0xF;
    if ( v28 )
    {
      _InterlockedAdd64(v27 - 6, -v28);
    }
  }
  ObfDereferenceObjectWithTag((PVOID)v27, 'tlfD');
  v30 = *((_QWORD *)&ListEntry[17].Next + 1);
  while ( v30 )
  {
    v41 = (_QWORD *)(v30 & 0xFFFFFFFFFFFFFFFEuLL);
    v42 = (_KEVENT *)(v41 + 1);
    v30 = *v41;
    KeSetEvent(v42, 0, 0);
  }
  if ( LockHandle )
  {
    LockHandle->LockQueue.Next = 0LL;
    LockHandle->LockQueue.Lock = &CcMasterLock;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v29) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v29);
    }
    LockHandle->OldIrql = CurrentIrql;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v32 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)&CcMasterLock, (__int64)LockHandle);
      if ( v32 )
      {
        KxWaitForLockOwnerShip((__int64)LockHandle, v32);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)LockHandle, (volatile __int64 *)&CcMasterLock);
    }
    ++CcSectionDeletionSequencePhase2;
    KeReleaseInStackQueuedSpinLock(LockHandle);
  }
  v33 = (_SLIST_ENTRY *)*((_QWORD *)&ListEntry[5].Next + 1);
  if ( v33 != (_SLIST_ENTRY *)(&ListEntry[3].Next + 1) && v33 )
  {
    ExFreePoolWithTag(v33, 0);
  }
  v34 = (_SLIST_ENTRY *)*((_QWORD *)&ListEntry[11].Next + 1);
  if ( v34 && v34 != &ListEntry[22] )
  {
    ExFreePoolWithTag(v34, 0);
  }
  v35 = ListEntry[12].Next;
  if ( v35 && v35 != &ListEntry[22] )
  {
    ExFreePoolWithTag(v35, 0);
  }
  CcDereferencePartitionAndPrivateVolumeCacheMap(v43, PrivateVolumeCacheMap);
  if ( PrivateVolumeCacheMap && !v24 )
  {
    DbgPrintEx(
      0x7Fu,
      2u,
      "[%04x:%04x]CcDeleteSharedCacheMap: QUEUE-DEL-PVCM SCM:%p, VCM:%p(vid:%2lx), PVCM:%p(vid:%2lx)\n",
      LODWORD(KeGetCurrentThread()[1].CycleTime),
      KeGetCurrentThread()[1].CurrentRunTime,
      ListEntry,
      ListEntry[32].Next,
      HIDWORD(ListEntry[32].Next[13].Next),
      (const void *)PrivateVolumeCacheMap,
      *(_DWORD *)(PrivateVolumeCacheMap + 24));
    CcPostPVCMForDeleteToPartition(PrivateVolumeCacheMap, 0, v16);
  }
  return CcFreeSharedCacheMapIgnoreNull(ListEntry);
}
