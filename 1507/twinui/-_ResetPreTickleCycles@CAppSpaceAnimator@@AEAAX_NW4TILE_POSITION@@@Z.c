/*
 * XREFs of ?_ResetPreTickleCycles@CAppSpaceAnimator@@AEAAX_NW4TILE_POSITION@@@Z @ 0x18035493C
 * Callers:
 *     ?GetNextPeekPosition@CAppSpaceAnimator@@QEAA?AW4TILE_POSITION@@_N0@Z @ 0x1803536E8 (-GetNextPeekPosition@CAppSpaceAnimator@@QEAA-AW4TILE_POSITION@@_N0@Z.c)
 *     ?_TriggerTileToTileAnimations@CAppSpaceAnimator@@AEAAJPEAVCAppSpaceElement@@UTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@@Z @ 0x1803549BC (-_TriggerTileToTileAnimations@CAppSpaceAnimator@@AEAAJPEAVCAppSpaceElement@@UTILE_METRICS@@AEBUT.c)
 * Callees:
 *     _SeedRandom @ 0x18035498C (_SeedRandom.c)
 */

__int64 __fastcall CAppSpaceAnimator::_ResetPreTickleCycles(__int64 a1, __int64 a2, int a3)
{
  char v4; // di

  v4 = a2;
  SeedRandom(a1, a2);
  *(_DWORD *)(a1 + 28) = (rand() & 1) + 1;
  return CAppSpaceAnimator::_ResetPeekWaitCycles(a1, v4, a3);
}
