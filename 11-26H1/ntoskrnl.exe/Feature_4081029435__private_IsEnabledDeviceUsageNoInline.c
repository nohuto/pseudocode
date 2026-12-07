/*
 * XREFs of Feature_4081029435__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     BiConvertBootEnvironmentDeviceToNt
 * Callees:
 *     Feature_4081029435__private_IsEnabledFallback
 */

__int64 Feature_4081029435__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4081029435__private_featureState & 0x10) != 0 )
  {
    return Feature_4081029435__private_featureState & 1;
  }
  else
  {
    return Feature_4081029435__private_IsEnabledFallback((unsigned int)Feature_4081029435__private_featureState, 3);
  }
}
