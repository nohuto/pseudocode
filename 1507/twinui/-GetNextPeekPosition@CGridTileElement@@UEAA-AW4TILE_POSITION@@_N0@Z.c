/*
 * XREFs of ?GetNextPeekPosition@CGridTileElement@@UEAA?AW4TILE_POSITION@@_N0@Z @ 0x1803463D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CGridTileElement::GetNextPeekPosition(__int64 a1)
{
  return CAppSpaceAnimator::GetNextPeekPosition(a1 + 288);
}
