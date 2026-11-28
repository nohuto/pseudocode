/*
 * XREFs of Feature_1196844344__private_IsEnabledDeviceUsageNoInline @ 0x140176118
 * Callers:
 *     WfpAlepSetSecurity @ 0x140142B38 (WfpAlepSetSecurity.c)
 *     WfpAlepSetPeerTarget @ 0x140176E9C (WfpAlepSetPeerTarget.c)
 * Callees:
 *     Feature_1196844344__private_IsEnabledFallback @ 0x140176154 (Feature_1196844344__private_IsEnabledFallback.c)
 */

__int64 Feature_1196844344__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1196844344__private_featureState & 0x10) != 0 )
    return Feature_1196844344__private_featureState & 1;
  else
    return Feature_1196844344__private_IsEnabledFallback((unsigned int)Feature_1196844344__private_featureState, 3LL);
}
