/*
 * XREFs of Feature_3894651194__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtGdiEngPaint
 * Callees:
 *     Feature_3894651194__private_IsEnabledFallback
 */

__int64 Feature_3894651194__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3894651194__private_featureState & 0x10) != 0 )
  {
    return Feature_3894651194__private_featureState & 1;
  }
  else
  {
    return Feature_3894651194__private_IsEnabledFallback((unsigned int)Feature_3894651194__private_featureState, 3);
  }
}
