/*
 * XREFs of ?NextTileMovementIsPeek@CGridTileElement@@UEAA_N_N@Z @ 0x180346CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetNextPeekPosition@CAppSpaceAnimator@@QEAA?AW4TILE_POSITION@@_N0@Z @ 0x1803536E8 (-GetNextPeekPosition@CAppSpaceAnimator@@QEAA-AW4TILE_POSITION@@_N0@Z.c)
 */

__int64 __fastcall CGridTileElement::NextTileMovementIsPeek(CGridTileElement *this)
{
  int NextPeekPosition; // edx
  __int64 result; // rax

  NextPeekPosition = CAppSpaceAnimator::GetNextPeekPosition((char *)this + 288);
  result = 1LL;
  if ( (unsigned int)(NextPeekPosition + 1) <= 1 || NextPeekPosition == 3 )
    return 0LL;
  return result;
}
