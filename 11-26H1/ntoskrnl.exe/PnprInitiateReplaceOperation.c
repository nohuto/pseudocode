/*
 * XREFs of PnprInitiateReplaceOperation
 * Callers:
 *     PnpReplacePartitionUnit
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExQueueWorkItem
 *     KeInitializeEvent
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     KiLowerIrqlProcessIrqlFlags
 *     MmDuplicateMemory
 *     PnprCompleteWake
 *     PnprQuiesce
 *     PnprReplaceStart
 *     PnprSwap
 *     PnprWakeProcessors
 */

__int64 PnprInitiateReplaceOperation()
{
  char v0; // r14
  char v1; // r15
  _WORK_QUEUE_ITEM *Pool2; // rdi
  __int64 v3; // rdx
  int v4; // ebx
  int v5; // ecx
  int v6; // eax
  int v7; // eax
  __int64 v8; // rcx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  unsigned __int8 CurrentIrql; // bp
  __int64 v13; // rcx
  int v14; // eax
  int v15; // eax
  __int64 v16; // rcx
  int v17; // eax
  int v18; // eax
  __int64 v19; // rcx
  unsigned int v20; // eax
  __int128 v22; // [rsp+30h] [rbp-68h] BYREF
  __int128 v23; // [rsp+40h] [rbp-58h]
  __int64 v24; // [rsp+50h] [rbp-48h]

  v24 = 0LL;
  v0 = 0;
  v22 = 0LL;
  v1 = 0;
  Pool2 = 0LL;
  v23 = 0LL;
  KeInitializeEvent((PRKEVENT)(PnprContext + 33064), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(PnprContext + 33088), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(PnprContext + 33112), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(PnprContext + 33136), NotificationEvent, 0);
  if ( (*(_DWORD *)(PnprContext + 64) & 0x20) == 0 )
  {
    Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'QpnP');
    if ( !Pool2 )
    {
      v3 = PnprContext;
      v4 = -1073741670;
      v5 = *(_DWORD *)(PnprContext + 33288);
      if ( !v5 )
      {
        v5 = 1514;
      }
      v6 = *(_DWORD *)(PnprContext + 33292);
      *(_DWORD *)(PnprContext + 33288) = v5;
      if ( !v6 )
      {
        v6 = 10;
      }
      *(_DWORD *)(v3 + 33292) = v6;
      goto LABEL_41;
    }
    Pool2->Parameter = Pool2;
    Pool2->WorkerRoutine = (void (__fastcall *)(void *))PnprQuiesceWorker;
    Pool2->List.Flink = 0LL;
    ExQueueWorkItem(Pool2, CriticalWorkQueue);
  }
  v7 = PnprReplaceStart();
  v8 = PnprContext;
  v4 = v7;
  if ( v7 < 0 )
  {
    v9 = *(_DWORD *)(PnprContext + 33288);
    if ( !v9 )
    {
      v9 = 1529;
    }
    *(_DWORD *)(PnprContext + 33288) = v9;
    v10 = *(_DWORD *)(v8 + 33292);
    if ( !v10 )
    {
      v10 = 1;
    }
LABEL_14:
    *(_DWORD *)(v8 + 33292) = v10;
    goto LABEL_41;
  }
  v1 = 1;
  if ( *(_DWORD *)(*(_QWORD *)(PnprContext + 24) + 4LL) )
  {
    if ( (*(_DWORD *)(PnprContext + 64) & 8) == 0 )
    {
      v24 = 8LL;
      *(_QWORD *)&v22 = PnprStartMirroring;
      *((_QWORD *)&v23 + 1) = 0LL;
      *((_QWORD *)&v22 + 1) = PnprEndMirroring;
      *(_QWORD *)&v23 = PnprMirrorPhysicalMemory;
      v4 = MmDuplicateMemory((__int64)&v22);
      if ( v4 == 1073742484 )
      {
        v4 = 0;
      }
      goto LABEL_41;
    }
    v4 = guard_dispatch_icall_no_overrides(*(_QWORD *)(PnprContext + 33184));
    if ( v4 < 0 )
    {
      v8 = PnprContext;
      v11 = *(_DWORD *)(PnprContext + 33288);
      if ( !v11 )
      {
        v11 = 1597;
      }
      *(_DWORD *)(PnprContext + 33288) = v11;
      v10 = *(_DWORD *)(v8 + 33292);
      if ( !v10 )
      {
        v10 = 8;
      }
      goto LABEL_14;
    }
  }
  CurrentIrql = KeGetCurrentIrql();
  v4 = PnprQuiesce();
  if ( v4 < 0 )
  {
    v16 = PnprContext;
    v17 = *(_DWORD *)(PnprContext + 33288);
    if ( !v17 )
    {
      v17 = 1630;
    }
    *(_DWORD *)(PnprContext + 33288) = v17;
    v18 = *(_DWORD *)(v16 + 33292);
    if ( !v18 )
    {
      v18 = 1;
    }
    *(_DWORD *)(v16 + 33292) = v18;
  }
  else
  {
    v0 = 1;
    v4 = PnprSwap();
    if ( v4 < 0 )
    {
      guard_dispatch_icall_no_overrides(3LL, *(_QWORD *)(PnprContext + 33176));
      v13 = PnprContext;
      v14 = *(_DWORD *)(PnprContext + 33288);
      if ( !v14 )
      {
        v14 = 1620;
      }
      *(_DWORD *)(PnprContext + 33288) = v14;
      v15 = *(_DWORD *)(v13 + 33292);
      if ( !v15 )
      {
        v15 = 1;
      }
      *(_DWORD *)(v13 + 33292) = v15;
    }
    PnprWakeProcessors();
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
LABEL_41:
  if ( (*(_DWORD *)(PnprContext + 64) & 0x20) != 0 )
  {
    if ( v0 )
    {
      PnprCompleteWake();
    }
  }
  else if ( Pool2 )
  {
    KeSetEvent((PRKEVENT)(PnprContext + 33112), 0, 0);
    KeWaitForSingleObject((PVOID)(PnprContext + 33136), Executive, 0, 0, 0LL);
  }
  v19 = *(_QWORD *)(PnprContext + 33176);
  if ( v19 )
  {
    guard_dispatch_icall_no_overrides(v19);
  }
  if ( v1 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(PnprContext + 24) + 4LL) )
    {
      v20 = guard_dispatch_icall_no_overrides(*(_QWORD *)(PnprContext + 33184));
      if ( v4 >= 0 )
      {
        return v20;
      }
    }
  }
  return (unsigned int)v4;
}
