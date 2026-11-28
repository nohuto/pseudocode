/*
 * XREFs of ??1?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BD614
 * Callers:
 *     _ShellPositionerManager::DoWorkForEachMonitor__lambda_1da4ba3b7380b1b315beaa2e6067a527____::_1_::dtor$3 @ 0x180162BEE (_ShellPositionerManager--DoWorkForEachMonitor__lambda_1da4ba3b7380b1b315beaa2e6067a_ea_180162BEE.c)
 *     _ShellPositionerManager::CreateViewArrayForView_::_1_::dtor$0 @ 0x180162C82 (_ShellPositionerManager--CreateViewArrayForView_--_1_--dtor$0.c)
 *     _std::map_unsigned_long_Microsoft::WRL::ComPtr_IObjectCollection__std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const__Microsoft::WRL::ComPtr_IObjectCollection_______::operator[]_::_1_::dtor$0 @ 0x180163F36 (_std--map_unsigned_long_Microsoft--WRL--ComPtr_IObjectCollection__std--less_unsigned_long__std--.c)
 *     _CBrokeredLauncher::CLaunchHelper::_CreateRoundTrippableShellItemArrayFromShellItem_::_1_::dtor$0 @ 0x1801666AD (_CBrokeredLauncher--CLaunchHelper--_CreateRoundTrippableShellItemArrayFromShellItem_--_1_--dtor$.c)
 *     _CAppInstanceView::GetItemObject_::_1_::dtor$1 @ 0x1803DB9AD (_CAppInstanceView--GetItemObject_--_1_--dtor$1.c)
 *     _CAppInstanceView::GetSelectedItems_::_1_::dtor$1 @ 0x1803DC0CE (_CAppInstanceView--GetSelectedItems_--_1_--dtor$1.c)
 *     _CAppInstanceView::Items_::_1_::dtor$1 @ 0x1803DD14C (_CAppInstanceView--Items_--_1_--dtor$1.c)
 *     _CCachedFileUpdateManager::_CreateUpdateItemArray_::_1_::dtor$1 @ 0x18040D302 (_CCachedFileUpdateManager--_CreateUpdateItemArray_--_1_--dtor$1.c)
 *     _CPickerController::_CPickerController_::_1_::dtor$8 @ 0x18041265A (_CPickerController--_CPickerController_--_1_--dtor$8.c)
 *     _CPickerController::CPickerController_::_1_::dtor$8 @ 0x180422F4B (_CPickerController--CPickerController_--_1_--dtor$8.c)
 *     _CFilePickerController::GetAppExtensionListAsShellItemArray_::_1_::dtor$0 @ 0x180424DAF (_CFilePickerController--GetAppExtensionListAsShellItemArray_--_1_--dtor$0.c)
 *     _CFilePickerController::v_GetCFDResults_::_1_::dtor$0 @ 0x18042E3A8 (_CFilePickerController--v_GetCFDResults_--_1_--dtor$0.c)
 *     _CUNCBar::OnTaskComplete_::_1_::dtor$0 @ 0x180432BFE (_CUNCBar--OnTaskComplete_--_1_--dtor$0.c)
 *     _CUNCBar::_CreateAutoCompleteObjectCollection_::_1_::dtor$0 @ 0x180434EC4 (_CUNCBar--_CreateAutoCompleteObjectCollection_--_1_--dtor$0.c)
 *     _CBasketActionBar::_GetSelection_::_1_::dtor$0 @ 0x180435FA7 (_CBasketActionBar--_GetSelection_--_1_--dtor$0.c)
 *     _ShellPositionerManager::GetViewsForPositioner_::_1_::dtor$1 @ 0x18049385F (_ShellPositionerManager--GetViewsForPositioner_--_1_--dtor$1.c)
 *     _ShellPositionerManager::SwapPositionersForViews_::_1_::dtor$1 @ 0x180493E53 (_ShellPositionerManager--SwapPositionersForViews_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall Microsoft::WRL::ComPtr<IObjectCollection>::~ComPtr<IObjectCollection>(
        CEnumerableObjectCollection **a1)
{
  return Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(a1);
}
