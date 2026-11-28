/*
 * XREFs of ?AddRef@CWallpaperWindow@@WBA@EAAKXZ @ 0x180169590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CWallpaperWindow::AddRef(__int64 a1)
{
  return CRefCountedObject<CCompoundDisplacementHandler::PendingCellCoordinates>::AddRef(a1 - 16);
}
