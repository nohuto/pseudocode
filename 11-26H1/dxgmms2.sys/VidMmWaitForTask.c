/*
 * XREFs of ?VidMmWaitForTask@@YAXPEAUVIDMM_WORKER_THREAD2@@PEAUVIDMM_TASK@@@Z
 * Callers:
 *     ?VidMmFlushPagingQueue@@YAXPEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_PAGING_QUEUE@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 */

void __fastcall VidMmWaitForTask(struct VIDMM_WORKER_THREAD2 *a1, struct VIDMM_TASK *a2)
{
  unsigned __int64 *v3[2]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v4[5]; // [rsp+40h] [rbp-28h] BYREF

  DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
    (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v3,
    (struct VIDMM_WORKER_THREAD2 *)((char *)a1 + 5344),
    1);
  if ( *((_DWORD *)a2 + 18) )
  {
    memset(v4, 0, 32);
    KeInitializeEvent((PRKEVENT)&v4[1], SynchronizationEvent, 0);
    v4[0] = *((_QWORD *)a2 + 5);
    *((_QWORD *)a2 + 5) = v4;
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v3);
    KeWaitForSingleObject(&v4[1], Executive, 0, 0, 0LL);
  }
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v3);
}
