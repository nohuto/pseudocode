/*
 * XREFs of Feature_5988_5730__private_IsEnabledDeviceUsageInline @ 0x14015C818
 * Callers:
 *     IpNlpFastSendDatagram @ 0x1400B7EE0 (IpNlpFastSendDatagram.c)
 * Callees:
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14015C83C (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall Feature_5988_5730__private_IsEnabledDeviceUsageInline(__int64 a1, __int64 a2, __int64 a3)
{
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
    return Feature_5988_5730__private_featureState & 1;
  else
    return Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(a1, a2, a3);
}
