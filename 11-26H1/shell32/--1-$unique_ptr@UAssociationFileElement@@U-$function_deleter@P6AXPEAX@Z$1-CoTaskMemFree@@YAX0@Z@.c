/*
 * XREFs of ??1?$unique_ptr@UAssociationFileElement@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x180177940
 * Callers:
 *     _CDesktopWatermark::s_IsMachineUnsupported_::_1_::dtor$0 @ 0x1805CBFE2 (_CDesktopWatermark--s_IsMachineUnsupported_--_1_--dtor$0.c)
 *     _LibraryQueryFolder::TranslateIDs_::_1_::dtor$0 @ 0x1805CC338 (_LibraryQueryFolder--TranslateIDs_--_1_--dtor$0.c)
 *     _StateRepoNewMenuCache::LookupShellNewExtensions_::_1_::dtor$1 @ 0x1805CC8D2 (_StateRepoNewMenuCache--LookupShellNewExtensions_--_1_--dtor$1.c)
 *     _LibraryQueryFolder::TranslateIDs_::_1_::dtor$1 @ 0x1805CCFBC (_LibraryQueryFolder--TranslateIDs_--_1_--dtor$1.c)
 *     _LibraryQueryFolder::TranslatePidl_::_1_::dtor$4 @ 0x1805CD022 (_LibraryQueryFolder--TranslatePidl_--_1_--dtor$4.c)
 *     _IconLayoutEngine::UpdateView_::_1_::dtor$2 @ 0x1805CD280 (_IconLayoutEngine--UpdateView_--_1_--dtor$2.c)
 *     __lambda_5bb18fdb6316d5e20d7102cc8ce62911_::operator()_::_1_::dtor$0 @ 0x1805CEF32 (__lambda_5bb18fdb6316d5e20d7102cc8ce62911_--operator()_--_1_--dtor$0.c)
 *     _IconLayoutEngine::UpdateSpotlightIconPositions_::_1_::dtor$4 @ 0x1805CEFA5 (_IconLayoutEngine--UpdateSpotlightIconPositions_--_1_--dtor$4.c)
 *     _CProperTreeHost::ValidateTreeRoot_::_1_::dtor$4 @ 0x1805CF011 (_CProperTreeHost--ValidateTreeRoot_--_1_--dtor$4.c)
 *     _CBackupLocationManager::CreateTombstoneLnk_::_1_::dtor$0 @ 0x1805CF035 (_CBackupLocationManager--CreateTombstoneLnk_--_1_--dtor$0.c)
 *     _CDesktopBrowser::CreateSavedWindowsRestoreTabs_::_1_::dtor$7 @ 0x1805CF4DA (_CDesktopBrowser--CreateSavedWindowsRestoreTabs_--_1_--dtor$7.c)
 *     _CTaskbandPin::v_IsAcceptableTarget_::_1_::dtor$6 @ 0x1805CF9F0 (_CTaskbandPin--v_IsAcceptableTarget_--_1_--dtor$6.c)
 *     _CPinnedList::ApplyReorderTaskbarLayout_::_1_::dtor$4 @ 0x1805CFA02 (_CPinnedList--ApplyReorderTaskbarLayout_--_1_--dtor$4.c)
 *     __RemoveDesktopSpotlightIcon_::_1_::dtor$1 @ 0x1805D0476 (__RemoveDesktopSpotlightIcon_--_1_--dtor$1.c)
 *     __lambda_942e9a3388422312259443763a93ac4b_::operator()_::_1_::dtor$0 @ 0x1805D07A8 (__lambda_942e9a3388422312259443763a93ac4b_--operator()_--_1_--dtor$0.c)
 *     _CMountPoint::OnMountPointArrival_::_1_::dtor$0 @ 0x1805D0FD0 (_CMountPoint--OnMountPointArrival_--_1_--dtor$0.c)
 *     _CFSDropTarget::Drop_::_1_::dtor$5 @ 0x1805D164F (_CFSDropTarget--Drop_--_1_--dtor$5.c)
 *     _CPinnedList::InternalModify_::_1_::dtor$7 @ 0x1805D1E8E (_CPinnedList--InternalModify_--_1_--dtor$7.c)
 *     _CBackupLocationManager::CreateTombstoneLnk_::_1_::dtor$4 @ 0x1805D1FAE (_CBackupLocationManager--CreateTombstoneLnk_--_1_--dtor$4.c)
 *     _ReadDefaultAssociationsElement_::_1_::dtor$0 @ 0x1805D21AA (_ReadDefaultAssociationsElement_--_1_--dtor$0.c)
 *     __FileExplorerTelemetry::CommandHandlerInvoke__::_8_::CommandInvokeTraceContext::CommandInvokeTraceContext_::_1_::dtor$1 @ 0x1805D263B (__FileExplorerTelemetry--CommandHandlerInvoke__--_8_--CommandInvokeTraceContext--Co_ea_1805D263B.c)
 *     __FileExplorerTelemetry::CommandHandlerInvoke__::_8_::CommandInvokeTraceContext::CommandInvokeTraceContext_::_1_::dtor$2 @ 0x1805D264D (__FileExplorerTelemetry--CommandHandlerInvoke__--_8_--CommandInvokeTraceContext--Co_ea_1805D264D.c)
 *     _NamespaceRestrictionHelper::GetKnownFolderIdFromItem_::_1_::dtor$0 @ 0x1805D272B (_NamespaceRestrictionHelper--GetKnownFolderIdFromItem_--_1_--dtor$0.c)
 *     _NamespaceRestrictionHelper::GetKnownFolderIdFromItem_::_1_::dtor$3 @ 0x1805D274F (_NamespaceRestrictionHelper--GetKnownFolderIdFromItem_--_1_--dtor$3.c)
 *     _CNetFolderViewCB::_OnOpenRemotePrinters_::_1_::dtor$2 @ 0x1805D5C3D (_CNetFolderViewCB--_OnOpenRemotePrinters_--_1_--dtor$2.c)
 *     _CFilePropSheetPage::_InitMultiplePrsht_::_1_::dtor$4 @ 0x1805D5F7B (_CFilePropSheetPage--_InitMultiplePrsht_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall wistd::unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(
        void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    CoTaskMemFree(v1);
}
