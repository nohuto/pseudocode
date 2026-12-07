/*
 * XREFs of EnqueuePagingQueueTask
 * Callers:
 *     ?VidMmResumePagingQueue@@YAXPEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_PAGING_QUEUE@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 *     ?VidMmEnqueueTask@@YAXPEAUVIDMM_WORKER_THREAD2@@PEAUVIDMM_SCHCLASS@@PEAUVIDMM_TASK@@@Z
 */

void __fastcall EnqueuePagingQueueTask(struct VIDMM_WORKER_THREAD2 *a1, __int64 a2)
{
  int v2; // edi
  unsigned __int64 *v5[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_DWORD *)(a2 + 112);
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
    (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v5,
    (struct VIDMM_WORKER_THREAD2 *)((char *)a1 + 5344),
    1);
  VidMmEnqueueTask(
    a1,
    (struct VIDMM_WORKER_THREAD2 *)((char *)a1 + ((v2 & 1) != 0 && (v2 & 0x18) != 24 ? 5472LL : 5392LL)),
    (struct VIDMM_TASK *)(a2 + 120));
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v5);
}
