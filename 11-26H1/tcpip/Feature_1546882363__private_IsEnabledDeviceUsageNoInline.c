/*
 * XREFs of Feature_1546882363__private_IsEnabledDeviceUsageNoInline @ 0x14016DA30
 * Callers:
 *     UdpDeliverDatagrams @ 0x1400092C4 (UdpDeliverDatagrams.c)
 * Callees:
 *     Feature_1546882363__private_IsEnabledFallback @ 0x14016DA6C (Feature_1546882363__private_IsEnabledFallback.c)
 */

__int64 Feature_1546882363__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1546882363__private_featureState & 0x10) != 0 )
    return Feature_1546882363__private_featureState & 1;
  else
    return Feature_1546882363__private_IsEnabledFallback((unsigned int)Feature_1546882363__private_featureState, 3LL);
}
