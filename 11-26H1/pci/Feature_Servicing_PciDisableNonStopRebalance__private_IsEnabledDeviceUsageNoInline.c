/*
 * XREFs of Feature_Servicing_PciDisableNonStopRebalance__private_IsEnabledDeviceUsageNoInline @ 0x140027474
 * Callers:
 *     PciBridgeReevaluateWindows @ 0x14007251C (PciBridgeReevaluateWindows.c)
 * Callees:
 *     Feature_Servicing_PciDisableNonStopRebalance__private_IsEnabledFallback @ 0x1400274B0 (Feature_Servicing_PciDisableNonStopRebalance__private_IsEnabledFallback.c)
 */

__int64 Feature_Servicing_PciDisableNonStopRebalance__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_PciDisableNonStopRebalance__private_featureState & 0x10) != 0 )
    return Feature_Servicing_PciDisableNonStopRebalance__private_featureState & 1;
  else
    return Feature_Servicing_PciDisableNonStopRebalance__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_PciDisableNonStopRebalance__private_featureState,
             3LL);
}
