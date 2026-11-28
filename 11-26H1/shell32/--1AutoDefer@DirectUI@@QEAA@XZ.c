/*
 * XREFs of ??1AutoDefer@DirectUI@@QEAA@XZ @ 0x18015AF58
 * Callers:
 *     _CControlPanelCategoryModuleInner::_AddElements_::_1_::dtor$0 @ 0x1805CC0B6 (_CControlPanelCategoryModuleInner--_AddElements_--_1_--dtor$0.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerV1::OnPropertyChanged_::_1_::dtor$2 @ 0x1805CD756 (_Microsoft--Windows--FileExplorer--Banners--BannerV1--OnPropertyChanged_--_1_--dtor$2.c)
 *     _CDUIViewFrame::SetLayoutDefinition_::_1_::dtor$0 @ 0x1805CD99E (_CDUIViewFrame--SetLayoutDefinition_--_1_--dtor$0.c)
 *     _CDUIViewFrame::SetShellView_::_1_::dtor$0 @ 0x1805CD9B0 (_CDUIViewFrame--SetShellView_--_1_--dtor$0.c)
 *     _IndividualConflictsDialogHWNDElement::_CleanupCurrentDataMode_::_1_::dtor$0 @ 0x1805CD9C2 (_IndividualConflictsDialogHWNDElement--_CleanupCurrentDataMode_--_1_--dtor$0.c)
 *     _IndividualConflictsDialogHWNDElement::_EnsureConflictItemIsRealizedForKeyFocus_::_1_::dtor$0 @ 0x1805CE086 (_IndividualConflictsDialogHWNDElement--_EnsureConflictItemIsRealizedForKeyFocus_--_1_--dtor$0.c)
 *     __lambda_2b10a4d4f0f428b4c9c1cafa60eadabb_::operator()_::_1_::dtor$1 @ 0x1805CE098 (__lambda_2b10a4d4f0f428b4c9c1cafa60eadabb_--operator()_--_1_--dtor$1.c)
 *     _IndividualConflictsDialogHWNDElement::_UpdateRealizedTileRange_::_1_::dtor$0 @ 0x1805CECBD (_IndividualConflictsDialogHWNDElement--_UpdateRealizedTileRange_--_1_--dtor$0.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerContainer::LayoutInitialized_::_1_::dtor$2 @ 0x1805CECE8 (_Microsoft--Windows--FileExplorer--Banners--BannerContainer--LayoutInitialized_--_1_--dtor$2.c)
 *     _SyncProviderRecycleBinLinks::UpdateLocation_::_1_::dtor$5 @ 0x1805CF22A (_SyncProviderRecycleBinLinks--UpdateLocation_--_1_--dtor$5.c)
 *     _COperationStatusService::_OnCancelAll_::_1_::dtor$0 @ 0x1805D59C9 (_COperationStatusService--_OnCancelAll_--_1_--dtor$0.c)
 *     _IndividualConflictsDialogHWNDElement::_InitializeLocation_::_1_::dtor$0 @ 0x1805D5ACF (_IndividualConflictsDialogHWNDElement--_InitializeLocation_--_1_--dtor$0.c)
 *     _IndividualConflictTileElement::SetTileContent_::_1_::dtor$1 @ 0x1805D8450 (_IndividualConflictTileElement--SetTileContent_--_1_--dtor$1.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerKFM::ResetFontSize_::_1_::dtor$0 @ 0x1805D9AF7 (_Microsoft--Windows--FileExplorer--Banners--BannerKFM--ResetFontSize_--_1_--dtor$0.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18015AF70 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 */

void __fastcall DirectUI::AutoDefer::~AutoDefer(DirectUI::AutoDefer *this)
{
  DirectUI::AutoDefer::EndDefer(this);
}
