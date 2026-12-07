/*
 * XREFs of ?SysMmUnmapLogicalAddressRange@@YAJPEAUSYSMM_ADAPTER@@IPEAU_IOMMU_DMA_DOMAIN@@_K2@Z
 * Callers:
 *     ?UncommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@PEAPEAUVIDMM_ALLOC@@EE@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall SysMmUnmapLogicalAddressRange(struct SYSMM_ADAPTER *a1, __int64 a2, struct _IOMMU_DMA_DOMAIN *a3)
{
  return ((__int64 (__fastcall *)(struct SYSMM_ADAPTER *, __int64, struct _IOMMU_DMA_DOMAIN *))DxgCoreInterface[99])(
           a1,
           a2,
           a3);
}
