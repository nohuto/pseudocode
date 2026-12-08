/*
 * XREFs of CcPostWorkQueueAsyncRead
 * Callers:
 *     CcAsyncCopyRead
 *     CcAsyncReadWorker
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     CcCompleteAsyncRead
 *     CcFreeWorkQueueEntry
 *     CcPerfLogWorkItemEnqueue
 *     CcReferencePartitionAndPrivateVolumeCacheMap
 *     CcShouldSpinAsyncReadWorkerThread
 *     ExAllocatePoolWithTagFromNode
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     ExQueueWorkItemToPartition
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeSetEvent
 */

void __fastcall CcPostWorkQueueAsyncRead(PSLIST_ENTRY ListEntry, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 v4; // r13
  __int64 *v5; // r14
  __int64 v7; // rsi
  _SLIST_ENTRY *Next; // rax
  unsigned int Next_high; // ecx
  unsigned __int64 *v11; // rbx
  AutoBoost *v12; // rax
  AutoBoost *v13; // rbp
  PSLIST_ENTRY *v14; // rax
  __int64 v15; // r15
  __int64 v16; // r13
  __int64 v17; // rax
  __int64 v18; // rbp
  __int64 v19; // rcx
  __int64 v20; // r9
  _QWORD *PoolWithTagFromNode; // rax
  struct _KLOCK_ENTRIES *v22; // r9
  _QWORD *v23; // r15
  AutoBoost *v24; // rax
  AutoBoost *v25; // rdi
  __int64 v26; // rdx
  signed __int64 v27; // rax
  signed __int64 v28; // r8
  unsigned __int64 v29; // rtt
  AutoBoost *v30; // rax
  volatile unsigned __int8 *v31; // rdx
  AutoBoost *v32; // rbp
  __int64 v33; // rdx
  PSLIST_ENTRY *v34; // rax
  char v35; // bp
  signed __int64 v36; // rax
  signed __int64 v37; // r8
  char v38; // bp
  signed __int64 v39; // rax
  signed __int64 v40; // r8
  unsigned __int64 v41; // rtt
  char ShouldSpinAsyncReadWorkerThread; // al
  _QWORD *v43; // rcx
  unsigned __int64 v44; // rtt
  __int64 v45; // [rsp+20h] [rbp-48h]
  unsigned int v46; // [rsp+70h] [rbp+8h]
  __int64 v47; // [rsp+80h] [rbp+18h] BYREF
  _SLIST_ENTRY *v48; // [rsp+88h] [rbp+20h]

  v4 = *((_QWORD *)&ListEntry[8].Next + 1);
  v5 = 0LL;
  v7 = *((_QWORD *)&ListEntry[9].Next + 1);
  v47 = 0LL;
  Next = ListEntry[9].Next;
  Next_high = HIDWORD(ListEntry[7].Next);
  v45 = v4;
  v48 = Next;
  v11 = (unsigned __int64 *)(&Next[72].Next + 1);
  v46 = Next_high;
  if ( !CcEnablePerVolumeLazyWriter )
  {
    v11 = (unsigned __int64 *)(v4 + 1224);
  }
  if ( (xmmword_140FC1C10 & 0x20000) != 0 )
  {
    CcPerfLogWorkItemEnqueue(a2, (__int64)ListEntry, 0, 0);
    Next_high = v46;
  }
  if ( LODWORD(ListEntry[8].Next) != 5 )
  {
    v15 = Next_high;
    v16 = 16LL * Next_high;
    if ( *(_QWORD *)(v16 + *(_QWORD *)(v7 + 264)) == v16 + *(_QWORD *)(v7 + 264) )
    {
      v17 = *(_QWORD *)(v7 + 248);
      v18 = 4LL * Next_high;
      v47 = v18;
      v19 = *(unsigned int *)(v17 + v18);
      if ( (unsigned int)v19 < CcMaxNumberCompleteAsyncReadExWorkItems )
      {
        goto LABEL_15;
      }
    }
    else
    {
      v47 = 4LL * Next_high;
    }
    v30 = (AutoBoost *)KeAbPreAcquire((__int64)v11, 0LL, 0LL, a4);
    v32 = v30;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v11, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v11, v30, (struct _KTHREAD *)v11);
    }
    if ( v32 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        LOBYTE(v31) = 2;
        AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v32 + 33), v31, 1);
      }
      else
      {
        *((_BYTE *)v32 + 10) = 1;
      }
    }
    v33 = v16 + *(_QWORD *)(v7 + 264);
    if ( *(_QWORD *)v33 != v33
      || (v35 = 0, *(_DWORD *)(*(_QWORD *)(v7 + 248) + 4 * v15) >= (unsigned int)CcMaxNumberCompleteAsyncReadExWorkItems) )
    {
      v34 = *(PSLIST_ENTRY **)(v33 + 8);
      if ( *v34 != (PSLIST_ENTRY)v33 )
      {
        goto LABEL_12;
      }
      ListEntry->Next = (_SLIST_ENTRY *)v33;
      v35 = 1;
      *((_QWORD *)&ListEntry->Next + 1) = v34;
      *v34 = ListEntry;
      *(_QWORD *)(v33 + 8) = ListEntry;
    }
    _m_prefetchw(v11);
    v36 = *v11;
    v37 = *v11 - 16;
    if ( *v11 >> 4 <= 1 )
    {
      v37 = 0LL;
    }
    if ( (v36 & 2) != 0 || (v44 = *v11, v44 != _InterlockedCompareExchange64((volatile signed __int64 *)v11, v37, v36)) )
    {
      ExfReleasePushLock((struct _LIST_ENTRY *)v11);
    }
    KeAbPostRelease((ULONG_PTR)v11);
    if ( v35 )
    {
      return;
    }
    v18 = v47;
