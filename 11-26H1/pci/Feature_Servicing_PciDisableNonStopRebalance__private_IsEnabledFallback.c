/*
 * XREFs of Feature_Servicing_PciDisableNonStopRebalance__private_IsEnabledFallback @ 0x1400274B0
 * Callers:
 *     Feature_Servicing_PciDisableNonStopRebalance__private_IsEnabledDeviceUsageNoInline @ 0x140027474 (Feature_Servicing_PciDisableNonStopRebalance__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140024AA0 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_Servicing_PciDisableNonStopRebalance__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &wil_details_featureDescriptors_a);
}
