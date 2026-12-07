/*
 * XREFs of Feature_RestrictKernelAddressLeaks__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ExIsRestrictedCaller
 * Callees:
 *     Feature_RestrictKernelAddressLeaks__private_IsEnabledFallback
 */

__int64 Feature_RestrictKernelAddressLeaks__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_RestrictKernelAddressLeaks__private_featureState & 0x10) != 0 )
  {
    return Feature_RestrictKernelAddressLeaks__private_featureState & 1;
  }
  else
  {
    return Feature_RestrictKernelAddressLeaks__private_IsEnabledFallback(
             (unsigned int)Feature_RestrictKernelAddressLeaks__private_featureState,
             3);
  }
}
