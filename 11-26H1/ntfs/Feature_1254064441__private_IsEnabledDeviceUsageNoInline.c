/*
 * XREFs of Feature_1254064441__private_IsEnabledDeviceUsageNoInline @ 0x1400560A8
 * Callers:
 *     NtOfsCollateSid @ 0x1402A7030 (NtOfsCollateSid.c)
 *     NtOfsCollateUlongs @ 0x1402A70B0 (NtOfsCollateUlongs.c)
 * Callees:
 *     Feature_1254064441__private_IsEnabledFallback @ 0x1400560E4 (Feature_1254064441__private_IsEnabledFallback.c)
 */

__int64 Feature_1254064441__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1254064441__private_featureState & 0x10) != 0 )
    return Feature_1254064441__private_featureState & 1;
  else
    return Feature_1254064441__private_IsEnabledFallback((unsigned int)Feature_1254064441__private_featureState, 3LL);
}
