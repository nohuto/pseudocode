/*
 * XREFs of Feature_2277664059__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     cjCopyFontDataW
 * Callees:
 *     Feature_2277664059__private_IsEnabledFallback
 */

__int64 Feature_2277664059__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2277664059__private_featureState & 0x10) != 0 )
  {
    return Feature_2277664059__private_featureState & 1;
  }
  else
  {
    return Feature_2277664059__private_IsEnabledFallback((unsigned int)Feature_2277664059__private_featureState, 3);
  }
}
