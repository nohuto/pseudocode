/*
 * XREFs of Feature_5988_5730__private_IsEnabledDeviceUsageInline
 * Callers:
 *     IpNlpFastSendDatagram
 * Callees:
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline
 */

__int64 Feature_5988_5730__private_IsEnabledDeviceUsageInline()
{
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
  {
    return Feature_5988_5730__private_featureState & 1;
  }
  else
  {
    return Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
  }
}
