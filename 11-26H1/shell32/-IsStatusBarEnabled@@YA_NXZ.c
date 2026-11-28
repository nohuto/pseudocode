/*
 * XREFs of ?IsStatusBarEnabled@@YA_NXZ @ 0x1803BB580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char IsStatusBarEnabled(void)
{
  return wil::details::FeatureImpl<__WilFeatureTraits_Feature_55007339>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_55007339>::GetImpl'::`2'::impl);
}
