/*
 * XREFs of Feature_1160658232__private_IsEnabledDeviceUsageNoInline @ 0x140194D4C
 * Callers:
 *     IppRouteTimeout @ 0x140194DFC (IppRouteTimeout.c)
 * Callees:
 *     Feature_1160658232__private_IsEnabledFallback @ 0x140194D88 (Feature_1160658232__private_IsEnabledFallback.c)
 */

__int64 Feature_1160658232__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1160658232__private_featureState & 0x10) != 0 )
    return Feature_1160658232__private_featureState & 1;
  else
    return Feature_1160658232__private_IsEnabledFallback((unsigned int)Feature_1160658232__private_featureState, 3LL);
}
