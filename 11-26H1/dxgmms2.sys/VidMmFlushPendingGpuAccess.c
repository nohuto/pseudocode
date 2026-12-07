/*
 * XREFs of ?VidMmFlushPendingGpuAccess@@YAXPEBUVIDMM_SEGMENT_BASE@@PEAUVIDMM_GLOBAL_ALLOC@@_K2@Z
 * Callers:
 *     ?FlushPendingGPUAccess@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ReleaseTemporaryResourcesForAllocation
 * Callees:
 *     ?VidMmFlushAllocationRangeFromProcessorCache@@YAXPEAUVIDMM_GLOBAL_ALLOC@@_K1@Z
 */

void __fastcall VidMmFlushPendingGpuAccess(
        const struct VIDMM_SEGMENT_BASE *a1,
        struct VIDMM_GLOBAL_ALLOC *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  if ( (*((_DWORD *)a1 + 14) & 0x10) == 0 )
  {
    VidMmFlushAllocationRangeFromProcessorCache(a2, a3, a4);
  }
}
