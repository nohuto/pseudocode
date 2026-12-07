/*
 * XREFs of ??1CPropVariant@@QEAA@XZ
 * Callers:
 *     __lambda_c52c1d72870ba1217118d1af95a32e4b_::operator()_::_1_::dtor$1
 *     _CControlPanelAppletList::AppletMatchesQuery_::_1_::dtor$4
 *     _CControlPanelTasks::_SearchTask_::_1_::dtor$4
 *     _CDefView::_CreateGroupFolderSearchItem_::_1_::dtor$0
 *     _CExecuteOpenSearchDescription::_IsSameLocation_::_1_::dtor$2
 *     _CExecuteOpenSearchDescription::_IsSameLocation_::_1_::dtor$4
 *     _CIconListControl::LoadImagelists_::_1_::dtor$1
 *     _CIconListControl::LoadImagelists_::_1_::dtor$6
 *     _CListViewHost::_OnLVNotify_::_1_::dtor$4
 *     _CListViewHost::IsDesktopSpotlightIcon_::_1_::dtor$1
 *     _CListViewHost::OnItemChanged_::_1_::dtor$1
 *     _CPCSettingsFolder::s_CreatePCSettingsPidl_::_1_::dtor$3
 *     _CTransferConfirmationProxy::Confirm_::_1_::dtor$2
 *     _CTransferConfirmationProxy::Confirm_::_1_::dtor$3
 *     _CTransferConfirmationProxy::Confirm_::_1_::dtor$4
 *     _CTransferConfirmationProxy::Confirm_::_1_::dtor$5
 *     _GetExtensionAndLookupExplorerCommandWithTable_::_1_::dtor$0
 *     _IShellItem_GetCachedFindData_::_1_::dtor$1
 *     _LibraryQueryFolder::CreateFilterCondition_::_1_::dtor$2
 *     _OrderItem_CompareByPropList_::_1_::dtor$2
 *     _wil::PropertyStoreHelperBase_IPropertyStore_::GetBuffer__tagpropertykey__::_1_::dtor$0
 *     _wil::ShellBindContextHelper::InitFromItemParsingBindContext_::_1_::dtor$5
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CPropVariant::~CPropVariant(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
