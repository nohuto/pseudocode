/*
 * XREFs of ??1KioskPositionerConfiguration@KioskPositioner@@QEAA@XZ
 * Callers:
 *     ??1GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UEAA@XZ
 *     ?EnsureFlyoutView@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$shared_ptr@VFlyoutView@@@std@@XZ
 *     ?perform_delayed_initialization@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UEAAXXZ
 *     _KioskPositioner::LoadAssignedAccessConfiguration_::_1_::dtor$2
 *     _KioskPositioner::LoadShellLauncherConfiguration_::_1_::dtor$1
 *     _winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::GamingPostureController_::_1_::dtor$9
 *     _winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::EnsureFlyoutView_::_1_::dtor$4
 * Callees:
 *     ??R?$default_delete@VGamingPostureWeeklyTelemetry@@@std@@QEBAXPEAVGamingPostureWeeklyTelemetry@@@Z
 */

void __fastcall KioskPositioner::KioskPositionerConfiguration::~KioskPositionerConfiguration(
        KioskPositioner::KioskPositionerConfiguration *this)
{
  if ( *(_QWORD *)this )
  {
    std::default_delete<GamingPostureWeeklyTelemetry>::operator()(
      (__int64)this,
      *(__int64 (__fastcall ****)(_QWORD, __int64))this);
  }
}
