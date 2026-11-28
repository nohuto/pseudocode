/*
 * XREFs of ??1?$CMemString@UCMemString_PolicyLocalMem@@@@QEAA@XZ @ 0x1801857D8
 * Callers:
 *     _CStatusBarModuleInner::_SetPropertyLabel_::_1_::dtor$1 @ 0x1805CD7E6 (_CStatusBarModuleInner--_SetPropertyLabel_--_1_--dtor$1.c)
 *     _ShellItemLink::SetTarget_::_1_::dtor$7 @ 0x1805CE0BC (_ShellItemLink--SetTarget_--_1_--dtor$7.c)
 *     _COperationStatusTile::_UpdateSummaryFromValues_::_1_::dtor$2 @ 0x1805CE0CE (_COperationStatusTile--_UpdateSummaryFromValues_--_1_--dtor$2.c)
 *     _OperationTileHeader::_UpdateHeaderElementValues_::_1_::dtor$0 @ 0x1805CE104 (_OperationTileHeader--_UpdateHeaderElementValues_--_1_--dtor$0.c)
 *     _ConflictItemElement::SetConflictItem_::_1_::dtor$0 @ 0x1805D15DF (_ConflictItemElement--SetConflictItem_--_1_--dtor$0.c)
 *     _CTransferConfirmation::CTransferConfirmation_::_1_::dtor$3 @ 0x1805D56F1 (_CTransferConfirmation--CTransferConfirmation_--_1_--dtor$3.c)
 *     _CConfirmationInterrupt::_GetErrorInformation_::_1_::dtor$0 @ 0x1805D5772 (_CConfirmationInterrupt--_GetErrorInformation_--_1_--dtor$0.c)
 *     _AppendTextToPropertyVariantLocalized_::_1_::dtor$0 @ 0x1805D59B7 (_AppendTextToPropertyVariantLocalized_--_1_--dtor$0.c)
 *     _ConflictInterruptElement::_SetDescription_::_1_::dtor$1 @ 0x1805D63DD (_ConflictInterruptElement--_SetDescription_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall CMemString<CMemString_PolicyLocalMem>::~CMemString<CMemString_PolicyLocalMem>(HLOCAL *a1)
{
  return LocalFree(*a1);
}
