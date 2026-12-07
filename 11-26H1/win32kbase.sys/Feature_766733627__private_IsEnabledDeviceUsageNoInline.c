/*
 * XREFs of Feature_766733627__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtUserGetKeyEventInfo
 * Callees:
 *     Feature_766733627__private_IsEnabledFallback
 */

__int64 Feature_766733627__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_766733627__private_featureState & 0x10) != 0 )
  {
    return Feature_766733627__private_featureState & 1;
  }
  else
  {
    return Feature_766733627__private_IsEnabledFallback((unsigned int)Feature_766733627__private_featureState, 3);
  }
}
