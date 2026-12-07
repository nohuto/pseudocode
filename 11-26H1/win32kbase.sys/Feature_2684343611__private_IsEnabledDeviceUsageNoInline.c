/*
 * XREFs of Feature_2684343611__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     DrvQueryDisplayConfigInternal
 * Callees:
 *     Feature_2684343611__private_IsEnabledFallback
 */

__int64 Feature_2684343611__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2684343611__private_featureState & 0x10) != 0 )
  {
    return Feature_2684343611__private_featureState & 1;
  }
  else
  {
    return Feature_2684343611__private_IsEnabledFallback((unsigned int)Feature_2684343611__private_featureState, 3);
  }
}
