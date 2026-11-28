/*
 * XREFs of Feature_1661878584__private_IsEnabledDeviceUsageNoInline @ 0x14017BF50
 * Callers:
 *     WfpAleVerifyIdentitiesEqual @ 0x14014461C (WfpAleVerifyIdentitiesEqual.c)
 * Callees:
 *     Feature_1661878584__private_IsEnabledFallback @ 0x14017BF8C (Feature_1661878584__private_IsEnabledFallback.c)
 */

__int64 Feature_1661878584__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1661878584__private_featureState & 0x10) != 0 )
    return Feature_1661878584__private_featureState & 1;
  else
    return Feature_1661878584__private_IsEnabledFallback((unsigned int)Feature_1661878584__private_featureState, 3LL);
}
