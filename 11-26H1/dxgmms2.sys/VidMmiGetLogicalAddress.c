/*
 * XREFs of ?VidMmiGetLogicalAddress@@YA_KPEAX_K@Z
 * Callers:
 *     ?BeginTemporaryResourceAccess@VIDMM_APERTURE_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEAUVIDMM_TEMPORARY_RESOURCE_LEGACY@@@Z
 *     ?BeginTemporaryResourceAccess@VIDMM_SYSMEM_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEAUVIDMM_TEMPORARY_RESOURCE_LEGACY@@@Z
 *     ?CreateVidMmTransportBuffer@VIDMM_TRANSPORT_BUFFER@@SAJPEAVVIDMM_GLOBAL@@_KPEAPEAV1@PEAPEAX@Z
 *     ?DestroyVidMmTransportBuffer@VIDMM_TRANSPORT_BUFFER@@SAJPEAVVIDMM_GLOBAL@@PEAV1@@Z
 *     ?EnableIoMmuIsolation@VIDMM_GLOBAL@@QEAAJXZ
 *     ?EndTemporaryResourceAccess@VIDMM_APERTURE_SEGMENT@@UEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEAUVIDMM_TEMPORARY_RESOURCE_LEGACY@@@Z
 *     ?EndTemporaryResourceAccess@VIDMM_SYSMEM_SEGMENT@@UEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEAUVIDMM_TEMPORARY_RESOURCE_LEGACY@@@Z
 *     ?FreeForwardProgressMdl@VIDMM_GLOBAL@@QEAAXXZ
 *     ?InitializeForwardProgressMdl@VIDMM_GLOBAL@@QEAAJXZ
 *     ?MapAllocationToIoMmu@VIDMM_SEGMENT@@IEAAJPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?MapToIommu@VIDMM_SEGMENT@@QEAAJXZ
 *     ?MapVideoApertureSegment@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@I_K11PEBU_MDL@@_N3@Z
 *     ?NotifyResidency2@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_PHYSICAL_ADAPTER@@PEAUVIDMM_PHYSICAL_ALLOC@@_N2III_KPEB_K@Z
 *     ?RegisterFenceGpuData@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_FENCE_STORAGE_PAGE_GPU_DATA@@@Z
 *     ?RegisterSchLog@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_SCH_LOG@@@Z
 *     ?RemoveFenceGpuData@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_FENCE_STORAGE_PAGE_GPU_DATA@@@Z
 *     ?RemoveSchLog@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_SCH_LOG@@@Z
 *     ?RotateCopyCallback@VIDMM_MEMORY_SEGMENT@@KAJPEAU_MDL@@0PEAX@Z
 *     ?RotateFrameBufferCopyCallback@VIDMM_MEMORY_SEGMENT@@KAJPEAU_MDL@@0PEAX@Z
 *     ?UnmapAllocationFromIoMmu@VIDMM_SEGMENT@@IEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmPbmmTransferMemoryCB@@YAXPEAUVIDMM_PHYSICAL_ADAPTER@@PEAUVIDMM_PHYSICAL_ALLOC@@III_KI2@Z
 *     ?VidMmRotateCopyCallback@@YAJPEAU_MDL@@0PEAX@Z
 *     ?VidMmSysMemPagingFillMemoryLegacy@@YAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEB_K@Z
 *     ?VidMmSysMemPagingTransferMemoryLegacy@@YAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_NPEB_K@Z
 *     AcquireTemporaryResourcesForAllocation
 *     CommitAllocationVirtualAddressCb
 *     InitializeTransferParameterForLegacyTemporaryResource
 *     ReleaseTemporaryResourcesForAllocation
 * Callees:
 *     ?SysMmGetLogicalAddress@@YA_KQEAX@Z
 */

unsigned __int64 __fastcall VidMmiGetLogicalAddress(void *a1, __int64 a2)
{
  __int64 LogicalAddress; // rcx
  unsigned __int64 result; // rax

  LogicalAddress = SysMmGetLogicalAddress(a1);
  result = a2 + LogicalAddress;
  if ( !LogicalAddress )
  {
    return 0LL;
  }
  return result;
}
