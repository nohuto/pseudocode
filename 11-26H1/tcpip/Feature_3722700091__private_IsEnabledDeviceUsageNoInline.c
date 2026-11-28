/*
 * XREFs of Feature_3722700091__private_IsEnabledDeviceUsageNoInline @ 0x1401C0744
 * Callers:
 *     FseProcessIncomingMessages @ 0x1401C0A4C (FseProcessIncomingMessages.c)
 * Callees:
 *     Feature_3722700091__private_IsEnabledFallback @ 0x1401C0780 (Feature_3722700091__private_IsEnabledFallback.c)
 */

__int64 Feature_3722700091__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3722700091__private_featureState & 0x10) != 0 )
    return Feature_3722700091__private_featureState & 1;
  else
    return Feature_3722700091__private_IsEnabledFallback((unsigned int)Feature_3722700091__private_featureState, 3LL);
}
