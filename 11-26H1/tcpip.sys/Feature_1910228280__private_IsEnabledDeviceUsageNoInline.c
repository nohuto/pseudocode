/*
 * XREFs of Feature_1910228280__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     Ipv4pReassembleDatagram
 * Callees:
 *     Feature_1910228280__private_IsEnabledFallback
 */

__int64 Feature_1910228280__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1910228280__private_featureState & 0x10) != 0 )
  {
    return Feature_1910228280__private_featureState & 1;
  }
  else
  {
    return Feature_1910228280__private_IsEnabledFallback((unsigned int)Feature_1910228280__private_featureState, 3);
  }
}
