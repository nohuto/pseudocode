/*
 * XREFs of Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     PspBuildCreateProcessContext
 *     PspCopyAndFixupParameters
 *     PspSetupUserProcessAddressSpace
 * Callees:
 *     Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledFallback
 */

__int64 Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CreateProcessSegmentHeapEnablement__private_featureState & 0x10) != 0 )
  {
    return Feature_CreateProcessSegmentHeapEnablement__private_featureState & 1;
  }
  else
  {
    return Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledFallback(
             (unsigned int)Feature_CreateProcessSegmentHeapEnablement__private_featureState,
             3);
  }
}
