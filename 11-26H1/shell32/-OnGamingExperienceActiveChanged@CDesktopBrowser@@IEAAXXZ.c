/*
 * XREFs of ?OnGamingExperienceActiveChanged@CDesktopBrowser@@IEAAXXZ @ 0x1804D5B14
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800EFE48 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1804D7804 (-_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_54629273@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1804D8210 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_54629273@@@details@wil@@QEAA_NW4R.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUGAMING_FULL_SCREEN_EXPERIENCE_REGISTRATION__@@P6AXPEAU1@@Z$1?UnregisterGamingFullScreenExperienceChangeNotification@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUGAMING_FULL_SCREEN_EXPERIENCE_REGISTRATION__@@@Z @ 0x1804D878C (-reset@-$unique_storage@U-$resource_policy@PEAUGAMING_FULL_SCREEN_EXPERIENCE_REGISTRATION__@@P6A.c)
 */

void __fastcall CDesktopBrowser::OnGamingExperienceActiveChanged(CDesktopBrowser *this)
{
  unsigned __int64 v2; // rdx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_54629273>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_54629273>::GetImpl'::`2'::impl);
  if ( !(unsigned int)IsGamingFullScreenExperienceActive() )
  {
    wil::details::unique_storage<wil::details::resource_policy<GAMING_FULL_SCREEN_EXPERIENCE_REGISTRATION__ *,void (*)(GAMING_FULL_SCREEN_EXPERIENCE_REGISTRATION__ *),&void UnregisterGamingFullScreenExperienceChangeNotification(GAMING_FULL_SCREEN_EXPERIENCE_REGISTRATION__ *),wistd::integral_constant<unsigned __int64,0>,GAMING_FULL_SCREEN_EXPERIENCE_REGISTRATION__ *,GAMING_FULL_SCREEN_EXPERIENCE_REGISTRATION__ *,0,std::nullptr_t>>::reset(
      (char *)this + 944,
      0LL);
    v2 = *((_QWORD *)this + 119);
    if ( v2 )
    {
      CDesktopBrowser::_OnShowDesktopVisuals(this, v2, 0LL);
      *((_QWORD *)this + 119) = 0LL;
    }
  }
}
