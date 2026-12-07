/*
 * XREFs of Feature_810532155__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsDeleteEa
 * Callees:
 *     Feature_810532155__private_IsEnabledFallback
 */

__int64 Feature_810532155__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_810532155__private_featureState & 0x10) != 0 )
  {
    return Feature_810532155__private_featureState & 1;
  }
  else
  {
    return Feature_810532155__private_IsEnabledFallback((unsigned int)Feature_810532155__private_featureState, 3);
  }
}
