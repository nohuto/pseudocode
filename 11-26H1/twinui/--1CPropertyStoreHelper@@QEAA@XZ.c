/*
 * XREFs of ??1CPropertyStoreHelper@@QEAA@XZ @ 0x1800B2698
 * Callers:
 *     _CEdgeUiManager::_TryShowEdgeHint_::_1_::dtor$3 @ 0x1803BD586 (_CEdgeUiManager--_TryShowEdgeHint_--_1_--dtor$3.c)
 *     _CFilePickerController::ProtectFile_::_1_::dtor$2 @ 0x1803C0653 (_CFilePickerController--ProtectFile_--_1_--dtor$2.c)
 *     _CPickerController::GetThemeColorsForShellItem_::_1_::dtor$2 @ 0x1803C671E (_CPickerController--GetThemeColorsForShellItem_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CPropertyStoreHelper::~CPropertyStoreHelper(CPropertyStoreHelper *this)
{
  DirectUI::DuiPVLTrigger::~DuiPVLTrigger(this);
}
