/*
 * XREFs of ?TabletModeToast_Uninitialize@@YAJXZ
 * Callers:
 *     ?UnsubscribeFromServices@TabletModeController@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3395070266@@@details@wil@@QEAA_NXZ
 */

HRESULT TabletModeToast_Uninitialize(void)
{
  HRESULT result; // eax

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3395070266>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3395070266>::GetImpl'::`2'::impl) )
  {
    return 0;
  }
  result = 0;
  if ( g_toastFactoryCookie )
  {
    result = CoRevokeClassObject(g_toastFactoryCookie);
    g_toastFactoryCookie = 0;
  }
  return result;
}
