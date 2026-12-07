/*
 * XREFs of VidMmEvictAllocation
 * Callers:
 *     <none>
 * Callees:
 *     ?VidMmEvictAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_MULTI_ALLOC@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@PEAU_D3DKMT_EVICTION_CRITERIA@@@Z
 */

void __fastcall VidMmEvictAllocation(
        struct VIDMM_WORKER_THREAD **a1,
        struct VIDMM_MULTI_ALLOC *a2,
        struct VIDMM_MULTI_GLOBAL_ALLOC *a3,
        struct _D3DKMT_EVICTION_CRITERIA *a4)
{
  VIDMM_GLOBAL::VidMmEvictAllocation(a1, a2, a3, a4);
}
