/*
 * XREFs of Feature_ShadowAdminAppCompat__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtSetInformationToken
 *     SepDuplicateToken
 *     SepFilterToken
 *     SeQueryInformationToken
 * Callees:
 *     Feature_ShadowAdminAppCompat__private_IsEnabledFallback
 */

__int64 Feature_ShadowAdminAppCompat__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ShadowAdminAppCompat__private_featureState & 0x10) != 0 )
  {
    return Feature_ShadowAdminAppCompat__private_featureState & 1;
  }
  else
  {
    return Feature_ShadowAdminAppCompat__private_IsEnabledFallback(
             (unsigned int)Feature_ShadowAdminAppCompat__private_featureState,
             3LL);
  }
}
