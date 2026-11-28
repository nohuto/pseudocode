/*
 * XREFs of ?_GetInitialPeekStartPosition@CAppSpaceAnimator@@AEAA?AW4TILE_POSITION@@PEAVCAppSpaceElement@@@Z @ 0x1803548A8
 * Callers:
 *     ?_TriggerTileToTileAnimations@CAppSpaceAnimator@@AEAAJPEAVCAppSpaceElement@@UTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@@Z @ 0x1803549BC (-_TriggerTileToTileAnimations@CAppSpaceAnimator@@AEAAJPEAVCAppSpaceElement@@UTILE_METRICS@@AEBUT.c)
 * Callees:
 *     ?_AppSpaceCanPeek@CAppSpaceAnimator@@AEAA_NPEAVCAppSpaceElement@@@Z @ 0x180353CDC (-_AppSpaceCanPeek@CAppSpaceAnimator@@AEAA_NPEAVCAppSpaceElement@@@Z.c)
 *     _SeedRandom @ 0x18035498C (_SeedRandom.c)
 */

__int64 __fastcall CAppSpaceAnimator::_GetInitialPeekStartPosition(CAppSpaceAnimator *a1, struct CAppSpaceElement *a2)
{
  bool CanPeek; // al
  __int64 v4; // rcx
  unsigned int v5; // edx

  CanPeek = CAppSpaceAnimator::_AppSpaceCanPeek(a1, a2);
  v5 = 0;
  if ( CanPeek )
  {
    SeedRandom(v4, 0LL);
    if ( rand() % 100 < 85 )
      return 1;
    v5 = 2;
    if ( *((_DWORD *)a1 + 2) == 2 )
      return 1;
  }
  return v5;
}
