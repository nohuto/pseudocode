/*
 * XREFs of Feature_1610760504__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     SepMaximumAccessCheck
 *     SepMaximumAccessCheckEx
 *     SepNormalAccessCheck
 *     SepNormalAccessCheckEx
 * Callees:
 *     Feature_1610760504__private_IsEnabledFallback
 */

__int64 Feature_1610760504__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1610760504__private_featureState & 0x10) != 0 )
  {
    return Feature_1610760504__private_featureState & 1;
  }
  else
  {
    return Feature_1610760504__private_IsEnabledFallback((unsigned int)Feature_1610760504__private_featureState, 3LL);
  }
}
