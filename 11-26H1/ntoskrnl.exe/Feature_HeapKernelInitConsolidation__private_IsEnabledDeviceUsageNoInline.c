/*
 * XREFs of Feature_HeapKernelInitConsolidation__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ExpInitSystemPhase0
 *     RtlHpKInitializeHeapManager
 *     RtlInitializeKernelHeapManager
 * Callees:
 *     Feature_HeapKernelInitConsolidation__private_IsEnabledFallback
 */

__int64 Feature_HeapKernelInitConsolidation__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_HeapKernelInitConsolidation__private_featureState & 0x10) != 0 )
  {
    return Feature_HeapKernelInitConsolidation__private_featureState & 1;
  }
  else
  {
    return Feature_HeapKernelInitConsolidation__private_IsEnabledFallback(
             (unsigned int)Feature_HeapKernelInitConsolidation__private_featureState,
             3);
  }
}
