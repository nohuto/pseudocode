/*
 * XREFs of ?_PeekAppSpace@CGridTileElement@@AEAAJXZ @ 0x180348948
 * Callers:
 *     ?StartAnimation@CGridTileElement@@UEAAJAEBUtagRECT@@_N@Z @ 0x180347C10 (-StartAnimation@CGridTileElement@@UEAAJAEBUtagRECT@@_N@Z.c)
 * Callees:
 *     ?GetNextPeekPosition@CAppSpaceAnimator@@QEAA?AW4TILE_POSITION@@_N0@Z @ 0x1803536E8 (-GetNextPeekPosition@CAppSpaceAnimator@@QEAA-AW4TILE_POSITION@@_N0@Z.c)
 *     ?TriggerAutoPeekAnimation@CAppSpaceAnimator@@QEAAJW4TILE_POSITION@@@Z @ 0x180353830 (-TriggerAutoPeekAnimation@CAppSpaceAnimator@@QEAAJW4TILE_POSITION@@@Z.c)
 */

__int64 __fastcall CGridTileElement::_PeekAppSpace(CGridTileElement *this)
{
  char *v1; // rbx
  unsigned int NextPeekPosition; // eax

  v1 = (char *)this + 808;
  *((_BYTE *)this + 793) = 0;
  NextPeekPosition = CAppSpaceAnimator::GetNextPeekPosition((char *)this + 808);
  if ( NextPeekPosition && NextPeekPosition != 3 )
    CAppSpaceAnimator::TriggerAutoPeekAnimation(v1, NextPeekPosition);
  return 0LL;
}
