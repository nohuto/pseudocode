/*
 * XREFs of ??0SYSMM_LOG_ENTRY_IOMMU_ENABLEMENT@@QEAA@W4SYSMM_IOMMU_ENABLEMENT_REASON@@I@Z
 * Callers:
 *     ?SysMmDisableIommu@@YAJPEAUSYSMM_ADAPTER@@W4SYSMM_IOMMU_ENABLEMENT_REASON@@@Z
 *     ?SysMmEnableIommu@@YAJPEAUSYSMM_ADAPTER@@W4SYSMM_IOMMU_ENABLEMENT_REASON@@@Z
 * Callees:
 *     <none>
 */

_DWORD *__fastcall SYSMM_LOG_ENTRY_IOMMU_ENABLEMENT::SYSMM_LOG_ENTRY_IOMMU_ENABLEMENT(_DWORD *a1, int a2, int a3)
{
  _DWORD *result; // rax

  *a1 = a2;
  result = a1;
  a1[1] = a3;
  return result;
}
