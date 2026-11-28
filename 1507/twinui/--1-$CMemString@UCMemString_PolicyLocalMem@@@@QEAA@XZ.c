/*
 * XREFs of ??1?$CMemString@UCMemString_PolicyLocalMem@@@@QEAA@XZ @ 0x1801BCBB4
 * Callers:
 *     _CSplashScreenUIController::_SetAccessibleName_::_1_::dtor$0 @ 0x180164D71 (_CSplashScreenUIController--_SetAccessibleName_--_1_--dtor$0.c)
 *     __lambda_d0b6e7eb8775ba1826021e0c65b4ca4b_::__lambda_d0b6e7eb8775ba1826021e0c65b4ca4b__::_1_::dtor$2 @ 0x1801E292D (__lambda_d0b6e7eb8775ba1826021e0c65b4ca4b_--__lambda_d0b6e7eb8775ba1826021e0c65b4ca_ea_1801E292D.c)
 *     _CBrokeredLauncher::_LaunchFileAsync_::_1_::dtor$2 @ 0x1801E8A87 (_CBrokeredLauncher--_LaunchFileAsync_--_1_--dtor$2.c)
 *     _CBrokeredLauncher::_LaunchFileAsync_::_1_::dtor$6 @ 0x1801E8AB7 (_CBrokeredLauncher--_LaunchFileAsync_--_1_--dtor$6.c)
 *     _CBrokeredLauncher::_LaunchFolderAsync_::_1_::dtor$3 @ 0x1801E8D3A (_CBrokeredLauncher--_LaunchFolderAsync_--_1_--dtor$3.c)
 *     _CBrokeredLauncher::_LaunchFolderAsync_::_1_::dtor$6 @ 0x1801E8D5E (_CBrokeredLauncher--_LaunchFolderAsync_--_1_--dtor$6.c)
 *     _CAppInstanceView::GetCachedCallbackForItem_::_1_::dtor$1 @ 0x1803DAE94 (_CAppInstanceView--GetCachedCallbackForItem_--_1_--dtor$1.c)
 *     _CreateBarricadeDUIElement_::_1_::dtor$0 @ 0x1803E1374 (_CreateBarricadeDUIElement_--_1_--dtor$0.c)
 *     _CBarricadePage::OnListenedEvent_::_1_::dtor$0 @ 0x1803E1549 (_CBarricadePage--OnListenedEvent_--_1_--dtor$0.c)
 *     _CCachedFileUpdaterUI::put_Title_::_1_::dtor$4 @ 0x1803F303A (_CCachedFileUpdaterUI--put_Title_--_1_--dtor$4.c)
 *     _CPickerController::_ConfirmOverwriteFile_::_1_::dtor$0 @ 0x1804197B4 (_CPickerController--_ConfirmOverwriteFile_--_1_--dtor$0.c)
 *     _CPickerController::_ConfirmOverwriteFile_::_1_::dtor$1 @ 0x1804197C0 (_CPickerController--_ConfirmOverwriteFile_--_1_--dtor$1.c)
 *     _CPickerController::_ConfirmOverwriteFile_::_1_::dtor$2 @ 0x1804197CC (_CPickerController--_ConfirmOverwriteFile_--_1_--dtor$2.c)
 *     _CPickerController::_ConfirmOverwriteFile_::_1_::dtor$3 @ 0x1804197D8 (_CPickerController--_ConfirmOverwriteFile_--_1_--dtor$3.c)
 *     _CPickerController::_CreateWindow_::_1_::dtor$0 @ 0x18041A7D3 (_CPickerController--_CreateWindow_--_1_--dtor$0.c)
 *     _CPickerController::_DisplayErrorMessage_::_1_::dtor$0 @ 0x18041AB54 (_CPickerController--_DisplayErrorMessage_--_1_--dtor$0.c)
 *     _CPickerController::_DisplayErrorMessage_::_1_::dtor$2 @ 0x18041AB6C (_CPickerController--_DisplayErrorMessage_--_1_--dtor$2.c)
 *     _CPickerController::_GetUniqueNewFolderName_::_1_::dtor$0 @ 0x18041BFB0 (_CPickerController--_GetUniqueNewFolderName_--_1_--dtor$0.c)
 *     _CPickerController::_InitializeBars_::_1_::dtor$2 @ 0x18041C5B7 (_CPickerController--_InitializeBars_--_1_--dtor$2.c)
 *     _CFilePickerController::InitializeSaveExtensionVector_::_1_::dtor$3 @ 0x1804263C7 (_CFilePickerController--InitializeSaveExtensionVector_--_1_--dtor$3.c)
 *     _CFilePickerController::_SetOpenFileTypes_::_1_::dtor$1 @ 0x18042D6BB (_CFilePickerController--_SetOpenFileTypes_--_1_--dtor$1.c)
 *     _CSaveActionBar::_SetDefaultCommitButtonText_::_1_::dtor$1 @ 0x180436B66 (_CSaveActionBar--_SetDefaultCommitButtonText_--_1_--dtor$1.c)
 *     _CBasketActionBar::_SetItemModeDefaultCommitButtonText_::_1_::dtor$1 @ 0x180436D31 (_CBasketActionBar--_SetItemModeDefaultCommitButtonText_--_1_--dtor$1.c)
 *     _CSaveActionBar::_SetUpAndInitializeFileFilterDropdown_::_1_::dtor$4 @ 0x1804372E7 (_CSaveActionBar--_SetUpAndInitializeFileFilterDropdown_--_1_--dtor$4.c)
 *     _UIInputLimitedEditBoxHost::LimitEditBoxInput_::_1_::dtor$1 @ 0x18043BAFD (_UIInputLimitedEditBoxHost--LimitEditBoxInput_--_1_--dtor$1.c)
 *     _CNavigationBar::SetSelectAllState_::_1_::dtor$0 @ 0x180441CA7 (_CNavigationBar--SetSelectAllState_--_1_--dtor$0.c)
 *     _CNavigationBar::_InitializeSortOrderDropdown_::_1_::dtor$0 @ 0x1804425C7 (_CNavigationBar--_InitializeSortOrderDropdown_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall CMemString<CMemString_PolicyLocalMem>::~CMemString<CMemString_PolicyLocalMem>(HLOCAL *a1)
{
  return LocalFree(*a1);
}
