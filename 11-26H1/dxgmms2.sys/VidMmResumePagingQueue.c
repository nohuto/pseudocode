/*
 * XREFs of ?VidMmResumePagingQueue@@YAXPEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_PAGING_QUEUE@@@Z
 * Callers:
 *     ?ResumePagingQueues@VIDMM_DEVICE@@QEAAXXZ
 * Callees:
 *     ?VidMmSetPagingQueueStatus@@YAXPEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_PAGING_QUEUE@@W4VIDMM_PAGING_QUEUE_STATUS@@@Z
 *     EnqueuePagingQueueTask
 */

void __fastcall VidMmResumePagingQueue(struct VIDMM_WORKER_THREAD *a1, struct VIDMM_PAGING_QUEUE *a2)
{
  unsigned __int64 *v3; // rsi

  v3 = (unsigned __int64 *)((char *)a1 + 184);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v3, 0);
  v3[1] = (unsigned __int64)KeGetCurrentThread();
  if ( *((_DWORD *)a2 + 26) )
  {
    if ( *((struct VIDMM_PAGING_QUEUE **)a2 + 4) == (struct VIDMM_PAGING_QUEUE *)((char *)a2 + 32) )
    {
      VidMmSetPagingQueueStatus((__int64 *)a1, (__int64 *)a2, 0);
    }
    else
    {
      VidMmSetPagingQueueStatus((__int64 *)a1, (__int64 *)a2, 1);
      if ( (*(_BYTE *)(*(_QWORD *)a1 + 41081LL) & 0x10) != 0 )
      {
        EnqueuePagingQueueTask(a1, (__int64)a2);
      }
    }
  }
  v3[1] = 0LL;
  ExReleasePushLockExclusiveEx(v3, 0);
  KeLeaveCriticalRegion();
}
