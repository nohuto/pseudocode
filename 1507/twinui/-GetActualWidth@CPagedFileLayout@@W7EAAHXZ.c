/*
 * XREFs of ?GetActualWidth@CPagedFileLayout@@W7EAAHXZ @ 0x180161D50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPagedFileLayout::GetActualWidth(__int64 a1)
{
  return CZoomTileElement::GetScaleFactor((CZoomTileElement *)(a1 - 8));
}
