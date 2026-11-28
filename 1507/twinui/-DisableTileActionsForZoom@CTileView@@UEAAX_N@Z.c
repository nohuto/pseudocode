/*
 * XREFs of ?DisableTileActionsForZoom@CTileView@@UEAAX_N@Z @ 0x180062AF0
 * Callers:
 *     ?EnableSemanticVisuals@CZoom@@QEAAJXZ @ 0x18011DE50 (-EnableSemanticVisuals@CZoom@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CTileView::DisableTileActionsForZoom(CTileView *this, char a2)
{
  *((_BYTE *)this + 1247) = a2;
}
