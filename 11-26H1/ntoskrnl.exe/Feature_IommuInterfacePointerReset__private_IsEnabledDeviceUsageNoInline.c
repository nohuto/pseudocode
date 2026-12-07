/*
 * XREFs of Feature_IommuInterfacePointerReset__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     HalpGetIommuInterfaceEx
 *     HalpIommuCreateDevice
 *     HalpIommuInvokeInterfaceStateChangeCallbacks
 *     IommuDeviceDelete
 * Callees:
 *     Feature_IommuInterfacePointerReset__private_IsEnabledFallback
 */

__int64 Feature_IommuInterfacePointerReset__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_IommuInterfacePointerReset__private_featureState & 0x10) != 0 )
  {
    return Feature_IommuInterfacePointerReset__private_featureState & 1;
  }
  else
  {
    return Feature_IommuInterfacePointerReset__private_IsEnabledFallback(
             (unsigned int)Feature_IommuInterfacePointerReset__private_featureState,
             3);
  }
}
