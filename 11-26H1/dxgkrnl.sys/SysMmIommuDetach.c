/*
 * XREFs of ?SysMmIommuDetach@@YAXPEAU_IOMMU_DMA_DEVICE@@@Z
 * Callers:
 *     SmmAttachDomainToAllDevices
 *     SmmDetachDomainFromAllDevices
 * Callees:
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

void __fastcall SysMmIommuDetach(struct _IOMMU_DMA_DEVICE *a1)
{
  if ( ((int (__fastcall *)(struct _IOMMU_DMA_DEVICE *))SmmGlobal.V1.DetachDevice)(a1) < 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3455;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"(((NTSTATUS)(Status)) >= 0)", 3455LL, 0LL, 0LL, 0LL, 0LL);
  }
}
