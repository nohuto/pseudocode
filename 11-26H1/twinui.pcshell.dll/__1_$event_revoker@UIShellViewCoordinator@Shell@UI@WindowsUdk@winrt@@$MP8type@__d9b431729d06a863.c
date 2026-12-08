/*
 * XREFs of ??1?$event_revoker@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BEI@AA@impl@winrt@@QEAA@XZ
 * Callers:
 *     ??1CActionCenterExperienceManager@@UEAA@XZ
 *     ??1CControlCenterExperienceManager@@UEAA@XZ
 *     ??1CJumpViewExperienceManager@@UEAA@XZ
 *     ??1CMultitaskingViewManager@@UEAA@XZ
 *     ??1CNetworkExperienceManager@@UEAA@XZ
 *     ??1CVirtualTouchpadExperienceManager@@UEAA@XZ
 *     ??1DashboardManager@implementation@Shell@Internal@Windows@winrt@@UEAA@XZ
 *     ??1GamingOverlayExperienceManager@@EEAA@XZ
 *     ??1InputAppViewCoodinatorHandler@@UEAA@XZ
 *     ??1InputSwitchingManager@implementation@Shell@Internal@Windows@winrt@@UEAA@XZ
 *     ??1MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@UEAA@XZ
 *     ??1PenMenuSystemTrayManager@implementation@Shell@Internal@Windows@winrt@@UEAA@XZ
 *     ??1ShellViewCoordinatorHandler@KeyboardHosting@@QEAA@XZ
 *     ??1XamlLauncher@@UEAA@XZ
 *     ?InitializeViewCoordinators@TextUIController@KeyboardHosting@@QEAAJXZ
 *     ?PublishServices@XamlLauncher@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z
 *     ?RuntimeClassInitialize@CActionCenterExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CMultitaskingViewManager@@QEAAJAEBUMultitaskingViewManagerInitializeArgs@1@@Z
 *     ?RuntimeClassInitialize@GamingOverlayExperienceManager@@QEAAJXZ
 *     _CActionCenterExperienceManager::CActionCenterExperienceManager_::_1_::dtor$23
 *     _CControlCenterExperienceManager::CControlCenterExperienceManager_::_1_::dtor$21
 *     _CMultitaskingViewManager::CMultitaskingViewManager_::_1_::dtor$32
 *     _CMultitaskingViewManager::CMultitaskingViewManager_::_1_::dtor$36
 *     _CVirtualTouchpadExperienceManager::CVirtualTouchpadExperienceManager_::_1_::dtor$13
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$22
 *     _InputAppViewCoodinatorHandler::InputAppViewCoodinatorHandler_::_1_::dtor$2
 *     _std::_Ref_count_obj2_KeyboardHosting::ShellViewCoordinatorHandler_::_Ref_count_obj2_KeyboardHosting::ShellViewCoordinatorHandler__enum_winrt::WindowsUdk::UI::Shell::ShellView__::_1_::dtor$2
 *     _winrt::Windows::Internal::Shell::implementation::DashboardManager::DashboardManager_::_1_::dtor$7
 *     _winrt::Windows::Internal::Shell::implementation::InputSwitchingManager::InputSwitchingManager_::_1_::dtor$9
 *     _winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::MeetAndChatManager_::_1_::dtor$4
 *     _winrt::Windows::Internal::Shell::implementation::PenMenuSystemTrayManager::PenMenuSystemTrayManager_::_1_::dtor$3
 *     _XamlLauncher::XamlLauncher_::_1_::dtor$15
 *     _XamlLauncher::XamlLauncher_::_1_::dtor$18
 * Callees:
 *     ?get@?$weak_ref@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@winrt@@QEBA@XZ
 *     ?revoke_impl@?$event_revoker@UISnapLayoutPickerExtension2@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UISnapLayoutPickerExtension2@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BEI@AA@impl@winrt@@AEAAXUISnapLayoutPickerExtension2@Shell@UI@WindowsUdk@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

void __fastcall __1__event_revoker_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt__QEAA_XZ(
        HSTRING_HEADER *a1)
{
  __int64 *v2; // rax
  HSTRING_HEADER v3; // [rsp+30h] [rbp+8h] BYREF

  if ( a1->Reserved.Reserved1 )
  {
    v2 = winrt::weak_ref<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::get((__int64 *)a1, &v3);
    _revoke_impl___event_revoker_UISnapLayoutPickerExtension2_Shell_UI_WindowsUdk_winrt___MP8type___abi_UISnapLayoutPickerExtension2_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt__AEAAXUISnapLayoutPickerExtension2_Shell_UI_WindowsUdk_3__Z(
      (__int64)a1,
      v2);
  }
  if ( a1->Reserved.Reserved1 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)a1);
  }
}
