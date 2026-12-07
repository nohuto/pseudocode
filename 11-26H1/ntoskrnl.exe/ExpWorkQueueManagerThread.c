/*
 * XREFs of ExpWorkQueueManagerThread
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpCreateWorkerThread
 *     ExpGetNodeSubQueueConcurrencyCount
 *     ExpNewThreadNecessary
 *     ExpPartitionCreatePoolDelayed
 *     ExQueueWorkItem
 *     KeQueryNodeActiveAffinityEx
 *     KeSetActualBasePriorityThread
 *     KeSetCoalescableTimer
 *     KeSetMaximumCountPriQueue
 *     KeSetTimer2
 *     KeSetUserAffinityThread
 *     KeTimeOutQueueWaiters
 *     KeWaitForMultipleObjects
 *     memset_0
 */

void __fastcall ExpWorkQueueManagerThread(__int64 a1)
{
  unsigned int v2; // ebx
  _WORK_QUEUE_ITEM *v3; // r13
  _QWORD *Pool2; // r15
  struct _KTHREAD *CurrentThread; // rsi
  char v6; // r14
  char v7; // r12
  NTSTATUS v8; // eax
  int v9; // esi
  int v10; // r10d
  unsigned __int16 *v11; // rdx
  int PoolDelayed; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  _KAFFINITY_EX *UserAffinity; // r10
  unsigned __int16 Count; // r9
  struct _KAFFINITY_EX *v17; // r8
  __int64 v18; // rcx
  int v19; // eax
  unsigned __int16 k; // dx
  int m; // esi
  unsigned __int16 *v22; // rax
  __int64 v23; // r14
  __int64 v24; // rcx
  __int64 v25; // rdx
  int NodeSubQueueConcurrencyCount; // eax
  int v27; // r9d
  unsigned __int16 *v28; // rax
  unsigned int v29; // r8d
  __int64 v30; // rdx
  _DWORD *v31; // rcx
  int v32; // eax
  unsigned __int64 v33; // r14
  int j; // esi
  unsigned __int16 *v35; // rax
  __int64 v36; // rdx
  _DWORD *v37; // rcx
  unsigned int v38; // r8d
  unsigned int i; // r14d
  unsigned __int16 *v40; // rax
  __int64 v41; // rsi
  __int64 v42; // rcx
  __int64 v43; // rdx
  int WorkerThread; // eax
  char v45; // [rsp+40h] [rbp-C0h]
  char v46; // [rsp+41h] [rbp-BFh]
  struct _KTHREAD *v47; // [rsp+48h] [rbp-B8h]
  _QWORD v48[2]; // [rsp+50h] [rbp-B0h] BYREF
  PVOID Object[4]; // [rsp+60h] [rbp-A0h] BYREF
  struct _KAFFINITY_EX v50; // [rsp+80h] [rbp-80h] BYREF

  memset_0(&v50, 0, sizeof(v50));
  v2 = 0;
  v46 = 1;
  v3 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'lWxE');
  if ( Pool2 )
  {
    v3 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'lWxE');
    if ( v3 )
    {
      v46 = 0;
    }
    else
    {
      ExFreePoolWithTag(Pool2, 0);
      Pool2 = 0LL;
    }
  }
  CurrentThread = KeGetCurrentThread();
  v47 = CurrentThread;
  KeSetActualBasePriorityThread((ULONG_PTR)CurrentThread, 12);
  v48[0] = 0LL;
  v48[1] = -1LL;
  KeSetTimer2(
    a1 + 128,
    -(__int64)((10000000 * (unsigned __int64)(unsigned int)ExpWorkerThreadTimeoutInSeconds) >> 2),
    (10000000 * (unsigned __int64)(unsigned int)ExpWorkerThreadTimeoutInSeconds) >> 2,
    (__int64)v48);
  v6 = 0;
  v45 = 0;
  v48[0] = 10000000LL * (unsigned int)ExpWorkerThreadTimeoutInSeconds;
  Object[0] = (PVOID)(a1 + 16);
  Object[1] = (PVOID)(a1 + 40);
  Object[2] = (PVOID)(a1 + 104);
  while ( 1 )
  {
    v7 = 0;
    v8 = KeWaitForMultipleObjects(3u, Object, WaitAny, Executive, 1, 0, 0LL, 0LL);
    if ( !v8 )
    {
      break;
    }
    v10 = 1;
    v32 = v8 - 1;
    if ( !v32 )
    {
      while ( (int)v2 <= v10 )
      {
        for ( i = 0; ; i += v10 )
        {
          v40 = *(unsigned __int16 **)(a1 + 8);
          if ( i >= *((_DWORD *)v40 + 30) )
          {
            break;
          }
          v41 = 0LL;
          v42 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
          v43 = i + ExpMaxSubQueueCount * (v2 + 8 * *v40);
          if ( ((unsigned __int8)*(_QWORD *)(v42 + 8 * v43) & (unsigned __int8)v10) == 0 )
          {
            v41 = *(_QWORD *)(v42 + 8 * v43);
          }
          if ( *(_DWORD *)(v41 + 704) == *(_DWORD *)(v41 + 708) && ExpNewThreadNecessary(v41, 0x3FFF) )
          {
            if ( (ExpWorkerQueueTestFlags & 2) != 0 )
            {
              KeBugCheckEx(0x163u, (unsigned int)ExpWorkerQueueTestFlags, 2uLL, 0LL, 0LL);
            }
            if ( v2 == v10 && !v46 )
            {
              *(_DWORD *)Pool2 = v10;
              Pool2[1] = v41;
              v3->WorkerRoutine = (void (__fastcall *)(void *))ExpIoPoolDeadlockWorker;
              v3->Parameter = Pool2;
              v3->List.Flink = 0LL;
              ExQueueWorkItem(v3, NormalWorkQueue);
              v46 = 1;
            }
            WorkerThread = ExpCreateWorkerThread(v41, (_WORD *)(a1 + 276));
            v10 = 1;
            if ( WorkerThread < 0 )
            {
              v7 = 1;
            }
          }
        }
        v2 += v10;
      }
      CurrentThread = v47;
      v2 = 0;
      v6 = 0;
      v45 = 0;
LABEL_40:
      v27 = 0;
      do
      {
        v28 = *(unsigned __int16 **)(a1 + 8);
        if ( *((_DWORD *)v28 + 30) )
        {
          v29 = 0;
          do
          {
            v30 = v29 + ExpMaxSubQueueCount * (v27 + 8 * *v28);
            v31 = 0LL;
            if ( ((unsigned __int8)*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 8LL) + 8 * v30) & (unsigned __int8)v10) == 0 )
            {
              v31 = *(_DWORD **)(*(_QWORD *)(*(_QWORD *)a1 + 8LL) + 8 * v30);
            }
            v31[177] = v31[176];
            if ( (v31[178] & 0x3FFF) >= v31[181] || v7 )
            {
              v6 = v10;
            }
            v28 = *(unsigned __int16 **)(a1 + 8);
            v29 += v10;
          }
          while ( v29 < *((_DWORD *)v28 + 30) );
          v45 = v6;
        }
        v27 += v10;
      }
      while ( v27 <= v10 );
      if ( v6 )
      {
        KeSetCoalescableTimer((PKTIMER)(a1 + 40), (LARGE_INTEGER)-10000000LL, 0, 0xA0u, 0LL);
      }
      goto LABEL_17;
    }
    if ( v32 == 1 )
    {
      v33 = v48[0];
      for ( j = 0; j < 8; ++j )
      {
        v35 = *(unsigned __int16 **)(a1 + 8);
        if ( *((_DWORD *)v35 + 30) )
        {
          do
          {
            v36 = v2 + ExpMaxSubQueueCount * (j + 8 * *v35);
            v37 = 0LL;
            if ( (*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 8LL) + 8 * v36) & 1) == 0 )
            {
              v37 = *(_DWORD **)(*(_QWORD *)(*(_QWORD *)a1 + 8LL) + 8 * v36);
            }
            if ( v37 )
            {
              if ( (v37[178] & 0x4000) == 0 && !v37[1] )
              {
                v38 = (v37[178] & 0x3FFF) - v37[179];
                if ( v38 )
                {
                  KeTimeOutQueueWaiters((__int64)v37, v33, v38);
                  v10 = 1;
                }
              }
            }
            v35 = *(unsigned __int16 **)(a1 + 8);
            ++v2;
          }
          while ( v2 < *((_DWORD *)v35 + 30) );
          v2 = 0;
        }
      }
      goto LABEL_15;
    }
