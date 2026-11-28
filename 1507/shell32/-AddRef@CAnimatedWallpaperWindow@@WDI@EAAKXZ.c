/*
 * XREFs of ?AddRef@CAnimatedWallpaperWindow@@WDI@EAAKXZ @ 0x1801738B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAnimatedWallpaperWindow::AddRef(__int64 a1)
{
  return CRefCountedObject<CCompoundDisplacementHandler::PendingCellCoordinates>::AddRef(a1 - 56);
}
