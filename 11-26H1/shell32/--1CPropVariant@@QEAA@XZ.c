/*
 * XREFs of ??1CPropVariant@@QEAA@XZ @ 0x1801B2064
 * Callers:
 *     _wil::PropertyStoreHelperBase_IPropertyStore_::GetBuffer__tagpropertykey__::_1_::dtor$0 @ 0x1805CC326 (_wil--PropertyStoreHelperBase_IPropertyStore_--GetBuffer__tagpropertykey__--_1_--dtor$0.c)
 *     _wil::ShellBindContextHelper::InitFromItemParsingBindContext_::_1_::dtor$5 @ 0x1805CC34A (_wil--ShellBindContextHelper--InitFromItemParsingBindContext_--_1_--dtor$5.c)
 *     __lambda_c52c1d72870ba1217118d1af95a32e4b_::operator()_::_1_::dtor$1 @ 0x1805CC3EC (__lambda_c52c1d72870ba1217118d1af95a32e4b_--operator()_--_1_--dtor$1.c)
 *     _CListViewHost::_OnLVNotify_::_1_::dtor$4 @ 0x1805CD010 (_CListViewHost--_OnLVNotify_--_1_--dtor$4.c)
 *     _CIconListControl::LoadImagelists_::_1_::dtor$1 @ 0x1805CD3FD (_CIconListControl--LoadImagelists_--_1_--dtor$1.c)
 *     _CIconListControl::LoadImagelists_::_1_::dtor$6 @ 0x1805CD40F (_CIconListControl--LoadImagelists_--_1_--dtor$6.c)
 *     _CControlPanelAppletList::AppletMatchesQuery_::_1_::dtor$4 @ 0x1805CD450 (_CControlPanelAppletList--AppletMatchesQuery_--_1_--dtor$4.c)
 *     _CListViewHost::IsDesktopSpotlightIcon_::_1_::dtor$1 @ 0x1805CD462 (_CListViewHost--IsDesktopSpotlightIcon_--_1_--dtor$1.c)
 *     _CExecuteOpenSearchDescription::_IsSameLocation_::_1_::dtor$2 @ 0x1805CD486 (_CExecuteOpenSearchDescription--_IsSameLocation_--_1_--dtor$2.c)
 *     _CControlPanelTasks::_SearchTask_::_1_::dtor$4 @ 0x1805CD77A (_CControlPanelTasks--_SearchTask_--_1_--dtor$4.c)
 *     _CListViewHost::OnItemChanged_::_1_::dtor$1 @ 0x1805CD78C (_CListViewHost--OnItemChanged_--_1_--dtor$1.c)
 *     _LibraryQueryFolder::CreateFilterCondition_::_1_::dtor$2 @ 0x1805CD7F8 (_LibraryQueryFolder--CreateFilterCondition_--_1_--dtor$2.c)
 *     _GetExtensionAndLookupExplorerCommandWithTable_::_1_::dtor$0 @ 0x1805CD81C (_GetExtensionAndLookupExplorerCommandWithTable_--_1_--dtor$0.c)
 *     _CExecuteOpenSearchDescription::_IsSameLocation_::_1_::dtor$4 @ 0x1805CE128 (_CExecuteOpenSearchDescription--_IsSameLocation_--_1_--dtor$4.c)
 *     _OrderItem_CompareByPropList_::_1_::dtor$2 @ 0x1805CE1DB (_OrderItem_CompareByPropList_--_1_--dtor$2.c)
 *     _IShellItem_GetCachedFindData_::_1_::dtor$1 @ 0x1805D084A (_IShellItem_GetCachedFindData_--_1_--dtor$1.c)
 *     _CPCSettingsFolder::s_CreatePCSettingsPidl_::_1_::dtor$3 @ 0x1805D4873 (_CPCSettingsFolder--s_CreatePCSettingsPidl_--_1_--dtor$3.c)
 *     _CDefView::_CreateGroupFolderSearchItem_::_1_::dtor$0 @ 0x1805D4EF1 (_CDefView--_CreateGroupFolderSearchItem_--_1_--dtor$0.c)
 *     _CTransferConfirmationProxy::Confirm_::_1_::dtor$3 @ 0x1805D55B4 (_CTransferConfirmationProxy--Confirm_--_1_--dtor$3.c)
 *     _CTransferConfirmationProxy::Confirm_::_1_::dtor$2 @ 0x1805D6670 (_CTransferConfirmationProxy--Confirm_--_1_--dtor$2.c)
 *     _CTransferConfirmationProxy::Confirm_::_1_::dtor$4 @ 0x1805D6682 (_CTransferConfirmationProxy--Confirm_--_1_--dtor$4.c)
 *     _CTransferConfirmationProxy::Confirm_::_1_::dtor$5 @ 0x1805D6694 (_CTransferConfirmationProxy--Confirm_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CPropVariant::~CPropVariant(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
