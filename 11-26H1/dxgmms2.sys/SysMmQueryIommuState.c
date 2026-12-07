/*
 * XREFs of ?SysMmQueryIommuState@@YAXPEBUSYSMM_ADAPTER@@PEATSYSMM_IOMMU_STATE@@@Z
 * Callers:
 *     ?GetVirtualAddressAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@KI@Z
 *     ?Init@VIDMM_GLOBAL@@QEAAJPEAVADAPTER_RENDER@@KI@Z
 *     ?MakeOneVirtualAddressRangeNotResident@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?VidMmiInit@@YAPEAVVIDMM_GLOBAL@@PEAVADAPTER_RENDER@@I@Z
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall SysMmQueryIommuState(const struct SYSMM_ADAPTER *a1, union SYSMM_IOMMU_STATE *a2)
{
  ((void (__fastcall *)(const struct SYSMM_ADAPTER *, union SYSMM_IOMMU_STATE *))DxgCoreInterface[97])(a1, a2);
}
