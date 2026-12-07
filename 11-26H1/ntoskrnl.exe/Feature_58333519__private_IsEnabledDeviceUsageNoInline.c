/*
 * XREFs of Feature_58333519__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     sub_140A22CC4
 *     sub_140A262A8
 *     sub_140A26578
 *     sub_140AEC8C4
 * Callees:
 *     Feature_58333519__private_IsEnabledFallback
 */

__int64 Feature_58333519__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_58333519__private_featureState & 0x10) != 0 )
  {
    return Feature_58333519__private_featureState & 1;
  }
  else
  {
    return Feature_58333519__private_IsEnabledFallback((unsigned int)Feature_58333519__private_featureState, 3);
  }
}
