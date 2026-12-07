/*
 * XREFs of Feature_DmaReservedRegionsPdoReference__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     HalpDmaGetReservedRegionsForDeviceResources
 * Callees:
 *     Feature_DmaReservedRegionsPdoReference__private_IsEnabledFallback
 */

__int64 Feature_DmaReservedRegionsPdoReference__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DmaReservedRegionsPdoReference__private_featureState & 0x10) != 0 )
  {
    return Feature_DmaReservedRegionsPdoReference__private_featureState & 1;
  }
  else
  {
    return Feature_DmaReservedRegionsPdoReference__private_IsEnabledFallback(
             (unsigned int)Feature_DmaReservedRegionsPdoReference__private_featureState,
             3);
  }
}
