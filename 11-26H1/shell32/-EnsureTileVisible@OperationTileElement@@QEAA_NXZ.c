/*
 * XREFs of ?EnsureTileVisible@OperationTileElement@@QEAA_NXZ @ 0x1803F3B00
 * Callers:
 *     ?EnsureElementVisible@COperationStatusTile@@UEAAJXZ @ 0x1803F3AE0 (-EnsureElementVisible@COperationStatusTile@@UEAAJXZ.c)
 *     ?OnEvent@OperationTileArea@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803F5E30 (-OnEvent@OperationTileArea@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z @ 0x1803F84B0 (-SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall OperationTileElement::EnsureTileVisible(OperationTileElement *this)
{
  *((_BYTE *)this + 232) = 1;
  return DirectUI::Element::EnsureVisible(this);
}
