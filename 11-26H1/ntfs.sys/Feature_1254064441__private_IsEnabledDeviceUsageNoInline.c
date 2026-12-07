/*
 * XREFs of Feature_1254064441__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtOfsCollateSid
 *     NtOfsCollateUlongs
 * Callees:
 *     Feature_1254064441__private_IsEnabledFallback
 */

__int64 Feature_1254064441__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1254064441__private_featureState & 0x10) != 0 )
  {
    return Feature_1254064441__private_featureState & 1;
  }
  else
  {
    return Feature_1254064441__private_IsEnabledFallback((unsigned int)Feature_1254064441__private_featureState, 3);
  }
}
