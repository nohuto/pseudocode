/*
 * XREFs of Feature_631TieGpuVaIommuBrBugFixes__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 *     ?SmmAllocateLogicalAddress@@YAJPEAUSYSMM_LOGICAL_ALLOCATOR@@_KPEBXPEAPEAUSYSMM_LOGICAL_BLOCK@@@Z
 *     ?SmmCreateLogicalAllocator@@YAJ_KPEAPEAUSYSMM_LOGICAL_ALLOCATOR@@@Z
 *     ?SmmDestroyLogicalAllocator@@YAXPEAUSYSMM_LOGICAL_ALLOCATOR@@@Z
 *     DpiFdoCreateSysMmAdapter
 *     DpiFdoQuerySysMmAdapterCaps
 *     SmmAttachDomainToAllDevices
 *     SmmMapExistingMemoryToDomain
 *     SmmQueryRegistry
 * Callees:
 *     Feature_631TieGpuVaIommuBrBugFixes__private_IsEnabledFallback
 */

__int64 Feature_631TieGpuVaIommuBrBugFixes__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_631TieGpuVaIommuBrBugFixes__private_featureState & 0x10) != 0 )
  {
    return Feature_631TieGpuVaIommuBrBugFixes__private_featureState & 1;
  }
  else
  {
    return Feature_631TieGpuVaIommuBrBugFixes__private_IsEnabledFallback(
             (unsigned int)Feature_631TieGpuVaIommuBrBugFixes__private_featureState,
             3);
  }
}
