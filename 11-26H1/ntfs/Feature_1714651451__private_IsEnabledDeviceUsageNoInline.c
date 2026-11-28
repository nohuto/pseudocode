/*
 * XREFs of Feature_1714651451__private_IsEnabledDeviceUsageNoInline @ 0x14004A4D4
 * Callers:
 *     PushIndexRoot @ 0x140137C1C (PushIndexRoot.c)
 * Callees:
 *     Feature_1714651451__private_IsEnabledFallback @ 0x14004A510 (Feature_1714651451__private_IsEnabledFallback.c)
 */

__int64 Feature_1714651451__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1714651451__private_featureState & 0x10) != 0 )
    return Feature_1714651451__private_featureState & 1;
  else
    return Feature_1714651451__private_IsEnabledFallback((unsigned int)Feature_1714651451__private_featureState, 3LL);
}
