/*
 * XREFs of FlushDevicePagingQueue
 * Callers:
 *     ??1VIDMM_DEVICE@@QEAA@XZ
 * Callees:
 *     ?VidMmFlushPagingQueue@@YAXPEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_PAGING_QUEUE@@@Z
 */

void __fastcall FlushDevicePagingQueue(struct VIDMM_WORKER_THREAD *a1, struct VIDMM_PAGING_QUEUE **a2)
{
  struct VIDMM_PAGING_QUEUE *v2; // rdx

  v2 = *a2;
  if ( v2 )
  {
    VidMmFlushPagingQueue(a1, v2);
  }
}
