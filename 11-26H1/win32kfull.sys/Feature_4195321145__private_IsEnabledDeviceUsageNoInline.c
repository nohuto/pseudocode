/*
 * XREFs of Feature_4195321145__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?ConvertToAndFromWideChar@@YAHIPEAGHPEADHH@Z
 * Callees:
 *     Feature_4195321145__private_IsEnabledFallback
 */

__int64 Feature_4195321145__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4195321145__private_featureState & 0x10) != 0 )
  {
    return Feature_4195321145__private_featureState & 1;
  }
  else
  {
    return Feature_4195321145__private_IsEnabledFallback((unsigned int)Feature_4195321145__private_featureState, 3);
  }
}
