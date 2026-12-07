/*
 * XREFs of ?SmmIommuDeleteDevice@@YAJPEAU_IOMMU_DMA_DEVICE@@@Z
 * Callers:
 *     ?SysMmDestroyAdapter@@YAXPEAUSYSMM_ADAPTER@@@Z
 *     SmmInitializeDmaDevices
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall SmmIommuDeleteDevice(struct _IOMMU_DMA_DEVICE *a1)
{
  return ((__int64 (__fastcall *)(struct _IOMMU_DMA_DEVICE *))SmmGlobal.V2.DeleteDevice)(a1);
}
