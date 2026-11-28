/*
 * XREFs of Feature_1910228280__private_IsEnabledDeviceUsageNoInline @ 0x1401A55A0
 * Callers:
 *     Ipv4pReassembleDatagram @ 0x140149AEC (Ipv4pReassembleDatagram.c)
 * Callees:
 *     Feature_1910228280__private_IsEnabledFallback @ 0x1401A55DC (Feature_1910228280__private_IsEnabledFallback.c)
 */

__int64 Feature_1910228280__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1910228280__private_featureState & 0x10) != 0 )
    return Feature_1910228280__private_featureState & 1;
  else
    return Feature_1910228280__private_IsEnabledFallback((unsigned int)Feature_1910228280__private_featureState, 3LL);
}
