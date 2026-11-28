/*
 * XREFs of Feature_3065405755__private_IsEnabledDeviceUsageNoInline @ 0x14000FE3C
 * Callers:
 *     ?Initialize@SC_DISK@@UEAAJXZ @ 0x140009910 (-Initialize@SC_DISK@@UEAAJXZ.c)
 * Callees:
 *     Feature_3065405755__private_IsEnabledFallback @ 0x14000FE78 (Feature_3065405755__private_IsEnabledFallback.c)
 */

__int64 Feature_3065405755__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3065405755__private_featureState & 0x10) != 0 )
    return Feature_3065405755__private_featureState & 1;
  else
    return Feature_3065405755__private_IsEnabledFallback((unsigned int)Feature_3065405755__private_featureState, 3LL);
}
