/*
 * XREFs of CcUninitializeCacheMap
 * Callers:
 *     CcPurgeCacheSection
 * Callees:
 *     CcAdjustWriteBehindThreadPoolIfNeeded
 *     CcDeleteSharedCacheMap
 *     CcDereferencePartitionAndPrivateVolumeCacheMap
 *     CcFreePrivateCacheMapIgnoreNull
 *     CcFreeWorkQueueEntry
 *     CcGetPrivateVolumeCacheMap
 *     CcInsertIntoDirtySharedCacheMapList
 *     CcNotifyWriteBehindInternal
 *     CcNotifyWriteBehindVolume
 *     CcPurgeCacheSection
 *     CcReferencePrivateVolumeCacheMap
 *     CcScheduleLazyWriteScan
 *     IoDiskIoAttributionDereference
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeSetEvent
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetTimerEx
 *     KxWaitForLockOwnerShip
 *     ObfDereferenceObjectWithTag
 */

BOOLEAN __stdcall CcUninitializeCacheMap(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER TruncateSize,
        PCACHE_UNINITIALIZE_EVENT UninitializeEvent)
{
  _KSPIN_LOCK_QUEUE *BugCheckParameter4; // r8
  LARGE_INTEGER *v5; // r13
  PFILE_OBJECT v6; // r15
  __int64 v7; // rdi
  _BYTE *PrivateVolumeCacheMap; // rsi
  unsigned __int8 CurrentIrql; // bl
  struct _KLOCK_ENTRY *v10; // rdx
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rax
  _WORD *PrivateCacheMap; // r14
  __int64 SharedCacheMap; // rbx
  __int64 v14; // rdx
  unsigned __int8 v15; // r15
  struct _KLOCK_ENTRY *v16; // rdx
  __int64 v17; // rdx
  _QWORD *v18; // rax
  char v19; // r15
  BOOLEAN v20; // r14
  PFILE_OBJECT v21; // r13
  int v22; // eax
  char v23; // cl
  _BYTE *v24; // rax
  bool v25; // zf
  _SLIST_ENTRY *v27; // rax
  _SLIST_ENTRY *Next; // rcx
  _SLIST_ENTRY **v29; // rdx
  __int64 v30; // rcx
  bool v31; // zf
  PSLIST_ENTRY ListEntry; // [rsp+30h] [rbp-50h]
  _KLOCK_QUEUE_HANDLE v33; // [rsp+38h] [rbp-48h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE v35; // [rsp+68h] [rbp-18h] BYREF
  _KSPIN_LOCK_QUEUE *Entry; // [rsp+D8h] [rbp+58h]

  BugCheckParameter4 = 0LL;
  v33.LockQueue.Lock = &CcMasterLock;
  ListEntry = 0LL;
  v5 = TruncateSize;
  *(_QWORD *)&v33.OldIrql = 0LL;
  v6 = FileObject;
  v33.LockQueue.Next = 0LL;
  v7 = 0LL;
  PrivateVolumeCacheMap = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v35, 0, sizeof(v35));
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(TruncateSize) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)TruncateSize);
    BugCheckParameter4 = 0LL;
  }
  v33.OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v10 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)&CcMasterLock, (__int64)&v33);
    if ( !v10 )
    {
      goto LABEL_7;
    }
    KxWaitForLockOwnerShip((__int64)&v33, v10);
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v33, (volatile __int64 *)&CcMasterLock);
  }
  BugCheckParameter4 = 0LL;
