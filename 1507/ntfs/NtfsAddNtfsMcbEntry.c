/*
 * XREFs of NtfsAddNtfsMcbEntry @ 0x1C000CDA0
 * Callers:
 *     NtfsRestoreScbSnapshots @ 0x1C00026B0 (NtfsRestoreScbSnapshots.c)
 *     NtfsLookupRealAllocation @ 0x1C000BD60 (NtfsLookupRealAllocation.c)
 *     NtfsPerformHotFix @ 0x1C0035FF0 (NtfsPerformHotFix.c)
 *     OpenAttributeForRestart @ 0x1C00955C4 (OpenAttributeForRestart.c)
 *     NtfsAllocateClustersPriv @ 0x1C00B6740 (NtfsAllocateClustersPriv.c)
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 *     NtfsMergeFileRecords @ 0x1C015ED30 (NtfsMergeFileRecords.c)
 *     NtfsAddBadCluster @ 0x1C016358C (NtfsAddBadCluster.c)
 *     NtfsChangeVolumeSize @ 0x1C0176E64 (NtfsChangeVolumeSize.c)
 *     OpenAttributesForRestart @ 0x1C0196580 (OpenAttributesForRestart.c)
 * Callees:
 *     NtfsInsertNewRange @ 0x1C0020EB8 (NtfsInsertNewRange.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     Template_pq @ 0x1C00339CC (Template_pq.c)
 */

