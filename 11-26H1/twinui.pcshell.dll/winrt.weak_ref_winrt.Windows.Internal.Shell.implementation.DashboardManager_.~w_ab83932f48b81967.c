/*
 * XREFs of ??1?$weak_ref@UDashboardManager@implementation@Shell@Internal@Windows@winrt@@@winrt@@QEAA@XZ
 * Callers:
 *     __lambda_941eca72fc43b2c4835a5fc6680f0a4a_::operator()_::_1_::dtor$6
 *     _SnapFlyoutHost::CreateSnapFlyoutInstanceAsync$_ResumeCoro$1_::_1_::dtor$0
 *     _SnapFlyoutHost::CreateSnapFlyoutInstanceAsync$_ResumeCoro$1_::_1_::dtor$17
 *     _SnapFlyoutHost::CreateSnapFlyoutInstanceAsync$_ResumeCoro$1_::_1_::dtor$20
 *     _SnapFlyoutHost::CreateSnapFlyoutInstanceAsync$_ResumeCoro$1_::_1_::dtor$23
 *     _SnapFlyoutHost::CreateSnapFlyoutInstanceAsync$_ResumeCoro$1_::_1_::dtor$26
 *     _SnapFlyoutHost::CreateSnapFlyoutInstanceAsync$_ResumeCoro$1_::_1_::dtor$29
 *     _SnapFlyoutHost::CreateSnapFlyoutInstanceAsync$_ResumeCoro$1_::_1_::dtor$32
 *     _SnapFlyoutHost::InternalShutdownAsync$_ResumeCoro$1_::_1_::dtor$0
 *     _SnapFlyoutHost::ShowSnapBarOnMonitorAsync$_ResumeCoro$1_::_1_::dtor$0
 *     _SnapFlyoutHost::ShutdownSnapFlyoutsAsync$_ResumeCoro$1_::_1_::dtor$0
 *     _SnapFlyoutHost::SnapFlyoutHost_::_1_::dtor$13
 *     _SnapFlyoutHost::StartDismissTimer_::_1_::dtor$0
 *     _SnapInteraction::InteractionTracker::EnsureUpdateTimer_::_1_::dtor$0
 *     _TouchEdgeGripperHost::CreateGripperWindowAsync$_ResumeCoro$1_::_1_::dtor$0
 *     _TouchEdgeGripperHost::DismissGripperWindowAsync$_ResumeCoro$1_::_1_::dtor$0
 *     _VirtualDesktopSwitcherHost::VirtualDesktopSwitcherHost_::_1_::dtor$15
 *     _winrt::impl::consume_Windows_Internal_UI_Shell_IWindowTabExtension_winrt::Windows::Internal::UI::Shell::IWindowTabExtension_::ActiveTabChanged_::_1_::dtor$3
 *     _winrt::impl::consume_Windows_UI_Xaml_IUIElement3_winrt::Windows::UI::Xaml::Controls::ListViewBase_::DragStarting_::_1_::dtor$11
 *     _winrt::impl::make_event_revoker_winrt::Windows::UI::Xaml::FrameworkElement_winrt::impl::event_revoker_winrt::Windows::UI::Xaml::IUIElement4_&winrt::impl::abi_winrt::Windows::UI::Xaml::IUIElement4_void_::type::_vcall__136____winrt::impl::consume_Windows_UI_Xaml_IUIElement4_winrt::Windows::UI::Xaml::FrameworkElement__const____::_1_::dtor$10
 *     _winrt::impl::root_implements_SharedDesktopBackgroundVisualHost_winrt::Windows::Internal::UI::Themes::ISharedDesktopBackgroundVisual_winrt::Windows::Internal::UI::Themes::ISharedDesktopBackgroundVisualWindowProvider_::get_weak_SharedDesktopBackgroundVisualHost__::_1_::dtor$1
 *     _winrt::impl::root_implements_winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager_winrt::Windows::Internal::Shell::Animations::EdgeAnimationRelationshipManager_::get_weak_winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager__::_1_::dtor$1
 *     _winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::EdgeAnimationRelationshipManager_::_1_::dtor$15
 *     _winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::EdgeAnimationRelationshipManager_::_1_::dtor$42
 *     _winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::SetupTaskbarOffsetTrigger_::_1_::dtor$9
 *     _winrt::Windows::Internal::Shell::implementation::DashboardManager::StartWidgetsOverwatchAsync$_ResumeCoro$1_::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::ShowMACFlyout_::_1_::dtor$6
 *     _winrt::Windows::Internal::Shell::implementation::PinManager::ShowPinDialog$_ResumeCoro$1_::_1_::dtor$3
 *     _winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager::RemoteSessionWindowManager_::_1_::dtor$139
 *     _winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager::RemoteSessionWindowManager_::_1_::dtor$31
 *     _winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager::RemoteSessionWindowManager_::_1_::dtor$42
 *     _winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager::SubsribeToTimeOutInfoChangedEvent_::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager::SubsribeToTransitionScreenDismissEvent_::_1_::dtor$2
 *     _winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager::SubsribeToWaitOnLocalPCRequestedEvent_::_1_::dtor$1
 *     _winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance::FinishShow_::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance::Initialize_::_1_::dtor$17
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::weak_ref<winrt::Windows::Internal::Shell::implementation::DashboardManager>::~weak_ref<winrt::Windows::Internal::Shell::implementation::DashboardManager>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(a1);
  }
  return result;
}
