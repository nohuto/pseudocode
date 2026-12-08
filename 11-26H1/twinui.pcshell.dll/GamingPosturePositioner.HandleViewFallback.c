/*
 * XREFs of ?HandleViewFallback@GamingPosturePositioner@@AEAAX_N@Z
 * Callers:
 *     ?ControlLost@GamingPosturePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAPEAUIUnknown@@@Z
 *     ?FallbackWindowActivated@GamingPosturePositioner@@QEAAX_N@Z
 *     ?HandleFallbackForMinimizedView@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 *     ?HandleViewNoLongerTracked@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@PEAUHWND__@@@Z
 *     ?OnApplicationViewChanged@GamingPosturePositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?SetActiveApp@GamingPosturePositioner@@UEAAJXZ
 * Callees:
 *     ??$?0VGamingPosturePositioner@@@?$com_ptr_t@UIUnknown@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVGamingPosturePositioner@@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$HandlingViewFallback@AEA_N@GamingPosturePositionerTelemetryProvider@@SAXAEA_N@Z
 *     ??$SkippedHandlingViewFallback@AEAY0BD@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAY0BD@$$CBG@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60149300@@@details@wil@@QEAA_NXZ
 *     ?CancelViewFallbackTimer@GamingPosturePositioner@@AEAAXXZ
 *     ?CreateTimer@ThreadPoolTimer@Threading@System@Windows@winrt@@SA@AEBUTimerElapsedHandler@2345@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 *     ?ShouldHandleViewFallback@GamingPosturePositioner@@AEAA_NXZ
 *     ?StartedFallbackTimer@GamingPosturePositionerTelemetryProvider@@SAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     winrt::Windows::System::Threading::TimerElapsedHandler::TimerElapsedHandler__lambda_cec98aec6b5aecdcca17e21ff76782a5___
 */

// Hidden C++ exception states: #wind=2
void __fastcall GamingPosturePositioner::HandleViewFallback(GamingPosturePositioner *this, char a2)
{
  __int64 v4; // rax
  _QWORD *v5; // rax
  __int64 *v6; // rax
  __int64 v7; // rcx
  const WCHAR *v8; // rcx
  __int64 v9; // [rsp+20h] [rbp-30h] BYREF
  __int64 v10; // [rsp+28h] [rbp-28h] BYREF
  _QWORD v11[2]; // [rsp+30h] [rbp-20h] BYREF
  char v12; // [rsp+40h] [rbp-10h]
  char v13; // [rsp+78h] [rbp+28h] BYREF
  __int64 v14; // [rsp+80h] [rbp+30h] BYREF
  __int64 v15; // [rsp+88h] [rbp+38h] BYREF

  v13 = a2;
  if ( GamingPosturePositioner::ShouldHandleViewFallback(this) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
    {
      GamingPosturePositionerTelemetryProvider::HandlingViewFallback<bool &>(&v13);
    }
    GamingPosturePositioner::CancelViewFallbackTimer(this);
    v9 = 5000000LL;
    wil::com_ptr_t<IUnknown,wil::err_exception_policy>::com_ptr_t<IUnknown,wil::err_exception_policy>(
      &v14,
      (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))this);
    v4 = v14;
    v14 = 0LL;
    v11[0] = v4;
    v11[1] = this;
    v12 = a2;
    v5 = winrt::Windows::System::Threading::TimerElapsedHandler::TimerElapsedHandler__lambda_cec98aec6b5aecdcca17e21ff76782a5___(
           &v15,
           (__int64)v11);
    v6 = winrt::Windows::System::Threading::ThreadPoolTimer::CreateTimer(&v10, v5, &v9);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)this + 114, (struct IUnknown *)v6);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v10);
    if ( v15 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v15);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v14);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
    {
      GamingPosturePositionerTelemetryProvider::StartedFallbackTimer(v7);
    }
  }
  else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
  {
    GamingPosturePositionerTelemetryProvider::SkippedHandlingViewFallback<unsigned short const (&)[19]>(v8);
  }
}
