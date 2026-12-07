/*
 * XREFs of ??1AutoDefer@DirectUI@@QEAA@XZ
 * Callers:
 *     __lambda_2b10a4d4f0f428b4c9c1cafa60eadabb_::operator()_::_1_::dtor$1
 *     _CControlPanelCategoryModuleInner::_AddElements_::_1_::dtor$0
 *     _CDUIViewFrame::SetLayoutDefinition_::_1_::dtor$0
 *     _CDUIViewFrame::SetShellView_::_1_::dtor$0
 *     _COperationStatusService::_OnCancelAll_::_1_::dtor$0
 *     _IndividualConflictsDialogHWNDElement::_CleanupCurrentDataMode_::_1_::dtor$0
 *     _IndividualConflictsDialogHWNDElement::_EnsureConflictItemIsRealizedForKeyFocus_::_1_::dtor$0
 *     _IndividualConflictsDialogHWNDElement::_InitializeLocation_::_1_::dtor$0
 *     _IndividualConflictsDialogHWNDElement::_UpdateRealizedTileRange_::_1_::dtor$0
 *     _IndividualConflictTileElement::SetTileContent_::_1_::dtor$1
 *     _Microsoft::Windows::FileExplorer::Banners::BannerContainer::LayoutInitialized_::_1_::dtor$2
 *     _Microsoft::Windows::FileExplorer::Banners::BannerKFM::ResetFontSize_::_1_::dtor$0
 *     _Microsoft::Windows::FileExplorer::Banners::BannerV1::OnPropertyChanged_::_1_::dtor$2
 *     _SyncProviderRecycleBinLinks::UpdateLocation_::_1_::dtor$5
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 */

void __fastcall DirectUI::AutoDefer::~AutoDefer(DirectUI::AutoDefer *this)
{
  DirectUI::AutoDefer::EndDefer(this);
}
