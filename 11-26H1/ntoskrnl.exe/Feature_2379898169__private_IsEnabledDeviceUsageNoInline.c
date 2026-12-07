/*
 * XREFs of Feature_2379898169__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     CmQueryMultipleValueForLayeredKey
 *     CmQueryMultipleValueKey
 * Callees:
 *     Feature_2379898169__private_IsEnabledFallback
 */

__int64 Feature_2379898169__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2379898169__private_featureState & 0x10) != 0 )
  {
    return Feature_2379898169__private_featureState & 1;
  }
  else
  {
    return Feature_2379898169__private_IsEnabledFallback((unsigned int)Feature_2379898169__private_featureState, 3);
  }
}
