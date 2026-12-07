/*
 * XREFs of ??1DragAndDropArgs@@QEAA@XZ
 * Callers:
 *     _AppViewDataSourceAdapter::InitializeAppViewItems_::_1_::dtor$2
 *     _AppViewDataSourceAdapter::InitializeAppViewItems_::_1_::dtor$3
 *     _CSnapAssistControllerBase::_CollectItemsForSnapAssist_::_1_::dtor$3
 *     _CSnapAssistControllerBase::_CollectItemsForSnapAssist_::_1_::dtor$4
 *     _CSnappedWindowModel::_EnumSnappedWindows_::_1_::dtor$4
 *     _CSnappedWindowModel::_EnumSnappedWindows_::_1_::dtor$5
 *     _CVirtualDesktopManager::GetDesktopSwitchIncludeExcludeViews_::_1_::dtor$7
 *     _HolographicPositioner::ControlLost_::_1_::dtor$1
 *     _SizeConversionViewInfo::GetPositionerDataForView_::_1_::dtor$1
 *     _VirtualDesktopGestureWindow::GetFilterForDesktop_::_1_::dtor$3
 *     _VirtualPinnedAppsHandler::PinAppID_::_1_::dtor$5
 *     _VirtualPinnedAppsHandler::PinAppID_::_1_::dtor$6
 *     _VirtualPinnedAppsHandler::SetViewCollectionInternal_::_1_::dtor$2
 *     _VirtualPinnedAppsHandler::SetViewCollectionInternal_::_1_::dtor$3
 *     _VirtualPinnedAppsHandler::UnpinAppID_::_1_::dtor$5
 *     _WindowRelativePositioning::GetAdjacentPosition_::_1_::dtor$4
 *     _WindowRelativePositioning::GetAdjacentPosition_::_1_::dtor$5
 *     _winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::GetSnappableWindowList_::_1_::dtor$6
 *     _winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::GetSnappableWindowList_::_1_::dtor$7
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall DragAndDropArgs::~DragAndDropArgs(DragAndDropArgs *this)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 1);
}
