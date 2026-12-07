/*
 * XREFs of ??1?$ComPtr@UIShellKeyboardHostingPolicy@KeyboardHosting@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$2
 *     _GamingOverlayExperienceManager::HandleGamingPostureHotkey_::_1_::dtor$0
 *     _GamingOverlayExperienceManager::LaunchUriWithForeground_::_1_::dtor$1
 *     _KeyboardHosting::TabTipAdapter::TabTipAdapter_::_1_::dtor$11
 *     _RdpShellExtensionHost::CreateRdpShellExtension_::_1_::dtor$0
 *     _TouchKeyboardExperienceManager2::InitializeTabTipAdapter_::_1_::dtor$3
 *     _TouchKeyboardExperienceManager::PerformDelayedInitialization_::_1_::dtor$4
 *     _XamlLauncherState::ShowStartView_::_1_::dtor$2
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellKeyboardHostingPolicy@KeyboardHosting@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy>::~ComPtr<Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy>::InternalRelease(a1);
}
