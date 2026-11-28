/*
 * XREFs of ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ @ 0x1801AC328
 * Callers:
 *     _CSendToMenu::_FindVerbOnWrappedMenu_::_1_::dtor$1 @ 0x1805CC296 (_CSendToMenu--_FindVerbOnWrappedMenu_--_1_--dtor$1.c)
 *     _ConsolidateNewMenuExtensions_::_1_::dtor$4 @ 0x1805CC6C8 (_ConsolidateNewMenuExtensions_--_1_--dtor$4.c)
 *     _IndividualConflictsDialogHWNDElement::_InitializeLocation_::_1_::dtor$1 @ 0x1805CD421 (_IndividualConflictsDialogHWNDElement--_InitializeLocation_--_1_--dtor$1.c)
 *     _RemapDestNamesW_::_1_::dtor$0 @ 0x1805CD60B (_RemapDestNamesW_--_1_--dtor$0.c)
 *     _IndividualConflictsDialogHWNDElement::_OnInitDialog_::_1_::dtor$1 @ 0x1805CD79E (_IndividualConflictsDialogHWNDElement--_OnInitDialog_--_1_--dtor$1.c)
 *     _CRichTypeAheadResult::s_CreateInstance_::_1_::dtor$1 @ 0x1805CD7B0 (_CRichTypeAheadResult--s_CreateInstance_--_1_--dtor$1.c)
 *     _s_GetShellItemIcon_::_1_::dtor$1 @ 0x1805CD7C2 (_s_GetShellItemIcon_--_1_--dtor$1.c)
 *     _CTypeAheadFramework::s_CopyResultsWODuplicates_::_1_::dtor$0 @ 0x1805CD7D4 (_CTypeAheadFramework--s_CopyResultsWODuplicates_--_1_--dtor$0.c)
 *     _COperationStatusService::UpdateProgress_::_1_::dtor$2 @ 0x1805CDF2C (_COperationStatusService--UpdateProgress_--_1_--dtor$2.c)
 *     __CreateTypeAheadResultFromRowValues_::_1_::dtor$0 @ 0x1805CE062 (__CreateTypeAheadResultFromRowValues_--_1_--dtor$0.c)
 *     _IndividualConflictTileElement::SetSourceCheckboxAccessibleName_::_1_::dtor$2 @ 0x1805CFAA4 (_IndividualConflictTileElement--SetSourceCheckboxAccessibleName_--_1_--dtor$2.c)
 *     _COperationStatusTile::COperationStatusTile_::_1_::dtor$3 @ 0x1805D0B90 (_COperationStatusTile--COperationStatusTile_--_1_--dtor$3.c)
 *     _CIncludeInLibraryCommand::GetIcon_::_1_::dtor$0 @ 0x1805D2123 (_CIncludeInLibraryCommand--GetIcon_--_1_--dtor$0.c)
 *     _CResultsTaskBase::_Initialize_::_1_::dtor$0 @ 0x1805D4885 (_CResultsTaskBase--_Initialize_--_1_--dtor$0.c)
 *     _CDrivesDefragmentCommand::InvokeAsync$_ResumeCoro$1_::_1_::dtor$5 @ 0x1805D54F2 (_CDrivesDefragmentCommand--InvokeAsync$_ResumeCoro$1_--_1_--dtor$5.c)
 *     _CConfirmationInterrupt::_FormatDescription_::_1_::dtor$0 @ 0x1805D573C (_CConfirmationInterrupt--_FormatDescription_--_1_--dtor$0.c)
 *     _IndividualConflictTileElement::SetTileContent_::_1_::dtor$7 @ 0x1805D574E (_IndividualConflictTileElement--SetTileContent_--_1_--dtor$7.c)
 *     _CLocalCopyHelper::Initialize_::_1_::dtor$3 @ 0x1805D5760 (_CLocalCopyHelper--Initialize_--_1_--dtor$3.c)
 *     _CControlPanelCategoryModuleInner::CControlPanelCategoryModuleInner_::_1_::dtor$1 @ 0x1805D5A3C (_CControlPanelCategoryModuleInner--CControlPanelCategoryModuleInner_--_1_--dtor$1.c)
 *     _COpenCmdPromptAsAdmin::_GetCmdApplicationAndParams_::_1_::dtor$2 @ 0x1805D6327 (_COpenCmdPromptAsAdmin--_GetCmdApplicationAndParams_--_1_--dtor$2.c)
 *     _IndividualConflictsDialogHWNDElement::IndividualConflictsDialogHWNDElement_::_1_::dtor$6 @ 0x1805D837E (_IndividualConflictsDialogHWNDElement--IndividualConflictsDialogHWNDElement_--_1_--dtor$6.c)
 *     _IndividualConflictsDialogHWNDElement::IndividualConflictsDialogHWNDElement_::_1_::dtor$7 @ 0x1805D8397 (_IndividualConflictsDialogHWNDElement--IndividualConflictsDialogHWNDElement_--_1_--dtor$7.c)
 *     _IndividualConflictsDialogHWNDElement::IndividualConflictsDialogHWNDElement_::_1_::dtor$8 @ 0x1805D83B0 (_IndividualConflictsDialogHWNDElement--IndividualConflictsDialogHWNDElement_--_1_--dtor$8.c)
 * Callees:
 *     <none>
 */

void __fastcall CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>(LPVOID *a1)
{
  CoTaskMemFree(*a1);
}
