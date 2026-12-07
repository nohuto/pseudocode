/*
 * XREFs of ??1?$optional@VActivityThreadWatcher@wil@@@std@@QEAA@XZ
 * Callers:
 *     _GamingFallbackWindow::GamingFallbackWindow_::_1_::dtor$1
 *     _GamingOverlayExperienceManager::LaunchForResultsAsyncInternal$_ResumeCoro$1_::_1_::dtor$1
 *     _GamingPosturePositioner::ControlGained_::_1_::dtor$0
 *     _GamingPosturePositioner::ControlLost_::_1_::dtor$0
 *     _GamingPosturePositioner::HandleUwpApplicationView_::_1_::dtor$0
 *     _GamingPosturePositioner::HandleViewRecovery_::_1_::dtor$0
 *     _GamingPosturePositioner::HandleViewRecovery_::_1_::dtor$7
 *     _GamingPosturePositioner::InitializePosition_::_1_::dtor$1
 *     _GamingPosturePositioner::OnGamingPostureChanged_::_1_::dtor$0
 *     _GamingPosturePositioner::OnGroupWindowTemplateApplied_::_1_::dtor$0
 *     _GamingPosturePositioner::OnShowWindowPolicy_::_1_::dtor$1
 *     _GamingPosturePositioner::SetUwpViewFullScreen_::_1_::dtor$0
 *     _GamingPosturePositioner::subscribe_to_services_::_1_::dtor$0
 *     _GamingPosturePositioner::unsubscribe_from_services_::_1_::dtor$0
 *     _winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::SetGamingPostureStateAsync$_ResumeCoro$1_::_1_::dtor$1
 *     _winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureSystemDialog::ShowAsync$_ResumeCoro$1_::_1_::dtor$1
 *     _winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::InstallForCurrentUserAsync$_ResumeCoro$1_::_1_::dtor$11
 * Callees:
 *     ??1?$_Optional_destruct_base@VActivityThreadWatcher@wil@@$0A@@std@@QEAA@XZ
 */

// attributes: thunk
void __fastcall std::optional<wil::ActivityThreadWatcher>::~optional<wil::ActivityThreadWatcher>(
        wil::ActivityThreadWatcher *a1)
{
  std::_Optional_destruct_base<wil::ActivityThreadWatcher,0>::~_Optional_destruct_base<wil::ActivityThreadWatcher,0>(a1);
}
