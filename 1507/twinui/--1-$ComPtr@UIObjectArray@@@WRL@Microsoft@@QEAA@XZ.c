/*
 * XREFs of ??1?$ComPtr@UIObjectArray@@@WRL@Microsoft@@QEAA@XZ @ 0x18013A688
 * Callers:
 *     _ShellPositionerManager::DoWorkForEachMonitor__lambda_1da4ba3b7380b1b315beaa2e6067a527____::_1_::dtor$5 @ 0x180162C06 (_ShellPositionerManager--DoWorkForEachMonitor__lambda_1da4ba3b7380b1b315beaa2e6067a_ea_180162C06.c)
 *     _ShellPositionerManager::PerformPositionerHandoff_::_1_::dtor$0 @ 0x180162C94 (_ShellPositionerManager--PerformPositionerHandoff_--_1_--dtor$0.c)
 *     _MsaWindowManagerImpl::_RecoverViewsAfterCrash_::_1_::dtor$0 @ 0x180164615 (_MsaWindowManagerImpl--_RecoverViewsAfterCrash_--_1_--dtor$0.c)
 *     _FullScreenPositioner::FullScreenVisibilityChangedEvent_::_1_::dtor$0 @ 0x180165585 (_FullScreenPositioner--FullScreenVisibilityChangedEvent_--_1_--dtor$0.c)
 *     _FullScreenPositioner::FullScreenVisibilityChangedEvent_::_1_::dtor$1 @ 0x180165591 (_FullScreenPositioner--FullScreenVisibilityChangedEvent_--_1_--dtor$1.c)
 *     _WindowSizeConverter::GetMonitorForDpi_::_1_::dtor$0 @ 0x1801661AC (_WindowSizeConverter--GetMonitorForDpi_--_1_--dtor$0.c)
 *     _ShellPositionerManager::RecoverPriorities_::_1_::dtor$0 @ 0x180166364 (_ShellPositionerManager--RecoverPriorities_--_1_--dtor$0.c)
 *     _ShellPositionerManager::PerformDelayedInitialization_::_1_::dtor$0 @ 0x180166382 (_ShellPositionerManager--PerformDelayedInitialization_--_1_--dtor$0.c)
 *     _MsaWindowManagerImpl::ActivateAnnotationWindow_::_1_::dtor$2 @ 0x18037D097 (_MsaWindowManagerImpl--ActivateAnnotationWindow_--_1_--dtor$2.c)
 *     _CUpdateFilesResultArray::CUpdateFilesResultArray_::_1_::dtor$2 @ 0x1803FFD10 (_CUpdateFilesResultArray--CUpdateFilesResultArray_--_1_--dtor$2.c)
 *     _CUpdateFilesResultArray::_scalar_deleting_destructor__::_1_::dtor$2 @ 0x1804030BF (_CUpdateFilesResultArray--_scalar_deleting_destructor__--_1_--dtor$2.c)
 *     _CUpdateFilesAsyncVectorViewResult::Get_::_1_::dtor$0 @ 0x180406140 (_CUpdateFilesAsyncVectorViewResult--Get_--_1_--dtor$0.c)
 *     _CPickerController::EnterModalLoopAndGetResults_::_1_::dtor$1 @ 0x18041470D (_CPickerController--EnterModalLoopAndGetResults_--_1_--dtor$1.c)
 *     _CPickerController::_AddSelectedItemToRecentDocs_::_1_::dtor$0 @ 0x180418BC1 (_CPickerController--_AddSelectedItemToRecentDocs_--_1_--dtor$0.c)
 *     _CFilePickerController::GetAppExtensionListAsShellItemArray_::_1_::dtor$3 @ 0x180424DD3 (_CFilePickerController--GetAppExtensionListAsShellItemArray_--_1_--dtor$3.c)
 *     _CQuickAccess::_HasAnyApps_::_1_::dtor$0 @ 0x180439E1F (_CQuickAccess--_HasAnyApps_--_1_--dtor$0.c)
 *     _CContactPickerController::v_DetermineInitialNavigationLocation_::_1_::dtor$2 @ 0x18043F1A4 (_CContactPickerController--v_DetermineInitialNavigationLocation_--_1_--dtor$2.c)
 *     _CContactPickerController::v_NavigateToInitialLocation_::_1_::dtor$1 @ 0x18043F4F3 (_CContactPickerController--v_NavigateToInitialLocation_--_1_--dtor$1.c)
 *     _ShellPositionerManager::GetViewsForPositioner_::_1_::dtor$0 @ 0x180493853 (_ShellPositionerManager--GetViewsForPositioner_--_1_--dtor$0.c)
 *     _ShellPositionerManager::SendControlLostToPositioner_::_1_::dtor$1 @ 0x180493AAF (_ShellPositionerManager--SendControlLostToPositioner_--_1_--dtor$1.c)
 *     _ShellPositionerManager::SwapPositionersForViews_::_1_::dtor$0 @ 0x180493E47 (_ShellPositionerManager--SwapPositionersForViews_--_1_--dtor$0.c)
 *     _ShellPositionerManager::SwapPositionersForViews_::_1_::dtor$4 @ 0x180493E77 (_ShellPositionerManager--SwapPositionersForViews_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>(CEnumerableObjectCollection **a1)
{
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(a1);
}
