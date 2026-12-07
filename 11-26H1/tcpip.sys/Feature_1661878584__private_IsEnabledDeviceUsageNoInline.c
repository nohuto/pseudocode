/*
 * XREFs of Feature_1661878584__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     WfpAleVerifyIdentitiesEqual
 * Callees:
 *     Feature_1661878584__private_IsEnabledFallback
 */

__int64 Feature_1661878584__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1661878584__private_featureState & 0x10) != 0 )
  {
    return Feature_1661878584__private_featureState & 1;
  }
  else
  {
    return Feature_1661878584__private_IsEnabledFallback((unsigned int)Feature_1661878584__private_featureState, 3);
  }
}
