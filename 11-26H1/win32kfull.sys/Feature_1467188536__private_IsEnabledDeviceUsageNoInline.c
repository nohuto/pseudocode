/*
 * XREFs of Feature_1467188536__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     XLATEOBJ_iXlate
 * Callees:
 *     Feature_1467188536__private_IsEnabledFallback
 */

__int64 Feature_1467188536__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1467188536__private_featureState & 0x10) != 0 )
  {
    return Feature_1467188536__private_featureState & 1;
  }
  else
  {
    return Feature_1467188536__private_IsEnabledFallback((unsigned int)Feature_1467188536__private_featureState, 3);
  }
}
