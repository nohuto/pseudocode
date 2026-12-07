/*
 * XREFs of Feature_PromotionUIPI__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?xxxProcessMousePromotionQueue@@YAXXZ
 * Callees:
 *     Feature_PromotionUIPI__private_IsEnabledFallback
 */

__int64 Feature_PromotionUIPI__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_PromotionUIPI__private_featureState & 0x10) != 0 )
  {
    return Feature_PromotionUIPI__private_featureState & 1;
  }
  else
  {
    return Feature_PromotionUIPI__private_IsEnabledFallback(
             (unsigned int)Feature_PromotionUIPI__private_featureState,
             3);
  }
}
