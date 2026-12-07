/*
 * XREFs of Feature_3670523193__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsUpdateQuotaDefaults
 * Callees:
 *     Feature_3670523193__private_IsEnabledFallback
 */

__int64 Feature_3670523193__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3670523193__private_featureState & 0x10) != 0 )
  {
    return Feature_3670523193__private_featureState & 1;
  }
  else
  {
    return Feature_3670523193__private_IsEnabledFallback((unsigned int)Feature_3670523193__private_featureState, 3);
  }
}
