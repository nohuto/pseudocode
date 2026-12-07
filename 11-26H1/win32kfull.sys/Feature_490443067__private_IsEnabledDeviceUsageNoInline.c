/*
 * XREFs of Feature_490443067__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtUserRegisterCoreMessagingEndPoint
 * Callees:
 *     Feature_490443067__private_IsEnabledFallback
 */

__int64 Feature_490443067__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_490443067__private_featureState & 0x10) != 0 )
  {
    return Feature_490443067__private_featureState & 1;
  }
  else
  {
    return Feature_490443067__private_IsEnabledFallback((unsigned int)Feature_490443067__private_featureState, 3);
  }
}
