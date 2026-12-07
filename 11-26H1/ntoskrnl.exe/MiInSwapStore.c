/*
 * XREFs of MiInSwapStore
 * Callers:
 *     MmInSwapWorkingSet
 * Callees:
 *     ExAllocatePoolMm
 *     ExQueueWorkItemToPartition
 *     KeInitializeEvent
 *     KeQueryPriorityThread
 *     KeWaitForSingleObject
 *     MiGetProcessPartition
 *     MiInSwapStoreContextDereference
 *     MmGetCurrentProcessorColor
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall MiInSwapStore(PVOID Object)
{
  int CurrentProcessorColor; // eax
  char *PoolMm; // rax
  char *v4; // rdi
  int v6; // r10d

  CurrentProcessorColor = MmGetCurrentProcessorColor(Object);
  PoolMm = (char *)ExAllocatePoolMm(64LL, 72LL, 1934847309LL, CurrentProcessorColor | 0x80000000);
  v4 = PoolMm;
  if ( !PoolMm )
  {
    return 3221225626LL;
  }
  KeInitializeEvent((PRKEVENT)(PoolMm + 40), NotificationEvent, 0);
  *((_QWORD *)v4 + 3) = v4;
  *((_QWORD *)v4 + 2) = MiInSwapStoreWorker;
  *(_QWORD *)v4 = 0LL;
  ObfReferenceObjectWithTag(Object, 'sWmM');
  *((_QWORD *)v4 + 4) = Object;
  *((_DWORD *)v4 + 16) = 2;
  KeQueryPriorityThread(KeGetCurrentThread());
  MiGetProcessPartition((__int64)Object);
  ExQueueWorkItemToPartition((__int64 *)v4, v6 + 32, 0xFFFFFFFF);
  KeWaitForSingleObject(v4 + 40, WrKernel, 0, 0, (PLARGE_INTEGER)&Mi30Milliseconds);
  MiInSwapStoreContextDereference((volatile signed __int32 *)v4);
  return 0LL;
}
