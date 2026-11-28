/*
 * XREFs of ??1CScrollBarFlickerRemover@@QEAA@XZ @ 0x180238188
 * Callers:
 *     _COperationStatusService::_AnimateTiles_::_1_::dtor$0 @ 0x1805CDEE4 (_COperationStatusService--_AnimateTiles_--_1_--dtor$0.c)
 *     _COperationStatusTile::_StartAnimation_::_1_::dtor$0 @ 0x1805D63EF (_COperationStatusTile--_StartAnimation_--_1_--dtor$0.c)
 * Callees:
 *     ?UpdateScrollBar@CScrollBarFlickerRemover@@QEAAXXZ @ 0x1801D41A4 (-UpdateScrollBar@CScrollBarFlickerRemover@@QEAAXXZ.c)
 */

void __fastcall CScrollBarFlickerRemover::~CScrollBarFlickerRemover(DirectUI::BaseScrollViewer **this)
{
  CScrollBarFlickerRemover::UpdateScrollBar(this);
}
