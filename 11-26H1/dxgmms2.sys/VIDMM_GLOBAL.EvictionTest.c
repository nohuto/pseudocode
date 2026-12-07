/*
 * XREFs of ?EvictionTest@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MULTI_ALLOC@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@@Z
 * Callers:
 *     VidMmEvictionTest
 * Callees:
 *     ?QueueDeferredCommand@VIDMM_GLOBAL@@QEAAJAEAUVIDMM_PAGING_QUEUE@@PEAU_VIDMM_DEFERRED_COMMAND@@_NPEA_K@Z
 *     memset
 */

__int64 __fastcall VIDMM_GLOBAL::EvictionTest(
        struct VIDMM_WORKER_THREAD **this,
        struct VIDMM_DEVICE *a2,
        struct VIDMM_MULTI_ALLOC *a3,
        struct VIDMM_MULTI_GLOBAL_ALLOC *a4)
{
  struct VIDMM_PAGING_QUEUE **v7; // rdx
  _QWORD v9[12]; // [rsp+30h] [rbp-68h] BYREF

  memset(v9, 0, 0x58uLL);
  v7 = (struct VIDMM_PAGING_QUEUE **)*((_QWORD *)a2 + 9);
  LODWORD(v9[0]) = 213;
  v9[1] = a2;
  v9[2] = a3;
  return VIDMM_GLOBAL::QueueDeferredCommand(this, *v7, (struct _VIDMM_DEFERRED_COMMAND *)v9, 1, 0LL);
}
