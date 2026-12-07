/*
 * XREFs of Feature_2849659192__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     SeAccessCheckByType
 *     SepAccessCheckAndAuditAlarm
 * Callees:
 *     Feature_2849659192__private_IsEnabledFallback
 */

__int64 Feature_2849659192__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2849659192__private_featureState & 0x10) != 0 )
  {
    return Feature_2849659192__private_featureState & 1;
  }
  else
  {
    return Feature_2849659192__private_IsEnabledFallback((unsigned int)Feature_2849659192__private_featureState, 3);
  }
}