LABEL_7:
  SectionObjectPointer = v6->SectionObjectPointer;
  PrivateCacheMap = v6->PrivateCacheMap;
  Entry = (_KSPIN_LOCK_QUEUE *)PrivateCacheMap;
  SharedCacheMap = (__int64)SectionObjectPointer->SharedCacheMap;
  if ( !SharedCacheMap )
  {
    goto LABEL_16;
  }
  v7 = *(_QWORD *)(SharedCacheMap + 536);
  PrivateVolumeCacheMap = (_BYTE *)CcGetPrivateVolumeCacheMap((__int64)SectionObjectPointer->SharedCacheMap);
  if ( v14 + _InterlockedExchangeAdd64((volatile signed __int64 *)(v7 + 1296), (unsigned int)v14) <= v14 )
  {
    __fastfail(0xEu);
  }
  CcReferencePrivateVolumeCacheMap((__int64)PrivateVolumeCacheMap);
  LockHandle.LockQueue.Next = BugCheckParameter4;
  LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)(v7 + 768);
  v15 = KeGetCurrentIrql();
  if ( v15 != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags != (_DWORD)BugCheckParameter4 )
  {
    KiRaiseIrqlProcessIrqlFlags(v15, 2);
    BugCheckParameter4 = 0LL;
  }
  LockHandle.OldIrql = v15;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 && !PopHibernateInProgress )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)(v7 + 768));
LABEL_35:
    BugCheckParameter4 = 0LL;
    goto LABEL_15;
  }
  v16 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)(v7 + 768), (__int64)&LockHandle);
  if ( v16 )
  {
    KxWaitForLockOwnerShip((__int64)&LockHandle, v16);
    goto LABEL_35;
  }
LABEL_15:
  v6 = FileObject;
LABEL_16:
  if ( !PrivateCacheMap )
  {
    goto LABEL_25;
  }
  if ( *((PFILE_OBJECT *)PrivateCacheMap + 1) != v6 )
  {
    KeBugCheckEx(0x34u, 0xBB5uLL, 0xFFFFFFFFC0000420uLL, 0LL, (ULONG_PTR)BugCheckParameter4);
  }
  if ( !v7 )
  {
    KeBugCheckEx(0x34u, 0xBBBuLL, 0xFFFFFFFFC0000420uLL, 0LL, (ULONG_PTR)BugCheckParameter4);
  }
  if ( *((_QWORD *)PrivateCacheMap + 14) )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 832), &v35);
    v27 = (_SLIST_ENTRY *)*((_QWORD *)PrivateCacheMap + 14);
    if ( v27 )
    {
      Next = v27->Next;
      ++CcDbgNumberOfNoopedReadAheads;
      if ( *(&Next->Next + 1) != v27 || (v29 = (_SLIST_ENTRY **)*((_QWORD *)&v27->Next + 1), *v29 != v27) )
      {
LABEL_68:
        __fastfail(3u);
      }
      *v29 = Next;
      *((_QWORD *)&Next->Next + 1) = v29;
      *((_QWORD *)&v27->Next + 1) = 0LL;
      v27->Next = 0LL;
      if ( (PFILE_OBJECT)v27[1].Next != v6 )
      {
        KeBugCheckEx(0x34u, 0xBDCuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
      }
      ListEntry = v27;
      --*(_DWORD *)(SharedCacheMap + 4);
      --*(_DWORD *)(SharedCacheMap + 544);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v35);
    BugCheckParameter4 = 0LL;
  }
  --*(_DWORD *)(SharedCacheMap + 4);
  v17 = *((_QWORD *)PrivateCacheMap + 12);
  if ( *(_WORD **)(v17 + 8) != PrivateCacheMap + 48 )
  {
    goto LABEL_68;
  }
  v18 = (_QWORD *)*((_QWORD *)PrivateCacheMap + 13);
  if ( (_WORD *)*v18 != PrivateCacheMap + 48 )
  {
    goto LABEL_68;
  }
  *v18 = v17;
  *(_QWORD *)(v17 + 8) = v18;
  if ( PrivateCacheMap == (_WORD *)(SharedCacheMap + 384) )
  {
    *PrivateCacheMap = (_WORD)BugCheckParameter4;
    Entry = BugCheckParameter4;
  }
  v6->PrivateCacheMap = BugCheckParameter4;
