/*
 * XREFs of ??1?$com_ptr_t@UIApplicationActivationManager@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ??0GamingPosturePositioner@@QEAA@XZ
 *     ??1CopilotHotkeyManager@@UEAA@XZ
 *     ??1GamepadButtonTracker@@QEAA@XZ
 *     ??1GamingPosturePositioner@@UEAA@XZ
 *     ??1InputAppLifecycleController@KeyboardHosting@@EEAA@XZ
 *     ??1ShellServiceObserver@KeyboardHosting@@EEAA@XZ
 *     ??1TouchKeyboardExperienceManager2@@UEAA@XZ
 *     ?BoostPriority@TextUIViewInfo@KeyboardHosting@@QEAAXXZ
 *     ?Commit@VirtualDesktopGestureContext@@QEAAJPEAUIVirtualDesktopGestureHandlerPrivate@@H_N@Z
 *     ?CreatePlaceholderPidl@@YAJPEBGPEAPEAUIShellItem@@@Z
 *     ?FailfastWithContextCallback@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     ?GetUnpackagedAppPinnableItem@@YA?AU?$com_ptr@UIShellItem@@@winrt@@AEBVPropertyStoreHelper@wil@@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ?InitializePositionForSnapActivation@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAKPEAUtagRECT@@@Z
 *     ?InvokeCopilotOrCustomOption@CopilotHotkeyManager@@QEAA_NW4IMMERSIVE_HOT_KEY_ID@@AEAV?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@@tip2@@@Z
 *     ?IsWipUser@AIXPolicyHelper@@YA_NXZ
 *     ?MoveFrameWithinScreenIfNecessary@TextUIController@KeyboardHosting@@SAJPEAUIApplicationFrame@@PEAUIApplicationFrameWrapper@@_N@Z
 *     ?OnGameInputSystemButtonCallback@GamingOverlayExperienceManager@@AEAAXPEAUIGameInputDevice@@_KW4GameInputSystemButtons@@@Z
 *     ?RaiseRoOriginateOnWilExceptions@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     ?RemoveFromList@CTaskbandPin@@UEAAJPEAUIShellItem@@@Z
 *     ?SetGamingPostureFromBroker@GamingPostureHelper@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@CAX_NW4GamingPostureEntryPoint@34567@@Z
 *     ?ShowStartView@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 *     ?UnboostPriority@TextUIViewInfo@KeyboardHosting@@QEAAXXZ
 *     ?Update@SnapWindowProvider@SnapLauncher@@UEAAJPEAUIUnknown@@@Z
 *     ?UpdateModifiedPropertiesAndNotify@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUWindowId@UI@56@AEBURemoteSystem@RemoteSystemData@@_N@Z
 *     _AIXPolicyHelper::IsWipUser_::_1_::dtor$0
 *     _anonymous_namespace_::TerminateAppByName
 *     _CopilotHotkeyManager::CopilotHotkeyManager_::_1_::dtor$10
 *     _CopilotHotkeyManager::CopilotHotkeyManager_::_1_::dtor$8
 *     _CopilotHotkeyManager::CopilotHotkeyManager_::_1_::dtor$9
 *     _CopilotHotkeyManager::InvokeCopilotOrCustomOption_::_1_::dtor$12
 *     _CreatePlaceholderPidl_::_1_::dtor$0
 *     _CreatePlaceholderPidl_::_1_::dtor$1
 *     _CTaskbandPin::RemoveFromList_::_1_::dtor$0
 *     _CTaskbandPin::RemoveFromList_::_1_::dtor$1
 *     _GamepadButtonTracker::GamepadButtonTracker_::_1_::dtor$4
 *     _GamingPosturePositioner::GamingPosturePositioner_::_1_::dtor$11
 *     _GamingPosturePositioner::GamingPosturePositioner_::_1_::dtor$22
 *     _GamingPosturePositioner::GamingPosturePositioner_::_1_::dtor$8
 *     _GetPidlsFromTaskbarLayout_::_1_::dtor$25
 *     _KeyboardHosting::TextUIController::MoveFrameWithinScreenIfNecessary_::_1_::dtor$0
 *     _KeyboardHosting::TextUIViewInfo::UnboostPriority_::_1_::dtor$0
 *     _wil::GetActivationFactory_Windows::Internal::GamingExperiences::Posture::IGamingPostureConfigurationStatics__::_1_::dtor$0
 *     _winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::SetGamingPostureStateAsync$_ResumeCoro$1_::_1_::dtor$40
 *     _winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::UpdateModifiedPropertiesAndNotify_::_1_::dtor$5
 *     CAsyncCallbackWithLambda__lambda_aeb5fc00fbdfaed0a130e54302cfe712___::Invoke
 *     GetPidlsFromTaskbarLayout
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::Windows::Foundation::IInspectable___lambda_3c3eef79882b33f453ce48f4c33680cf___::Invoke
 *     winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::SetGamingPostureStateAsync$_ResumeCoro$1
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil::com_ptr_t<IApplicationActivationManager,wil::err_returncode_policy>::~com_ptr_t<IApplicationActivationManager,wil::err_returncode_policy>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
