/*
 * XREFs of _SeedRandom @ 0x18035498C
 * Callers:
 *     ?_GetInitialPeekStartPosition@CAppSpaceAnimator@@AEAA?AW4TILE_POSITION@@PEAVCAppSpaceElement@@@Z @ 0x1803548A8 (-_GetInitialPeekStartPosition@CAppSpaceAnimator@@AEAA-AW4TILE_POSITION@@PEAVCAppSpaceElement@@@Z.c)
 *     ?_ResetPreTickleCycles@CAppSpaceAnimator@@AEAAX_NW4TILE_POSITION@@@Z @ 0x18035493C (-_ResetPreTickleCycles@CAppSpaceAnimator@@AEAAX_NW4TILE_POSITION@@@Z.c)
 * Callees:
 *     <none>
 */

void SeedRandom()
{
  DWORD TickCount; // eax

  if ( !byte_18073176C )
  {
    TickCount = GetTickCount();
    srand(TickCount);
    byte_18073176C = 1;
  }
}
