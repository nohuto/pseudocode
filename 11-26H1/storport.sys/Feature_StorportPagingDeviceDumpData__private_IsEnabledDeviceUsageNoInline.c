/*
 * XREFs of Feature_StorportPagingDeviceDumpData__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     DllUnload
 *     NvmeNamespaceDeviceUsageNotificationIrp
 *     RaUnitDeviceUsageNotificationIrp
 * Callees:
 *     Feature_StorportPagingDeviceDumpData__private_IsEnabledFallback
 */

__int64 Feature_StorportPagingDeviceDumpData__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_StorportPagingDeviceDumpData__private_featureState & 0x10) != 0 )
  {
    return Feature_StorportPagingDeviceDumpData__private_featureState & 1;
  }
  else
  {
    return Feature_StorportPagingDeviceDumpData__private_IsEnabledFallback(
             (unsigned int)Feature_StorportPagingDeviceDumpData__private_featureState,
             3);
  }
}