LABEL_25:
  v19 = (char)BugCheckParameter4;
  v20 = (unsigned __int8)BugCheckParameter4;
  if ( !SharedCacheMap )
  {
    if ( v5
      && (_KSPIN_LOCK_QUEUE *)v5->QuadPart == BugCheckParameter4
      && FileObject->SectionObjectPointer->DataSectionObject != BugCheckParameter4 )
    {
      if ( v7 )
      {
        KeBugCheckEx(0x34u, 0xD03uLL, 0xFFFFFFFFC0000420uLL, 0LL, (ULONG_PTR)BugCheckParameter4);
      }
      KeReleaseInStackQueuedSpinLock(&v33);
      CcPurgeCacheSection(FileObject->SectionObjectPointer, v5, 0, 0);
    }
    else
    {
      KeReleaseInStackQueuedSpinLock(&v33);
    }
    if ( UninitializeEvent )
    {
      KeSetEvent(&UninitializeEvent->Event, 0, 0);
    }
    v21 = FileObject;
    goto LABEL_52;
  }
  if ( v5 )
  {
    if ( v5->QuadPart || *(_KSPIN_LOCK_QUEUE **)(SharedCacheMap + 8) == BugCheckParameter4 )
    {
      if ( *(_QWORD *)(SharedCacheMap + 232) == SharedCacheMap + 232 )
      {
        *(LARGE_INTEGER *)(SharedCacheMap + 8) = *v5;
      }
    }
    else
    {
      *(_DWORD *)(SharedCacheMap + 152) |= 0x10u;
    }
  }
  if ( *(_DWORD *)(SharedCacheMap + 4) != (_DWORD)BugCheckParameter4 )
  {
    if ( UninitializeEvent )
    {
      if ( *(_QWORD *)(SharedCacheMap + 232) == SharedCacheMap + 232 )
      {
        v21 = FileObject;
        UninitializeEvent->Next = *(_CACHE_UNINITIALIZE_EVENT **)(SharedCacheMap + 280);
        *(_QWORD *)(SharedCacheMap + 280) = UninitializeEvent;
        if ( (FileObject->DeviceObject->Characteristics & 0x10) != 0 )
        {
          v19 = 1;
        }
        goto LABEL_80;
      }
      KeSetEvent(&UninitializeEvent->Event, 0, 0);
    }
    v21 = FileObject;
LABEL_80:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    KeReleaseInStackQueuedSpinLock(&v33);
    goto LABEL_52;
  }
  if ( *(_QWORD *)(SharedCacheMap + 232) != SharedCacheMap + 232 )
  {
    KeBugCheckEx(0x34u, 0xC58uLL, 0xFFFFFFFFC0000420uLL, 0LL, (ULONG_PTR)BugCheckParameter4);
  }
  v21 = FileObject;
  v20 = 1;
  if ( UninitializeEvent )
  {
    UninitializeEvent->Next = *(_CACHE_UNINITIALIZE_EVENT **)(SharedCacheMap + 280);
    *(_QWORD *)(SharedCacheMap + 280) = UninitializeEvent;
    if ( (FileObject->DeviceObject->Characteristics & 0x10) != 0 )
    {
      v19 = 1;
    }
  }
  v22 = *(_DWORD *)(SharedCacheMap + 152);
  if ( (v22 & 4) == 0 && !UninitializeEvent )
  {
    if ( (v22 & 0x20) != 0 )
    {
      goto LABEL_41;
    }
    goto LABEL_40;
  }
  if ( (v22 & 0x20) != 0 )
  {
LABEL_41:
    v23 = CcEnablePerVolumeLazyWriter;
    if ( CcEnablePerVolumeLazyWriter )
    {
      v24 = (_BYTE *)(*(_QWORD *)(SharedCacheMap + 600) + 986LL);
    }
    else
    {
      v24 = (_BYTE *)(*(_QWORD *)(SharedCacheMap + 536) + 1050LL);
    }
    *v24 = 1;
    if ( *(_BYTE *)(v7 + 1294) == (_BYTE)BugCheckParameter4 )
    {
      if ( UninitializeEvent && (*(_DWORD *)(SharedCacheMap + 152) & 0x20) == 0 )
      {
        CcScheduleLazyWriteScan((_BYTE *)v7, PrivateVolumeCacheMap, 1, 1);
        goto LABEL_51;
      }
      if ( v23 )
      {
        if ( PrivateVolumeCacheMap[1172] == (_BYTE)BugCheckParameter4 )
        {
          if ( PrivateVolumeCacheMap[985] == (_BYTE)BugCheckParameter4 )
          {
            if ( PrivateVolumeCacheMap[984] == (_BYTE)BugCheckParameter4 )
            {
              KeBugCheckEx(0x34u, 0x7C9uLL, 0xFFFFFFFFC0000420uLL, 0LL, (ULONG_PTR)BugCheckParameter4);
            }
            KiSetTimerEx(
              (unsigned __int64)(PrivateVolumeCacheMap + 920),
              -30000000LL,
              0,
              0,
              (__int64)BugCheckParameter4);
            LOBYTE(BugCheckParameter4) = 0;
          }
          v25 = PrivateVolumeCacheMap[1172] == (unsigned __int8)BugCheckParameter4;
          goto LABEL_49;
        }
LABEL_51:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        KeReleaseInStackQueuedSpinLock(&v33);
        v20 = 0;
        goto LABEL_52;
      }
      if ( *(_BYTE *)(v7 + 1292) != (_BYTE)BugCheckParameter4 )
      {
        goto LABEL_51;
      }
      if ( *(_BYTE *)(v7 + 1049) == (_BYTE)BugCheckParameter4 )
      {
        if ( *(_BYTE *)(v7 + 1048) == (_BYTE)BugCheckParameter4 )
        {
          KeBugCheckEx(0x34u, 0x371uLL, 0xFFFFFFFFC0000420uLL, 0LL, (ULONG_PTR)BugCheckParameter4);
        }
        KiSetTimerEx(v7 + 984, -30000000LL, 0, 0, (__int64)BugCheckParameter4);
        LOBYTE(BugCheckParameter4) = 0;
      }
      v31 = *(_BYTE *)(v7 + 1292) == (unsigned __int8)BugCheckParameter4;
    }
    else
    {
      *(_DWORD *)(SharedCacheMap + 152) |= 0x10000u;
      if ( v23 )
      {
        CcNotifyWriteBehindVolume((__int64)PrivateVolumeCacheMap, 8);
        v25 = PrivateVolumeCacheMap[1172] == 0;
LABEL_49:
        if ( v25 )
        {
          PrivateVolumeCacheMap[985] = 1;
        }
        goto LABEL_51;
      }
      CcNotifyWriteBehindInternal(v7, 8);
      v31 = *(_BYTE *)(v7 + 1292) == 0;
    }
    if ( v31 )
    {
      *(_BYTE *)(v7 + 1049) = 1;
    }
    goto LABEL_51;
  }
  if ( *(_DWORD *)(SharedCacheMap + 112) != (_DWORD)BugCheckParameter4
    || (v22 & 0x400) != 0 && *(_QWORD *)(SharedCacheMap + 40) != 0x7FFFFFFFFFFFFFFFLL )
  {
LABEL_40:
    CcInsertIntoDirtySharedCacheMapList(SharedCacheMap);
    BugCheckParameter4 = 0LL;
    goto LABEL_41;
  }
  CcDeleteSharedCacheMap((PSLIST_ENTRY)SharedCacheMap, &v33, &LockHandle, 0, (PFILE_OBJECT)BugCheckParameter4);
  v19 = 0;
LABEL_52:
  CcFreePrivateCacheMapIgnoreNull(Entry);
  if ( v19 )
  {
    CcAdjustWriteBehindThreadPoolIfNeeded(v7, 1);
  }
  if ( ListEntry )
  {
    ObfDereferenceObjectWithTag(v21, 'tlfD');
    v30 = *((_QWORD *)&ListEntry[1].Next + 1);
    if ( v30 )
    {
      IoDiskIoAttributionDereference(v30);
    }
    CcFreeWorkQueueEntry(ListEntry);
  }
  if ( v7 )
  {
    CcDereferencePartitionAndPrivateVolumeCacheMap(v7, (__int64)PrivateVolumeCacheMap);
  }
  return v20;
}
