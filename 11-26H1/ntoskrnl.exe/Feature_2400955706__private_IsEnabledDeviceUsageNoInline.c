/*
 * XREFs of Feature_2400955706__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     CmpPostNotify
 *     NtNotifyChangeMultipleKeys
 * Callees:
 *     Feature_2400955706__private_IsEnabledFallback
 */

__int64 Feature_2400955706__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2400955706__private_featureState & 0x10) != 0 )
  {
    return Feature_2400955706__private_featureState & 1;
  }
  else
  {
    return Feature_2400955706__private_IsEnabledFallback((unsigned int)Feature_2400955706__private_featureState, 3);
  }
}