LABEL_15:
    v20 = *(unsigned int *)(v7 + 24);
    LODWORD(v20) = v20 | 0x80000000;
    PoolWithTagFromNode = ExAllocatePoolWithTagFromNode(v19, 0x50uLL, 0x71576343u, v20);
    v23 = PoolWithTagFromNode;
    if ( !PoolWithTagFromNode )
    {
      **((_DWORD **)&ListEntry[4].Next + 1) = -1073741670;
      CcCompleteAsyncRead((__int64)ListEntry);
      CcFreeWorkQueueEntry(ListEntry);
      return;
    }
    PoolWithTagFromNode[7] = v45;
    *((_DWORD *)PoolWithTagFromNode + 8) = 4;
    PoolWithTagFromNode[8] = v48;
    *((_DWORD *)PoolWithTagFromNode + 9) = v46;
    PoolWithTagFromNode[9] = v7;
    PoolWithTagFromNode[6] = ListEntry;
    PoolWithTagFromNode[2] = CcCompleteAsyncReadWorker;
    PoolWithTagFromNode[3] = PoolWithTagFromNode;
    *PoolWithTagFromNode = 0LL;
    v24 = (AutoBoost *)KeAbPreAcquire((__int64)v11, 0LL, 0LL, v22);
    v25 = v24;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v11, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v11, v24, (struct _KTHREAD *)v11);
    }
    if ( v25 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        *((_BYTE *)v25 + 33) |= 2u;
      }
      else
      {
        *((_BYTE *)v25 + 10) = 1;
      }
    }
    v26 = (__int64)v48;
    *((_DWORD *)v23 + 10) = (*(_DWORD *)(*(_QWORD *)(v7 + 248) + v18))++;
    CcReferencePartitionAndPrivateVolumeCacheMap(v45, v26);
    _m_prefetchw(v11);
    v27 = *v11;
    v28 = *v11 - 16;
    if ( *v11 >> 4 <= 1 )
    {
      v28 = 0LL;
    }
    if ( (v27 & 2) != 0 || (v29 = *v11, v29 != _InterlockedCompareExchange64((volatile signed __int64 *)v11, v28, v27)) )
    {
      ExfReleasePushLock((struct _LIST_ENTRY *)v11);
    }
    KeAbPostRelease((ULONG_PTR)v11);
    *v23 = 0LL;
    ExQueueWorkItemToPartition(v23, 46, *(_DWORD *)(v7 + 24));
LABEL_49:
    if ( v5 )
    {
      *v5 = 0LL;
      ExQueueWorkItemToPartition(v5, 0, *(_DWORD *)(v7 + 24));
    }
    return;
  }
  v12 = (AutoBoost *)KeAbPreAcquire((__int64)v11, 0LL, 0LL, a4);
  v13 = v12;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v11, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v11, v12, (struct _KTHREAD *)v11);
  }
  if ( v13 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v13 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v13 + 10) = 1;
    }
  }
  v14 = *(PSLIST_ENTRY **)(a2 + 8);
  if ( *v14 != (PSLIST_ENTRY)a2 )
  {
LABEL_12:
    __fastfail(3u);
  }
  ListEntry->Next = (_SLIST_ENTRY *)a2;
  *((_QWORD *)&ListEntry->Next + 1) = v14;
  *v14 = ListEntry;
  *(_QWORD *)(a2 + 8) = ListEntry;
  v43 = (_QWORD *)(*(_QWORD *)(v7 + 264) + 16LL * v46);
  if ( (_QWORD *)*v43 == v43 || *(_DWORD *)(*(_QWORD *)(v7 + 240) + 4LL * v46) <= 1u )
  {
    v38 = 0;
    KeSetEvent((PRKEVENT)(*(_QWORD *)(v7 + 272) + 24LL * v46), 0, 0);
  }
  else
  {
    v38 = 1;
  }
  _m_prefetchw(v11);
  v39 = *v11;
  v40 = *v11 - 16;
  if ( *v11 >> 4 <= 1 )
  {
    v40 = 0LL;
  }
  if ( (v39 & 2) != 0 || (v41 = *v11, v41 != _InterlockedCompareExchange64((volatile signed __int64 *)v11, v40, v39)) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)v11);
  }
  KeAbPostRelease((ULONG_PTR)v11);
  if ( !v38 )
  {
    ShouldSpinAsyncReadWorkerThread = CcShouldSpinAsyncReadWorkerThread(v4, (_QWORD *)v7, &v47, v46);
    v5 = (__int64 *)v47;
    if ( ShouldSpinAsyncReadWorkerThread )
    {
      if ( !v47 )
      {
        return;
      }
      *(_DWORD *)(*(_QWORD *)(v7 + 280) + 4 * (*(unsigned int *)(v47 + 40) + 101LL * v46)) = 0;
    }
    goto LABEL_49;
  }
}
