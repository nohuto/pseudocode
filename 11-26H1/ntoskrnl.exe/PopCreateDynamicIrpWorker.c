/*
 * XREFs of PopCreateDynamicIrpWorker
 * Callers:
 *     PopIrpWorkerControl
 *     PopRunMaximumIrpWorkers
 * Callees:
 *     ExAcquireFastMutex
 *     ExAllocateFromNPagedLookasideList
 *     ExFreeToNPagedLookasideList
 *     KeReleaseGuardedMutex
 *     PopCreatePowerThread
 */

__int64 __fastcall PopCreateDynamicIrpWorker(__int64 a1)
{
  _QWORD *v2; // rax
  void *v3; // rdi
  NTSTATUS PowerThread; // ebx

  v2 = ExAllocateFromNPagedLookasideList(&PopDynamicIrpWorkerLookaside);
  v3 = v2;
  if ( v2 )
  {
    *v2 = a1;
    PowerThread = PopCreatePowerThread((KSTART_ROUTINE *)PopIrpWorker, v2);
    if ( PowerThread >= 0 )
    {
      return 0;
    }
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&PopDynamicIrpWorkerLookaside, v3);
  }
  else
  {
    PowerThread = STATUS_INSUFFICIENT_RESOURCES;
  }
  ExAcquireFastMutex(&PopIrpWorkerMutex);
  --PopIrpWorkerPendingCount;
  KeReleaseGuardedMutex(&PopIrpWorkerMutex);
  return (unsigned int)PowerThread;
}
