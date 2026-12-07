/*
 * XREFs of ??1SmartCookie@@QEAA@XZ
 * Callers:
 *     ??1AcrylicPolicyManager@@UEAA@XZ
 *     ??1AppViewListener@DataEngine@TaskFlow@Shell@Internal@Windows@@UEAA@XZ
 *     ??1CActionCenterExperienceManager@@UEAA@XZ
 *     ??1CApplicationManager@@MEAA@XZ
 *     ??1CApplicationViewManager@@EEAA@XZ
 *     ??1CControlCenterExperienceManager@@UEAA@XZ
 *     ??1CDesktopPositioner@@UEAA@XZ
 *     ??1CShellSnapComponent@@UEAA@XZ
 *     ??1CToastCenterExperienceManager@@UEAA@XZ
 *     ??1CVirtualDesktopSoftLandingHandler@@UEAA@XZ
 *     ??1DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@UEAA@XZ
 *     ??1GamingPosturePositioner@@UEAA@XZ
 *     ??1JointResize@@UEAA@XZ
 *     ??1KioskPositioner@@UEAA@XZ
 *     ??1NPSMDesktopShellComponent@@UEAA@XZ
 *     ??1PeoplePaneViewManager@@UEAA@XZ
 *     ??1ScreenManager@@UEAA@XZ
 *     ??1SurfaceHubPositioner@@UEAA@XZ
 *     ??1TabletModePositionerManager@@UEAA@XZ
 *     ??1TaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@UEAA@XZ
 *     ??1TouchEdgeGestureManager@@UEAA@XZ
 *     ??1TouchGestureComponent@@UEAA@XZ
 *     ??1VirtualDesktop@@UEAA@XZ
 *     ??1VirtualDesktopAcessibility@@UEAA@XZ
 *     ??1VirtualDesktopCollection@@UEAA@XZ
 *     ??1VirtualDesktopDataSource@@UEAA@XZ
 *     ??1VirtualDestopSwitcherViewChangeNotificationProxy@@UEAA@XZ
 *     ??1VoiceAssistantPositioner@@UEAA@XZ
 *     ??1WindowArrangementView@@UEAA@XZ
 *     ??1WindowTabHost@implementation@Shell@Internal@Windows@winrt@@UEAA@XZ
 *     ??R?$default_delete@VSmartCookie@@@std@@QEBAXPEAVSmartCookie@@@Z
 *     _CActionCenterExperienceManager::CActionCenterExperienceManager_::_1_::dtor$11
 *     _CControlCenterExperienceManager::CControlCenterExperienceManager_::_1_::dtor$17
 *     _CDesktopPositioner::CDesktopPositioner_::_1_::dtor$17
 *     _CShellSnapComponent::CShellSnapComponent_::_1_::dtor$21
 *     _CShellSnapComponent::CShellSnapComponent_::_1_::dtor$27
 *     _CShellSnapComponent::CShellSnapComponent_::_1_::dtor$30
 *     _CVirtualDesktopSoftLandingHandler::CVirtualDesktopSoftLandingHandler_::_1_::dtor$3
 *     _GamingPosturePositioner::GamingPosturePositioner_::_1_::dtor$14
 *     _GamingPosturePositioner::GamingPosturePositioner_::_1_::dtor$15
 *     _GamingPosturePositioner::GamingPosturePositioner_::_1_::dtor$16
 *     _GamingPosturePositioner::GamingPosturePositioner_::_1_::dtor$17
 *     _NPSMDesktopShellComponent::NPSMDesktopShellComponent_::_1_::dtor$4
 *     _TabletModePositionerManager::TabletModePositionerManager_::_1_::dtor$4
 *     _TouchEdgeGestureManager::TouchEdgeGestureManager_::_1_::dtor$9
 *     _TouchGestureComponent::TouchGestureComponent_::_1_::dtor$6
 *     _TouchGestureComponent::TouchGestureComponent_::_1_::dtor$8
 *     _VirtualDesktopCollection::VirtualDesktopCollection_::_1_::dtor$4
 *     _VirtualDestopSwitcherViewChangeNotificationProxy::VirtualDestopSwitcherViewChangeNotificationProxy_::_1_::dtor$3
 *     _Windows::Internal::Shell::TaskFlow::DataEngine::AppViewListener::AppViewListener_::_1_::dtor$4
 *     _winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::DiscoverabilityManager_::_1_::dtor$3
 *     _winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::DiscoverabilityManager_::_1_::dtor$4
 *     _winrt::Windows::Internal::Shell::implementation::WindowTabHost::WindowTabHost_::_1_::dtor$11
 *     _winrt::Windows::Internal::Shell::implementation::WindowTabHost::WindowTabHost_::_1_::dtor$6
 *     _winrt::Windows::Internal::Shell::implementation::WindowTabHost::WindowTabHost_::_1_::dtor$7
 *     _winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent::TaskGroupsComponent_::_1_::dtor$10
 *     _winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent::TaskGroupsComponent_::_1_::dtor$9
 * Callees:
 *     ??1?$function@$$A6AJK@Z@wistd@@QEAA@XZ
 *     ?Unregister@SmartCookie@@QEAAJXZ
 */

void __fastcall SmartCookie::~SmartCookie(SmartCookie *this)
{
  SmartCookie::Unregister(this);
  wistd::function<long (unsigned long)>::~function<long (unsigned long)>((__int64)this);
}
