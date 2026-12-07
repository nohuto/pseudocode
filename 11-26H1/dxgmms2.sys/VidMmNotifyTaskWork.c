/*
 * XREFs of ?VidMmNotifyTaskWork@@YA_NPEAUVIDMM_WORKER_THREAD2@@PEAUVIDMM_SCHCLASS@@PEAUVIDMM_TASK@@K@Z
 * Callers:
 *     ?EnsureSchedulable@VIDMM_DEVICE@@QEAAX_N@Z
 *     ?Execute@VIDMM_TASK_PENALTY_BOX@@UEAAJPEAUVIDMM_WORKER_THREAD2@@PEAUVIDMM_TASK_CONTEXT@@@Z
 *     ?TerminateAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_MULTI_ALLOC@@IU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAVDXGTERMINATIONTRACKER@@@Z
 *     ?TerminateOneAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@IU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAVDXGTERMINATIONTRACKER@@@Z
 *     ?VidMmAppendReadyPacket@@YAXPEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_PAGING_QUEUE_PACKET@@PEA_K@Z
 *     QueryPendingTerminations
 *     VidMmSuspendDevice
 *     VidMmTransitionToState
 * Callees:
 *     ?VidMmEnqueueTask@@YAXPEAUVIDMM_WORKER_THREAD2@@PEAUVIDMM_SCHCLASS@@PEAUVIDMM_TASK@@@Z
 */

char __fastcall VidMmNotifyTaskWork(
        struct VIDMM_WORKER_THREAD2 *a1,
        struct VIDMM_SCHCLASS *a2,
        struct VIDMM_TASK *a3,
        unsigned int a4)
{
  unsigned __int64 *v7; // rbx

  if ( a4 + _InterlockedExchangeAdd((volatile signed __int32 *)a3 + 18, a4) != a4 )
  {
    return 0;
  }
  v7 = (unsigned __int64 *)((char *)a1 + 5344);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v7, 0);
  v7[1] = (unsigned __int64)KeGetCurrentThread();
  VidMmEnqueueTask(a1, a2, a3);
  v7[1] = 0LL;
  ExReleasePushLockExclusiveEx(v7, 0);
  KeLeaveCriticalRegion();
  return 1;
}
