/*
 * XREFs of Feature_IPS44834473__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtUserGetKeyboardState
 *     xxxInternalToUnicode
 *     xxxToUnicodeEx
 * Callees:
 *     Feature_IPS44834473__private_IsEnabledFallback
 */

__int64 Feature_IPS44834473__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_IPS44834473__private_featureState & 0x10) != 0 )
  {
    return Feature_IPS44834473__private_featureState & 1;
  }
  else
  {
    return Feature_IPS44834473__private_IsEnabledFallback((unsigned int)Feature_IPS44834473__private_featureState, 3);
  }
}
