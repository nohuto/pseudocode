/*
 * XREFs of Feature_NativeNVMeCrashdumpByDefault__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NvmeGetRegistrySettings
 * Callees:
 *     Feature_NativeNVMeCrashdumpByDefault__private_IsEnabledFallback
 */

__int64 Feature_NativeNVMeCrashdumpByDefault__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_NativeNVMeCrashdumpByDefault__private_featureState & 0x10) != 0 )
  {
    return Feature_NativeNVMeCrashdumpByDefault__private_featureState & 1;
  }
  else
  {
    return Feature_NativeNVMeCrashdumpByDefault__private_IsEnabledFallback(
             (unsigned int)Feature_NativeNVMeCrashdumpByDefault__private_featureState,
             3);
  }
}
