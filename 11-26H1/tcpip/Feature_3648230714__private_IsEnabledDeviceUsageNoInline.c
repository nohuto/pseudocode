/*
 * XREFs of Feature_3648230714__private_IsEnabledDeviceUsageNoInline @ 0x14017CB28
 * Callers:
 *     WfpAleAcquirePeerInformation @ 0x140041480 (WfpAleAcquirePeerInformation.c)
 *     WfpAleLookupPeerInformation @ 0x140144820 (WfpAleLookupPeerInformation.c)
 *     WfpAlepLookupPeerInformation @ 0x140144940 (WfpAlepLookupPeerInformation.c)
 * Callees:
 *     Feature_3648230714__private_IsEnabledFallback @ 0x14017CB64 (Feature_3648230714__private_IsEnabledFallback.c)
 */

__int64 Feature_3648230714__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3648230714__private_featureState & 0x10) != 0 )
    return Feature_3648230714__private_featureState & 1;
  else
    return Feature_3648230714__private_IsEnabledFallback((unsigned int)Feature_3648230714__private_featureState, 3LL);
}
