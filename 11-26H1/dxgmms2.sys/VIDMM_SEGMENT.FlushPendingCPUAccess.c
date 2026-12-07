/*
 * XREFs of ?FlushPendingCPUAccess@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 * Callers:
 *     ?CommitResource@VIDMM_APERTURE_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?CommitResource@VIDMM_SYSMEM_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?ReserveTemporaryResource@VIDMM_APERTURE_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?ReserveTemporaryResource@VIDMM_SYSMEM_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?VidMmAcquireTemporaryResourcesForLegacyAllocation@@YAJPEAUVIDMM_PHYSICAL_ADAPTER_LEGACY@@PEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 * Callees:
 *     ?VidMmFlushAllocationRangeFromProcessorCache@@YAXPEAUVIDMM_GLOBAL_ALLOC@@_K1@Z
 */

void __fastcall VIDMM_SEGMENT::FlushPendingCPUAccess(VIDMM_SEGMENT *this, struct VIDMM_PHYSICAL_ALLOC_LEGACY *a2)
{
  __int64 v2; // rax

  v2 = (__int64)this + 64;
  if ( !this )
  {
    v2 = 56LL;
  }
  if ( (*(_DWORD *)v2 & 0x10) == 0 && (**(_DWORD **)(*(_QWORD *)a2 + 392LL) & 4) != 0 )
  {
    VidMmFlushAllocationRangeFromProcessorCache(*(struct VIDMM_GLOBAL_ALLOC **)a2, 0LL, *((_QWORD *)a2 + 2));
  }
}
