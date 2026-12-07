/*
 * XREFs of SmKmStoreDeleteWhenEmpty
 * Callers:
 *     SmpKeyedStoreCreate
 *     SmpKeyedStoreDeleteInitiate
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExQueueWorkItem
 *     ExQueueWorkItemToPartition
 *     KeWaitForSingleObject
 *     memset_0
 */

__int64 __fastcall SmKmStoreDeleteWhenEmpty(__int64 a1, __int64 a2, int a3)
{
  unsigned __int64 v6; // rax
  int v7; // r14d
  __int64 v8; // rcx
  __int64 v9; // rdx
  unsigned int v10; // edi
  _WORK_QUEUE_ITEM WorkItem; // [rsp+30h] [rbp-29h] BYREF
  __int64 Object; // [rsp+50h] [rbp-9h] BYREF
  _QWORD v14[3]; // [rsp+58h] [rbp-1h] BYREF
  int v15; // [rsp+70h] [rbp+17h]
  int v16; // [rsp+74h] [rbp+1Bh]
  __int64 v17; // [rsp+C0h] [rbp+67h] BYREF

  memset_0(&WorkItem, 0, 0x48uLL);
  v6 = *(_DWORD *)(a2 + 2464) & 0x3FF;
  v17 = 0LL;
  v7 = v6;
  v8 = *(_QWORD *)(a1 + 8 * (v6 >> 5));
  if ( v8 )
  {
    v9 = v8 + 40 * (v6 & 0x1F);
  }
  else
  {
    v9 = 0LL;
  }
  v10 = 0;
  if ( a3 )
  {
    _InterlockedOr8((volatile signed __int8 *)(v9 + 34), 1u);
  }
  else if ( (*(_BYTE *)(v9 + 34) & 1) == 0 )
  {
    return v10;
  }
  if ( !*(_QWORD *)(a2 + 72) )
  {
    _m_prefetchw((const void *)(v9 + 34));
    if ( (_InterlockedOr8((volatile signed __int8 *)(v9 + 34), 2u) & 2) == 0
      && (int)guard_dispatch_icall_no_overrides(a1, &v17, 7LL) >= 0 )
    {
      v14[1] = v14;
      v14[0] = v14;
      WorkItem.WorkerRoutine = (void (__fastcall *)(void *))SmKmStoreDeleteWhenEmptyWorker;
      WorkItem.Parameter = &WorkItem;
      WorkItem.List.Blink = 0LL;
      Object = 393216LL;
      v16 = 0;
      v14[2] = a1;
      v15 = v7;
      WorkItem.List.Flink = 0LL;
      if ( v17 )
      {
        ExQueueWorkItemToPartition((__int64 *)&WorkItem, 1, 0xFFFFFFFF);
      }
      else
      {
        ExQueueWorkItem(&WorkItem, DelayedWorkQueue);
      }
      KeWaitForSingleObject(&Object, WrKernel, 0, 0, 0LL);
      return 1;
    }
  }
  return v10;
}