__int64 __fastcall NtfsAddNtfsMcbEntry(_QWORD *a1, __int64 a2, LONGLONG a3, unsigned __int64 a4, char a5, char a6)
{
  __int64 v7; // rax
  BOOLEAN v9; // r14
  __int64 v10; // rdi
  LONGLONG v11; // r11
  unsigned __int64 v12; // r9
  unsigned int v13; // edx
  int v14; // r8d
  unsigned int v15; // ebx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // r12
  __int64 v19; // r15
  char *v20; // r8
  signed __int64 v21; // rcx
  __int64 v22; // r10
  unsigned __int64 v23; // r15
  NTSTATUS v24; // eax
  char *PoolWithTag; // r15
  PVOID **v26; // rax
  __int64 v27; // rcx
  __int128 *ActivityIdThread; // rax
  __int64 v29; // rcx
  __int128 *v30; // r8
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  char v35; // cl
  PVOID P; // [rsp+38h] [rbp-90h]
  unsigned __int64 v38; // [rsp+40h] [rbp-88h]
  LONGLONG v39; // [rsp+48h] [rbp-80h]
  char *v40; // [rsp+58h] [rbp-70h]
  __int64 v41; // [rsp+68h] [rbp-60h]
  __int64 v42; // [rsp+70h] [rbp-58h]
  LONGLONG v44; // [rsp+E0h] [rbp+18h]

  v44 = a3;
  v7 = a2;
  P = 0LL;
  v42 = 0LL;
  v9 = 0;
  if ( !a5 )
  {
    ExAcquireAutoExpandPushLockExclusive(a1 + 4, 0LL);
    v7 = a2;
    a3 = v44;
  }
  v10 = v7;
  v11 = a3;
  v39 = a3;
  v12 = a4;
  v38 = a4;
  while ( 1 )
  {
    if ( v10 >= (__int64)(a4 + v7) )
      goto LABEL_19;
    v13 = 0;
    v14 = *((_DWORD *)a1 + 3) - 1;
    while ( 1 )
    {
      while ( 1 )
      {
        v15 = (v14 + v13) >> 1;
        v16 = 32LL * v15;
        v17 = a1[3];
        if ( *(_QWORD *)(v16 + v17) <= v10 || !v15 )
          break;
        v14 = v15 - 1;
      }
      if ( *(_QWORD *)(v16 + v17 + 8) >= v10 || v15 == *((_DWORD *)a1 + 3) - 1 )
        break;
      v13 = v15 + 1;
    }
    v18 = 32LL * v15;
    v19 = a1[3];
    v20 = *(char **)(v19 + v18 + 16);
    v41 = *(_QWORD *)(v19 + v18);
    if ( !v20 )
    {
      if ( *((_DWORD *)a1 + 4) == 1 )
      {
        PoolWithTag = (char *)(v19 + 32);
        v40 = PoolWithTag;
      }
      else
      {
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)*((_DWORD *)a1 + 2), 0x38uLL, 0x4D66744Eu);
        v40 = PoolWithTag;
        P = PoolWithTag;
        if ( !PoolWithTag )
          goto LABEL_64;
      }
      *((_QWORD *)PoolWithTag + 2) = a1;
      *((_QWORD *)PoolWithTag + 3) = v18 + a1[3];
      v9 = FsRtlInitializeBaseMcbEx((PBASE_MCB)(PoolWithTag + 32), *((POOL_TYPE *)a1 + 2), 0);
      if ( !v9 )
        goto LABEL_64;
      if ( KeTryToAcquireGuardedMutex(&NtfsMcbMutex) )
      {
        if ( *((_DWORD *)a1 + 2) != 1 || (*(_DWORD *)(*a1 + 496LL) & 0x400000) != 0 )
        {
          *((_QWORD *)PoolWithTag + 1) = 0LL;
          v27 = (unsigned int)NtfsMcbCurrentLevel;
        }
        else
        {
          v26 = (PVOID **)qword_1C00708E8;
          *(_QWORD *)PoolWithTag = &NtfsMcbLruQueue;
          *((_QWORD *)PoolWithTag + 1) = v26;
          if ( *v26 != &NtfsMcbLruQueue )
            __fastfail(3u);
          *v26 = (PVOID *)PoolWithTag;
          qword_1C00708E8 = (__int64)PoolWithTag;
          v27 = (unsigned int)++NtfsMcbCurrentLevel;
        }
        *(_QWORD *)(v18 + a1[3] + 16) = PoolWithTag;
        P = 0LL;
        if ( (unsigned int)v27 > NtfsMcbHighWaterMark && !NtfsMcbCleanupInProgress && !NtfsMcbCleanupDelayed )
        {
          NtfsMcbCleanupInProgress = 1;
          NtfsMcbWorkItem.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsMcbCleanupLruQueue;
          NtfsMcbWorkItem.Parameter = &NtfsMcbWorkItem;
          NtfsMcbWorkItem.List.Flink = 0LL;
          ActivityIdThread = (__int128 *)IoGetActivityIdThread(v27);
          if ( ActivityIdThread )
          {
            xmmword_1C0070928 = *ActivityIdThread;
            v30 = &xmmword_1C0070928;
            NtfsMcbWorkItemActivityId = (__int64)&xmmword_1C0070928;
          }
          else
          {
            v30 = 0LL;
            NtfsMcbWorkItemActivityId = 0LL;
          }
          if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
            Template_pq(v29, &WORKITEM_QUEUE, v30);
          ExQueueWorkItem(&NtfsMcbWorkItem, CriticalWorkQueue);
        }
        KeReleaseGuardedMutex(&NtfsMcbMutex);
        v20 = v40;
      }
      else
      {
        *((_QWORD *)PoolWithTag + 1) = 0LL;
        ExpInterlockedPushEntrySList(&NtfsUnchainedMcbQueue, (PSLIST_ENTRY)PoolWithTag);
        v20 = v40;
        *(_QWORD *)(v18 + a1[3] + 16) = v40;
        P = 0LL;
      }
      v11 = v39;
      v12 = v38;
    }
    if ( v44 == -1 )
    {
LABEL_19:
      v9 = 1;
      goto LABEL_64;
    }
    v21 = v12 + v10 - 1;
    v22 = a1[3];
    if ( v21 > *(_QWORD *)(v22 + v18 + 8) && v15 + 1 == *((_DWORD *)a1 + 3) )
    {
      v42 = *(_QWORD *)(v22 + v18 + 8);
      *(_QWORD *)(v22 + v18 + 8) = v21;
    }
    else
    {
      v21 = *(_QWORD *)(v22 + v18 + 8);
    }
    v23 = v21 - v10 + 1;
    if ( v23 > v12 )
      v23 = v12;
    if ( v21 - v41 < 0xFFFFFFFFLL )
      break;
    v31 = *(_QWORD *)(*a1 + 480LL);
    if ( v31 )
    {
      v32 = *(_QWORD *)(v18 + a1[3]);
      if ( v32 < *(_QWORD *)(v31 + 64) )
        *(_QWORD *)(v31 + 64) = v32;
      v33 = *(_QWORD *)(*a1 + 480LL);
      v34 = *(_QWORD *)(v18 + a1[3] + 8);
      if ( v34 > *(_QWORD *)(v33 + 72) )
        *(_QWORD *)(v33 + 72) = v34;
    }
    if ( FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v20 + 32)) )
    {
      if ( !(unsigned __int8)NtfsInsertNewRange(a1, v42 + 1, v15, 0LL) )
        goto LABEL_64;
    }
    else if ( v10 == v41 )
    {
      if ( !(unsigned __int8)NtfsInsertNewRange(a1, v41 + 0xFFFFFFFFLL, v15, 0LL) )
        goto LABEL_64;
    }
    else if ( !(unsigned __int8)NtfsInsertNewRange(a1, v10, v15, 0LL) )
    {
      goto LABEL_64;
    }
    v23 = 0LL;
LABEL_17:
    v10 += v23;
    v11 = v23 + v39;
    v39 += v23;
    v12 = v38 - v23;
    v38 -= v23;
    v7 = a2;
  }
  v24 = FsRtlAddBaseMcbEntryEx((PBASE_MCB)(v20 + 32), v10 - v41, v11, v23);
  if ( v24 >= 0 )
    goto LABEL_17;
  v35 = a6;
  if ( v24 != -1073741670 )
    v35 = 0;
  a6 = v35;
  v9 = 0;
LABEL_64:
  if ( !a5 )
    ExReleaseAutoExpandPushLockExclusive(a1 + 4, 0LL);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( !v9 && a6 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 3933659LL);
    ExRaiseStatus(-1073741670);
  }
  return v9;
}
