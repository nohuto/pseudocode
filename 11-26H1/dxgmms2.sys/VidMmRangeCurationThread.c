/*
 * XREFs of ?VidMmRangeCurationThread@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CurationThread@VIDMM_RECYCLE_HEAP_MGR@@QEAAXXZ
 */

void __fastcall VidMmRangeCurationThread(volatile __int32 *a1)
{
  _InterlockedExchange(a1 + 385, 0);
  VIDMM_RECYCLE_HEAP_MGR::CurationThread((VIDMM_RECYCLE_HEAP_MGR *)a1);
}
