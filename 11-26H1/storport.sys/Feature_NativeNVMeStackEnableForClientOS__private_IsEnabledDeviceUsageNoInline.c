/*
 * XREFs of Feature_NativeNVMeStackEnableForClientOS__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     RaDriverAddDevice
 * Callees:
 *     Feature_NativeNVMeStackEnableForClientOS__private_IsEnabledFallback
 */

__int64 Feature_NativeNVMeStackEnableForClientOS__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_NativeNVMeStackEnableForClientOS__private_featureState & 0x10) != 0 )
  {
    return Feature_NativeNVMeStackEnableForClientOS__private_featureState & 1;
  }
  else
  {
    return Feature_NativeNVMeStackEnableForClientOS__private_IsEnabledFallback(
             (unsigned int)Feature_NativeNVMeStackEnableForClientOS__private_featureState,
             3);
  }
}
