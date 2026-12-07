/*
 * XREFs of Feature_TrimMonitorFriendlyNames__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?AppendFriendlyName@DisplayIdMonitorDescriptor@DxgMonitor@@UEBAJAEAU_UNICODE_STRING@@@Z
 *     ?AppendFriendlyName@EdidMonitorDescriptor@DxgMonitor@@UEBAJAEAU_UNICODE_STRING@@@Z
 * Callees:
 *     Feature_TrimMonitorFriendlyNames__private_IsEnabledFallback
 */

__int64 Feature_TrimMonitorFriendlyNames__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_TrimMonitorFriendlyNames__private_featureState & 0x10) != 0 )
  {
    return Feature_TrimMonitorFriendlyNames__private_featureState & 1;
  }
  else
  {
    return Feature_TrimMonitorFriendlyNames__private_IsEnabledFallback(
             (unsigned int)Feature_TrimMonitorFriendlyNames__private_featureState,
             3);
  }
}
