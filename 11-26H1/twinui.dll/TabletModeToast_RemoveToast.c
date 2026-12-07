/*
 * XREFs of ?TabletModeToast_RemoveToast@@YAJXZ
 * Callers:
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3395070266@@@details@wil@@QEAA_NXZ
 *     ?RemoveToast@TabletModeToast@@SAJXZ
 */

__int64 TabletModeToast_RemoveToast(void)
{
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3395070266>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3395070266>::GetImpl'::`2'::impl) )
  {
    return 0LL;
  }
  else
  {
    return TabletModeToast::RemoveToast();
  }
}
