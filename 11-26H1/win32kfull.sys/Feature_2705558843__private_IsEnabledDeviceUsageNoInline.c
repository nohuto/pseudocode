/*
 * XREFs of Feature_2705558843__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     vDrawGlyph
 * Callees:
 *     Feature_2705558843__private_IsEnabledFallback
 */

__int64 Feature_2705558843__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2705558843__private_featureState & 0x10) != 0 )
  {
    return Feature_2705558843__private_featureState & 1;
  }
  else
  {
    return Feature_2705558843__private_IsEnabledFallback((unsigned int)Feature_2705558843__private_featureState, 3);
  }
}
