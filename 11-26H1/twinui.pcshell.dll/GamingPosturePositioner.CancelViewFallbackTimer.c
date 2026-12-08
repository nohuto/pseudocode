/*
 * XREFs of ?CancelViewFallbackTimer@GamingPosturePositioner@@AEAAXXZ
 * Callers:
 *     ?FallbackWindowActivated@GamingPosturePositioner@@QEAAX_N@Z
 *     ?HandleViewFallback@GamingPosturePositioner@@AEAAX_N@Z
 *     ?MakeViewPrimary@GamingPosturePositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?unsubscribe_from_services@GamingPosturePositioner@@UEAAXPEAUIServiceProvider@@@Z
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60149300@@@details@wil@@QEAA_NXZ
 *     ?Cancel@?$consume_Windows_System_Threading_IThreadPoolTimer@UIThreadPoolTimer@Threading@System@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CanceledFallbackTimer@GamingPosturePositionerTelemetryProvider@@SAXXZ
 */

void __fastcall GamingPosturePositioner::CancelViewFallbackTimer(GamingPosturePositioner *this)
{
  __int64 *v1; // rbx
  __int64 v2; // rcx
  struct IUnknown v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = (__int64 *)((char *)this + 912);
  if ( *((_QWORD *)this + 114) )
  {
    winrt::impl::consume_Windows_System_Threading_IThreadPoolTimer<winrt::Windows::System::Threading::IThreadPoolTimer>::Cancel((__int64 *)this + 114);
    v3.lpVtbl = 0LL;
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(v1, &v3);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v3);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
    {
      GamingPosturePositionerTelemetryProvider::CanceledFallbackTimer(v2);
    }
  }
}
