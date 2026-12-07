/*
 * XREFs of ??1?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _ActivateApplicationForExperienceWithPropertySet_::_1_::dtor$1
 *     _AppResizeView::CommitResize_::_1_::dtor$1
 *     _AppResizeView::UpdateDropFeedback_::_1_::dtor$0
 *     _CBackupLocationManager::CreateTombstoneLnk_::_1_::dtor$5
 *     _CDesktopPositioner::ControlGained_::_1_::dtor$5
 *     _SnapServiceProvider::HandleTabletModeSnapping_::_1_::dtor$4
 *     _TabletModePositioner::ApplyLayoutOperationHelper_::_1_::dtor$7
 *     _TabletModePositioner::TabletModePositioner_::_1_::dtor$11
 *     _TabletModePositioner::TabletModePositioner_::_1_::dtor$22
 *     _TabletModePositioner::TabletModePositioner_::_1_::dtor$5
 *     _TabletModePositioner::ViewRemoved_::_1_::dtor$2
 *     _TabletModePositionerOperation::SwitchToCustomLayout_::_1_::dtor$1
 *     _TabletModeViewManager::StartSwipeHelper_::_1_::dtor$2
 *     _TabletModeViewManager::StartSwipeHelper_::_1_::dtor$6
 *     _VirtualDesktopTabletModePolicy::TransitionToDesktopMode_::_1_::dtor$1
 *     _WindowArrangementView::AddTempAppVisualsToLayoutOperation_::_1_::dtor$0
 *     _WindowArrangementView::AddTempAppVisualsToLayoutOperation_::_1_::dtor$2
 *     _WindowArrangementView::ProcessDrop_::_1_::dtor$2
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::~ComPtr<IAppLayoutOperationItem>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1);
}