LABEL_16:
    if ( !v6 )
    {
      goto LABEL_40;
    }
LABEL_17:
    *(_QWORD *)&v50.Count = 2097153LL;
    memset_0(&v50.8, 0, sizeof(v50.8));
    KeQueryNodeActiveAffinityEx(**(_WORD **)(a1 + 8), &v50.Count, 0LL);
    UserAffinity = CurrentThread->UserAffinity;
    Count = v50.Count;
    if ( v50.Count < UserAffinity->Count )
    {
      v17 = CurrentThread->UserAffinity;
    }
    else
    {
      v17 = &v50;
      Count = UserAffinity->Count;
    }
    for ( k = 0; k < Count; ++k )
    {
      if ( v50.Bitmap[k] != UserAffinity->Bitmap[k] )
      {
LABEL_52:
        KeSetUserAffinityThread((__int64)CurrentThread, &v50);
        goto LABEL_29;
      }
    }
    while ( k < v17->Count )
    {
      if ( v17->Bitmap[k] )
      {
        goto LABEL_52;
      }
      ++k;
    }
LABEL_29:
    for ( m = 0; m < 8; ++m )
    {
      v22 = *(unsigned __int16 **)(a1 + 8);
      if ( *((_DWORD *)v22 + 30) )
      {
        do
        {
          v23 = 0LL;
          v24 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
          v25 = v2 + ExpMaxSubQueueCount * (m + 8 * *v22);
          if ( (*(_QWORD *)(v24 + 8 * v25) & 1) == 0 )
          {
            v23 = *(_QWORD *)(v24 + 8 * v25);
          }
          if ( v23 )
          {
            NodeSubQueueConcurrencyCount = ExpGetNodeSubQueueConcurrencyCount(*(_QWORD *)(a1 + 8), v2);
            if ( *(_DWORD *)(v23 + 664) != NodeSubQueueConcurrencyCount )
            {
              KeSetMaximumCountPriQueue(v23, NodeSubQueueConcurrencyCount);
            }
          }
          v22 = *(unsigned __int16 **)(a1 + 8);
          ++v2;
        }
        while ( v2 < *((_DWORD *)v22 + 30) );
        v2 = 0;
      }
    }
    v6 = v45;
    CurrentThread = v47;
  }
  if ( !*(_DWORD *)(a1 + 272) )
  {
    v9 = 0;
    v10 = 1;
    do
    {
      v11 = *(unsigned __int16 **)(a1 + 8);
      if ( *((_DWORD *)v11 + 30) )
      {
        do
        {
          if ( ((unsigned __int8)*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 8LL)
                                           + 8LL * (v2 + ExpMaxSubQueueCount * (v9 + 8 * *v11))) & (unsigned __int8)v10) != 0
            && (PoolDelayed = ExpPartitionCreatePoolDelayed(*(_QWORD *)a1, v11, v9, v2), v10 = 1, PoolDelayed < 0) )
          {
            v7 = 1;
          }
          else
          {
            v13 = v2 + ExpMaxSubQueueCount * (v9 + 8 * **(unsigned __int16 **)(a1 + 8));
            v14 = 0LL;
            if ( ((unsigned __int8)*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 8LL) + 8 * v13) & (unsigned __int8)v10) == 0 )
            {
              v14 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 8LL) + 8 * v13);
            }
            if ( v14 )
            {
              if ( ExpNewThreadNecessary(v14, *(_DWORD *)(v14 + 724)) )
              {
                v19 = ExpCreateWorkerThread(v18, (_WORD *)(a1 + 276));
                v10 = 1;
                if ( v19 < 0 )
                {
                  v7 = 1;
                }
              }
            }
          }
          v11 = *(unsigned __int16 **)(a1 + 8);
          v2 += v10;
        }
        while ( v2 < *((_DWORD *)v11 + 30) );
        v2 = 0;
      }
      v9 += v10;
    }
    while ( v9 < 8 );
LABEL_15:
    CurrentThread = v47;
    v6 = v45;
    goto LABEL_16;
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
}
