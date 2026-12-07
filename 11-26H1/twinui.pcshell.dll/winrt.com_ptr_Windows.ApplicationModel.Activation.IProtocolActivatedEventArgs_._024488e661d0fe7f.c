/*
 * XREFs of ??1?$com_ptr@UIProtocolActivatedEventArgs@Activation@ApplicationModel@Windows@@@winrt@@QEAA@XZ
 * Callers:
 *     __anonymous_namespace_::TryGetRequestorDisplayInformation_::_1_::dtor$5
 *     __anonymous_namespace_::TryGetTargetDisplayInformation_::_1_::dtor$4
 *     _CopilotHotkeyManager::InvokeCopilotOrCustomOption_::_1_::dtor$16
 *     _CopilotHotkeyManager::LaunchCustomUriForResultsAsync$_ResumeCoro$1_::_1_::dtor$1
 *     _CopilotHotkeyManager::TrySendingCopilotHardwareKeyLongPressSignal$_ResumeCoro$1_::_1_::dtor$6
 *     _GetPidlsFromTaskbarLayout_::_1_::dtor$5
 *     _GetPidlsFromTaskbarLayout_::_1_::dtor$6
 *     _GetPinnablePidl_::_1_::dtor$0
 *     _GetUnpackagedAppPinnableItem_::_1_::dtor$0
 *     _InstallWebSearchPackage_::_1_::dtor$13
 *     _InstallWebSearchPackage_::_1_::dtor$17
 *     _InstallWebSearchPackage_::_1_::dtor$18
 *     _KeyboardHosting::TabTipAdapter::InvokeInputAppRequestedShow_::_1_::dtor$5
 *     _SnapLauncher::TryLaunchWithRegisteredAumidAndSnapId_::_1_::dtor$0
 *     _TouchGestureComponent::TouchGestureComponent_::_1_::dtor$7
 *     _VirtualDesktopController::IsRemoteDesktopDisconnecting_::_1_::dtor$4
 *     _winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::GamingPostureController_::_1_::dtor$3
 *     _winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::TryLaunchGamingAppAsync$_ResumeCoro$1_::_1_::dtor$3
 *     _winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::TryLaunchGamingAppAsync$_ResumeCoro$1_::_1_::dtor$4
 *     _winrt::Windows::Internal::Shell::implementation::LaunchRemoteDesktopUriHandler::Execute_::_1_::dtor$4
 *     _winrt::Windows::Internal::Shell::implementation::PinManager::HandleRequestPinItemAsync$_ResumeCoro$1_PinManagerTelemetry::PinManagerRequestPinItem__::_1_::dtor$8
 *     _winrt::Windows::Internal::Shell::implementation::PinManager::IsItemPinned_::_1_::dtor$6
 *     _winrt::Windows::Internal::Shell::implementation::Utils::GetWallpaperImagePath_::_1_::dtor$1
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIViewOptions@KeyboardHosting@Shell@Internal@Windows@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::com_ptr<Windows::ApplicationModel::Activation::IProtocolActivatedEventArgs>::~com_ptr<Windows::ApplicationModel::Activation::IProtocolActivatedEventArgs>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref(a1);
  }
  return result;
}
