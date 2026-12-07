/*
 * XREFs of ?InsertPagingQueueList@VIDMM_DEVICE@@QEAAXPEAUVIDMM_PAGING_QUEUE@@@Z
 * Callers:
 *     ?VidMmInitializePagingQueue@@YAJPEAUVIDMM_PAGING_QUEUE@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 *     ?VidMmSetPagingQueueStatus@@YAXPEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_PAGING_QUEUE@@W4VIDMM_PAGING_QUEUE_STATUS@@@Z
 */

void __fastcall VIDMM_DEVICE::InsertPagingQueueList(VIDMM_DEVICE *this, struct VIDMM_PAGING_QUEUE *a2)
{
  VIDMM_DEVICE *v4; // rax
  VIDMM_DEVICE **v5; // rdx
  unsigned __int64 *v6[3]; // [rsp+20h] [rbp-18h] BYREF

  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 14, 0);
  *((_QWORD *)this + 15) = KeGetCurrentThread();
  v4 = (struct VIDMM_PAGING_QUEUE *)((char *)a2 + 48);
  v5 = (VIDMM_DEVICE **)*((_QWORD *)this + 13);
  if ( *v5 != (VIDMM_DEVICE *)((char *)this + 96) )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v4 = (char *)this + 96;
  *((_QWORD *)a2 + 7) = v5;
  *v5 = v4;
  *((_QWORD *)this + 13) = v4;
  if ( *((_BYTE *)this + 57) )
  {
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
      (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v6,
      (struct DXGPUSHLOCKFAST *)(**(_QWORD **)this + 184LL),
      1);
    VidMmSetPagingQueueStatus(**(__int64 ***)this, (__int64 *)a2, 2);
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v6);
  }
  *((_QWORD *)this + 15) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 14, 0);
  KeLeaveCriticalRegion();
}
