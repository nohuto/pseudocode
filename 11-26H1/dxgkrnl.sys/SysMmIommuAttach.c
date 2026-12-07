/*
 * XREFs of ?SysMmIommuAttach@@YAJPEAU_DEVICE_OBJECT@@PEAU_IOMMU_DMA_DOMAIN@@PEAU_IOMMU_DMA_DEVICE@@@Z
 * Callers:
 *     SmmAttachDomainToAllDevices
 * Callees:
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall SysMmIommuAttach(
        struct _DEVICE_OBJECT *a1,
        struct _IOMMU_DMA_DOMAIN *a2,
        struct _IOMMU_DMA_DEVICE *a3)
{
  int v5; // eax
  unsigned int v6; // ebx

  v5 = ((__int64 (__fastcall *)(struct _IOMMU_DMA_DOMAIN *, struct _IOMMU_DMA_DEVICE *))SmmGlobal.V1.AttachDevice)(
         a2,
         a3);
  v6 = v5;
  if ( v5 == -1070268314 )
  {
    WdLogSingleEntry2(4LL, (__int64)a1, (__int64)a2);
    v6 = 0;
    WdLogGlobalForLineNumber = 3408;
  }
  else if ( v5 < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)a2, (__int64)a1);
    WdLogGlobalForLineNumber = 3418;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to attach IOMMU_DMA_DOMAIN 0x%.16I64x to DEVICE_OBJECT 0x%.16I64x",
      (__int64)a2,
      (__int64)a1,
      0LL,
      0LL,
      0LL);
  }
  return v6;
}
