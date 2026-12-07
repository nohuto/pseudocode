/*
 * XREFs of NtfsAddNtfsMcbEntry
 * Callers:
 *     NtfsAddBadCluster
 *     NtfsAllocateClustersPriv
 *     NtfsChangeVolumeSize
 *     NtfsEncryptDecryptOnline
 *     NtfsLookupRealAllocationInternal
 *     NtfsMergeFileRecords
 *     NtfsMountVolume
 *     NtfsPerformHotFix
 *     NtfsRestoreScbSnapshots
 *     NtfsShuffleFile
 *     OpenAttributeForRestart
 *     OpenAttributesForRestart
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateU0pd_EtwWriteTransfer
 *     McTemplateU0ppiii_EtwWriteTransfer
 *     NtfsInsertNewRange
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsAddNtfsMcbEntry(
        __int64 a1,
        __int64 a2,
        LONGLONG a3,
        unsigned __int64 a4,
        char a5,
        unsigned __int8 a6)
{
  __int64 v6; // r14
  unsigned __int8 v7; // r15
  BOOLEAN v8; // di
  __int64 v9; // rbx
  LONGLONG v10; // r10
  unsigned __int64 v11; // r13
  int v12; // edx
  __int64 v13; // r15
  _QWORD *v14; // rsi
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // r9
  __int64 v18; // r12
  signed __int64 v19; // rdx
  __int64 v20; // r8
  unsigned __int64 v21; // rsi
  NTSTATUS v22; // eax
  __int64 *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rdx
  _LOOKASIDE_LIST_EX *v26; // rcx
  LPCGUID ActivityIdThread; // rax
  __int64 v28; // rcx
  __int64 v29; // r9
  __int64 v30; // r8
  __int64 v31; // rdx
  __int64 v32; // r8
  _LOOKASIDE_LIST_EX *v34; // rcx
  __int64 v35; // [rsp+20h] [rbp-B8h]
  PVOID Entry; // [rsp+48h] [rbp-90h]
  __int64 v37; // [rsp+60h] [rbp-78h]
  LONGLONG v38; // [rsp+68h] [rbp-70h]
  _QWORD *v39; // [rsp+70h] [rbp-68h]
  __int64 v40; // [rsp+80h] [rbp-58h]
  __int64 v41; // [rsp+E8h] [rbp+10h]
  LONGLONG v42; // [rsp+F0h] [rbp+18h]
  unsigned __int64 v43; // [rsp+F8h] [rbp+20h]

  v43 = a4;
  v42 = a3;
  v41 = a2;
  v6 = a1;
  v7 = a6;
  Entry = 0LL;
  v40 = 0LL;
  v8 = 0;
  if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
  {
    McTemplateU0ppiii_EtwWriteTransfer(a1, a2, *(_QWORD *)a1, a1, a2, a3, a4);
    a4 = v43;
    a2 = v41;
    a3 = v42;
  }
  if ( !a5 )
  {
    ExAcquireAutoExpandPushLockExclusive(v6 + 32, 0LL);
    a4 = v43;
    a2 = v41;
    a3 = v42;
  }
  v9 = a2;
  v10 = a3;
  v38 = a3;
  v11 = a4;
  while ( 2 )
  {
    if ( v9 >= (__int64)(a2 + a4) )
    {
      goto LABEL_23;
    }
    a1 = 0LL;
    v12 = *(_DWORD *)(v6 + 12) - 1;
    while ( 1 )
    {
      while ( 1 )
      {
        v13 = (unsigned int)(v12 + a1) >> 1;
        v14 = (_QWORD *)(v6 + 24);
        v15 = *(_QWORD *)(v6 + 24);
        v16 = 32 * v13;
        v17 = *(_QWORD *)(32 * v13 + v15);
        v37 = v17;
        if ( v17 <= v9 )
        {
          goto LABEL_9;
        }
        if ( !(_DWORD)v13 )
        {
          break;
        }
        v12 = v13 - 1;
      }
      v37 = *(_QWORD *)(v16 + v15);
      v14 = (_QWORD *)(v6 + 24);
LABEL_9:
      if ( *(_QWORD *)(v16 + v15 + 8) >= v9 )
      {
        goto LABEL_13;
      }
      a1 = (unsigned int)(*(_DWORD *)(v6 + 12) - 1);
      if ( (_DWORD)v13 == (_DWORD)a1 )
      {
        break;
      }
      a1 = (unsigned int)(v13 + 1);
    }
    v14 = (_QWORD *)(v6 + 24);
LABEL_13:
    v18 = *(_QWORD *)(v16 + v15 + 16);
    if ( !v18 )
    {
      if ( *(_DWORD *)(v6 + 16) == 1 )
      {
        v18 = v15 + 32;
        v39 = v14;
      }
      else
      {
        v26 = &NtfsPagedMcbEntryLookasideList;
        if ( *(_WORD *)(v6 + 10) != 1 )
        {
          v26 = &NtfsNonPagedMcbEntryLookasideList;
        }
        Entry = ExAllocateFromLookasideListEx(v26);
        v18 = (__int64)Entry;
        if ( !Entry )
        {
          goto LABEL_51;
        }
        v39 = (_QWORD *)(v6 + 24);
      }
      *(_QWORD *)(v18 + 24) = v6;
      *(_QWORD *)(v18 + 32) = *v14 + 32 * v13;
      v8 = FsRtlInitializeBaseMcbEx((PBASE_MCB)(v18 + 40), (POOL_TYPE)*(unsigned __int16 *)(v6 + 10), 0);
      if ( v8 )
      {
        if ( PoolType == PagedPool )
        {
          if ( KeTryToAcquireGuardedMutex(&NtfsMcbMutex) )
          {
            if ( *(_WORD *)(v6 + 10) != 1 || (*(_DWORD *)(*(_QWORD *)v6 + 512LL) & 0x400000) != 0 )
            {
              *(_QWORD *)(v18 + 8) = 0LL;
            }
            else
            {
              *(_QWORD *)(v18 + 16) = SharedUserData.TickCountQuad;
              v23 = (__int64 *)qword_140099128;
              if ( *(PVOID **)qword_140099128 != &NtfsMcbLruQueue )
              {
                __fastfail(3u);
              }
              *(_QWORD *)v18 = &NtfsMcbLruQueue;
              *(_QWORD *)(v18 + 8) = v23;
              *v23 = v18;
              qword_140099128 = v18;
              ++NtfsMcbCurrentLevel;
            }
            *(_QWORD *)(32 * v13 + *(_QWORD *)(v6 + 24) + 16) = v18;
            Entry = 0LL;
            if ( NtfsMcbCurrentLevel > (unsigned int)NtfsMcbHighWaterMark
              && !NtfsMcbCleanupInProgress
              && !NtfsMcbCleanupDelayed )
            {
              NtfsMcbCleanupInProgress = 1;
              NtfsMcbWorkItem.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsMcbCleanupLruQueue;
              NtfsMcbWorkItem.Parameter = &NtfsMcbWorkItem;
              NtfsMcbWorkItem.List.Flink = 0LL;
              ActivityIdThread = IoGetActivityIdThread();
              if ( ActivityIdThread )
              {
                xmmword_140099148 = (__int128)*ActivityIdThread;
                NtfsMcbWorkItemActivityId = (__int64)&xmmword_140099148;
              }
              else
              {
                NtfsMcbWorkItemActivityId = 0LL;
              }
              if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
              {
                LODWORD(v35) = 6;
                McTemplateK0pq_EtwWriteTransfer(v28, &WORKITEM_QUEUE, (const GUID *)NtfsMcbWorkItemActivityId, v29, v35);
              }
              ExQueueWorkItem(&NtfsMcbWorkItem, CriticalWorkQueue);
            }
            KeReleaseGuardedMutex(&NtfsMcbMutex);
            v14 = (_QWORD *)(v6 + 24);
            goto LABEL_43;
          }
          *(_QWORD *)(v18 + 8) = 0LL;
          ExpInterlockedPushEntrySList(&NtfsUnchainedMcbQueue, (PSLIST_ENTRY)v18);
        }
        else
        {
          *(_QWORD *)(v18 + 8) = 0LL;
        }
        v14 = v39;
        a1 = 32 * v13;
        *(_QWORD *)(32 * v13 + *v39 + 16) = v18;
        Entry = 0LL;
LABEL_43:
        v10 = v38;
        v17 = v37;
        goto LABEL_14;
      }
LABEL_51:
      v7 = a6;
      goto LABEL_74;
    }
LABEL_14:
    if ( v42 == -1 )
    {
      v7 = a6;
LABEL_23:
      v8 = 1;
      goto LABEL_74;
    }
    v19 = v9 + v11 - 1;
    v20 = *v14 + 32 * v13;
    if ( v19 > *(_QWORD *)(v20 + 8) && (_DWORD)v13 + 1 == *(_DWORD *)(v6 + 12) )
    {
      v40 = *(_QWORD *)(v20 + 8);
      *(_QWORD *)(v20 + 8) = v19;
    }
    else
    {
      v19 = *(_QWORD *)(v20 + 8);
    }
    v21 = v19 - v9 + 1;
    if ( v21 > v11 )
    {
      v21 = v11;
    }
    if ( v19 - v17 >= 0xFFFFFFFFLL )
    {
      v24 = *(_QWORD *)(*(_QWORD *)v6 + 496LL);
      if ( v24 )
      {
        v30 = *(_QWORD *)(32 * v13 + *(_QWORD *)(v6 + 24));
        if ( v30 < *(_QWORD *)(v24 + 64) )
        {
          *(_QWORD *)(v24 + 64) = v30;
        }
        v31 = *(_QWORD *)(*(_QWORD *)v6 + 496LL);
        v32 = *(_QWORD *)(32 * v13 + *(_QWORD *)(v6 + 24) + 8);
        if ( v32 > *(_QWORD *)(v31 + 72) )
        {
          *(_QWORD *)(v31 + 72) = v32;
        }
      }
      if ( FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v18 + 40)) )
      {
        if ( !NtfsInsertNewRange(v6, v40 + 1, v13, 0) )
        {
          goto LABEL_51;
        }
      }
      else
      {
        if ( v9 == v37 )
        {
          v25 = v37 + 0xFFFFFFFFLL;
        }
        else
        {
          v25 = v9;
        }
        if ( !NtfsInsertNewRange(v6, v25, v13, 0) )
        {
          goto LABEL_51;
        }
      }
      v21 = 0LL;
LABEL_21:
      v9 += v21;
      v10 = v21 + v38;
      v38 += v21;
      v11 -= v21;
      v7 = a6;
      a4 = v43;
      a2 = v41;
      continue;
    }
    break;
  }
  v22 = FsRtlAddBaseMcbEntryEx((PBASE_MCB)(v18 + 40), v9 - v17, v10, v21);
  if ( v22 >= 0 )
  {
    goto LABEL_21;
  }
  v7 = 0;
  a1 = a6;
  if ( v22 == STATUS_INSUFFICIENT_RESOURCES )
  {
    v7 = a6;
  }
  v8 = 0;
LABEL_74:
  if ( !a5 )
  {
    ExReleaseAutoExpandPushLockExclusive(v6 + 32, 0LL);
  }
  if ( Entry )
  {
    v34 = &NtfsPagedMcbEntryLookasideList;
    if ( *(_WORD *)(v6 + 10) != 1 )
    {
      v34 = &NtfsNonPagedMcbEntryLookasideList;
    }
    ExFreeToLookasideListEx(v34, Entry);
  }
  if ( !v8 && v7 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x3C0660u);
    }
    ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(a1, &mcbsup_c1635, v6, v8);
  }
  return v8;
}
