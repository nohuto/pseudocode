/*
 * XREFs of Feature_538935608__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsAddStreamLayoutEntryToBuffer
 * Callees:
 *     Feature_538935608__private_IsEnabledFallback
 */

__int64 Feature_538935608__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_538935608__private_featureState & 0x10) != 0 )
  {
    return Feature_538935608__private_featureState & 1;
  }
  else
  {
    return Feature_538935608__private_IsEnabledFallback((unsigned int)Feature_538935608__private_featureState, 3);
  }
}
