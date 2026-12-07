/*
 * XREFs of ?FlushPendingGPUAccess@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 * Callers:
 *     ?EvictResource@VIDMM_APERTURE_SEGMENT@@UEAA_NPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N11PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?EvictResource@VIDMM_SYSMEM_SEGMENT@@UEAA_NPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N11PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?VidMmReleaseTemporaryResourcesForLegacyAllocation@@YAXPEAUVIDMM_PHYSICAL_ADAPTER_LEGACY@@PEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N@Z
 * Callees:
 *     ?VidMmFlushPendingGpuAccess@@YAXPEBUVIDMM_SEGMENT_BASE@@PEAUVIDMM_GLOBAL_ALLOC@@_K2@Z
 */

void __fastcall VIDMM_SEGMENT::FlushPendingGPUAccess(VIDMM_SEGMENT *this, struct VIDMM_PHYSICAL_ALLOC_LEGACY *a2)
{
  VidMmFlushPendingGpuAccess(
    (const struct VIDMM_SEGMENT_BASE *)(((unsigned __int64)this + 8) & -(__int64)(this != 0LL)),
    *(struct VIDMM_GLOBAL_ALLOC **)a2,
    0LL,
    *((_QWORD *)a2 + 2));
}
