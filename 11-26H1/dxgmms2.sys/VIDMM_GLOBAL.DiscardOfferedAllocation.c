/*
 * XREFs of ?DiscardOfferedAllocation@VIDMM_GLOBAL@@QEAA_NPEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ?DecommitGlobalAllocation@VIDMM_GLOBAL@@QEAA_NPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?EvictResource@VIDMM_APERTURE_SEGMENT@@UEAA_NPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N11PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?EvictResource@VIDMM_MEMORY_SEGMENT@@UEAA_NPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N11PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?EvictResource@VIDMM_PARTITION_SEGMENT@@UEAA_NPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N11PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?EvictResource@VIDMM_SYSMEM_SEGMENT@@UEAA_NPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N11PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?ForceDiscardOffer@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ProcessSystemMemoryOfferList
 * Callees:
 *     McTemplateK0x_EtwWriteTransfer
 */

char __fastcall VIDMM_GLOBAL::DiscardOfferedAllocation(VIDMM_GLOBAL *this, struct VIDMM_GLOBAL_ALLOC *a2)
{
  __int64 v2; // rcx
  char v3; // bl

  if ( (*((_DWORD *)this + 1746) & 0x10) != 0 )
  {
    return 0;
  }
  v2 = *((_QWORD *)a2 + 49);
  if ( _InterlockedCompareExchange16((volatile signed __int16 *)(v2 + 8), 3, 2) != 2 )
  {
    return 0;
  }
  v3 = 1;
  if ( (byte_14008C2C1 & 1) != 0 )
  {
    McTemplateK0x_EtwWriteTransfer(v2, &EventDiscardAllocation, 3LL, a2);
  }
  return v3;
}
