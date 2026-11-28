/*
 * XREFs of NtfsAddNtfsMcbEntry @ 0x140009910
 * Callers:
 *     NtfsRestoreScbSnapshots @ 0x140003B04 (NtfsRestoreScbSnapshots.c)
 *     NtfsAddBadCluster @ 0x1400C1EF4 (NtfsAddBadCluster.c)
 *     NtfsEncryptDecryptOnline @ 0x1400CD1E4 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1400D0130 (NtfsPerformHotFix.c)
 *     NtfsShuffleFile @ 0x1400DB68C (NtfsShuffleFile.c)
 *     NtfsAllocateClustersPriv @ 0x140143940 (NtfsAllocateClustersPriv.c)
 *     NtfsLookupRealAllocationInternal @ 0x14014C450 (NtfsLookupRealAllocationInternal.c)
 *     NtfsMergeFileRecords @ 0x14019B6C4 (NtfsMergeFileRecords.c)
 *     OpenAttributesForRestart @ 0x1401CED6C (OpenAttributesForRestart.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     OpenAttributeForRestart @ 0x140248394 (OpenAttributeForRestart.c)
 *     NtfsChangeVolumeSize @ 0x140278B2C (NtfsChangeVolumeSize.c)
 * Callees:
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140001EA8 (McTemplateU0pd_EtwWriteTransfer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInsertNewRange @ 0x140009FCC (NtfsInsertNewRange.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x14000A3DC (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateU0ppiii_EtwWriteTransfer @ 0x14003F944 (McTemplateU0ppiii_EtwWriteTransfer.c)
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
  __int64 v19; // rdx
  __int64 v20; // r8
  unsigned __int64 v21; // rsi
  NTSTATUS v22; // eax
  __int64 *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rdx
  struct _LOOKASIDE_LIST_EX *v26; // rcx
  __int128 *ActivityIdThread; // rax
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rdx
  __int64 v31; // r8
  struct _LOOKASIDE_LIST_EX *v33; // rcx
  PVOID Entry; // [rsp+48h] [rbp-90h]
  __int64 v35; // [rsp+60h] [rbp-78h]
  LONGLONG v36; // [rsp+68h] [rbp-70h]
  _QWORD *v37; // [rsp+70h] [rbp-68h]
  __int64 v38; // [rsp+80h] [rbp-58h]
  __int64 v39; // [rsp+E8h] [rbp+10h]
  LONGLONG v40; // [rsp+F0h] [rbp+18h]
  unsigned __int64 v41; // [rsp+F8h] [rbp+20h]

  v41 = a4;
  v40 = a3;
  v39 = a2;
  v6 = a1;
  v7 = a6;
  Entry = 0LL;
  v38 = 0LL;
  v8 = 0;
  if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
  {
    McTemplateU0ppiii_EtwWriteTransfer(a1, a2, *(_QWORD *)a1, a1, a2, a3, a4);
    a4 = v41;
    a2 = v39;
    a3 = v40;
  }
  if ( !a5 )
  {
    ExAcquireAutoExpandPushLockExclusive(v6 + 32, 0LL);
    a4 = v41;
    a2 = v39;
    a3 = v40;
  }
  v9 = a2;
  v10 = a3;
  v36 = a3;
  v11 = a4;
  while ( 2 )
  {
    if ( v9 >= (__int64)(a2 + a4) )
      goto LABEL_23;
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
        v35 = v17;
        if ( v17 <= v9 )
          goto LABEL_9;
        if ( !(_DWORD)v13 )
          break;
        v12 = v13 - 1;
      }
      v35 = *(_QWORD *)(v16 + v15);
      v14 = (_QWORD *)(v6 + 24);
LABEL_9:
      if ( *(_QWORD *)(v16 + v15 + 8) >= v9 )
        goto LABEL_13;
      a1 = (unsigned int)(*(_DWORD *)(v6 + 12) - 1);
      if ( (_DWORD)v13 == (_DWORD)a1 )
        break;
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
        v37 = v14;
      }
      else
      {
        v26 = &NtfsPagedMcbEntryLookasideList;
        if ( *(_WORD *)(v6 + 10) != 1 )
          v26 = &NtfsNonPagedMcbEntryLookasideList;
        Entry = ExAllocateFromLookasideListEx(v26);
        v18 = (__int64)Entry;
        if ( !Entry )
          goto LABEL_51;
        v37 = (_QWORD *)(v6 + 24);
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
              *(_QWORD *)(v18 + 16) = MEMORY[0xFFFFF78000000320];
              v23 = (__int64 *)qword_140099128;
              if ( *(PVOID **)qword_140099128 != &NtfsMcbLruQueue )
                __fastfail(3u);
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
              ActivityIdThread = (__int128 *)IoGetActivityIdThread(32 * v13);
              if ( ActivityIdThread )
              {
                xmmword_140099148 = *ActivityIdThread;
                NtfsMcbWorkItemActivityId = (__int64)&xmmword_140099148;
              }
              else
              {
                NtfsMcbWorkItemActivityId = 0LL;
              }
              if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
                McTemplateK0pq_EtwWriteTransfer(v28, &WORKITEM_QUEUE, NtfsMcbWorkItemActivityId);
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
        v14 = v37;
        a1 = 32 * v13;
        *(_QWORD *)(32 * v13 + *v37 + 16) = v18;
        Entry = 0LL;
LABEL_43:
        v10 = v36;
        v17 = v35;
        goto LABEL_14;
      }
LABEL_51:
      v7 = a6;
      goto LABEL_74;
    }
LABEL_14:
    if ( v40 == -1 )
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
      v38 = *(_QWORD *)(v20 + 8);
      *(_QWORD *)(v20 + 8) = v19;
    }
    else
    {
      v19 = *(_QWORD *)(v20 + 8);
    }
    v21 = v19 - v9 + 1;
    if ( v21 > v11 )
      v21 = v11;
    if ( v19 - v17 >= 0xFFFFFFFFLL )
    {
      v24 = *(_QWORD *)(*(_QWORD *)v6 + 496LL);
      if ( v24 )
      {
        v29 = *(_QWORD *)(32 * v13 + *(_QWORD *)(v6 + 24));
        if ( v29 < *(_QWORD *)(v24 + 64) )
          *(_QWORD *)(v24 + 64) = v29;
        v30 = *(_QWORD *)(*(_QWORD *)v6 + 496LL);
        v31 = *(_QWORD *)(32 * v13 + *(_QWORD *)(v6 + 24) + 8);
        if ( v31 > *(_QWORD *)(v30 + 72) )
          *(_QWORD *)(v30 + 72) = v31;
      }
      if ( FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v18 + 40)) )
      {
        if ( !(unsigned __int8)NtfsInsertNewRange(v6, v38 + 1, (unsigned int)v13, 0LL) )
          goto LABEL_51;
      }
      else
      {
        if ( v9 == v35 )
          v25 = v35 + 0xFFFFFFFFLL;
        else
          v25 = v9;
        if ( !(unsigned __int8)NtfsInsertNewRange(v6, v25, (unsigned int)v13, 0LL) )
          goto LABEL_51;
      }
      v21 = 0LL;
LABEL_21:
      v9 += v21;
      v10 = v21 + v36;
      v36 += v21;
      v11 -= v21;
      v7 = a6;
      a4 = v41;
      a2 = v39;
      continue;
    }
    break;
  }
  v22 = FsRtlAddBaseMcbEntryEx((PBASE_MCB)(v18 + 40), v9 - v17, v10, v21);
  if ( v22 >= 0 )
    goto LABEL_21;
  v7 = 0;
  a1 = a6;
  if ( v22 == -1073741670 )
    v7 = a6;
  v8 = 0;
LABEL_74:
  if ( !a5 )
    ExReleaseAutoExpandPushLockExclusive(v6 + 32, 0LL);
  if ( Entry )
  {
    v33 = &NtfsPagedMcbEntryLookasideList;
    if ( *(_WORD *)(v6 + 10) != 1 )
      v33 = &NtfsNonPagedMcbEntryLookasideList;
    ExFreeToLookasideListEx(v33, Entry);
  }
  if ( !v8 && v7 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x3C0660u);
    ExRaiseStatus(-1073741670);
  }
  if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
    McTemplateU0pd_EtwWriteTransfer(a1, (__int64)&mcbsup_c1635, v6, v8);
  return v8;
}
