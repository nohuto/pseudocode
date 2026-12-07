/*
 * XREFs of Feature_1844155707__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     CmpPostApc
 * Callees:
 *     Feature_1844155707__private_IsEnabledFallback
 */

__int64 Feature_1844155707__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1844155707__private_featureState & 0x10) != 0 )
  {
    return Feature_1844155707__private_featureState & 1;
  }
  else
  {
    return Feature_1844155707__private_IsEnabledFallback((unsigned int)Feature_1844155707__private_featureState, 3);
  }
}
