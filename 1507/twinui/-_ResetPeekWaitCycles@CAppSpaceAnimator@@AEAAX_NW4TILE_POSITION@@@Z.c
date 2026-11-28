/*
 * XREFs of ?_ResetPeekWaitCycles@CAppSpaceAnimator@@AEAAX_NW4TILE_POSITION@@@Z @ 0x180354908
 * Callers:
 *     ?TriggerAutoPeekAnimation@CAppSpaceAnimator@@QEAAJW4TILE_POSITION@@@Z @ 0x180353830 (-TriggerAutoPeekAnimation@CAppSpaceAnimator@@QEAAJW4TILE_POSITION@@@Z.c)
 *     ?_ResetPreTickleCycles@CAppSpaceAnimator@@AEAAX_NW4TILE_POSITION@@@Z @ 0x18035493C (-_ResetPreTickleCycles@CAppSpaceAnimator@@AEAAX_NW4TILE_POSITION@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppSpaceAnimator::_ResetPeekWaitCycles(__int64 a1, char a2, int a3)
{
  __int64 result; // rax

  if ( a2 && a3 >= 0 )
  {
    if ( a3 <= 1 )
    {
      result = (unsigned int)dword_180731768;
      *(_DWORD *)(a1 + 32) = dword_180731768;
      return result;
    }
    if ( a3 == 2 )
    {
      *(_DWORD *)(a1 + 32) = 1;
      return result;
    }
  }
  *(_DWORD *)(a1 + 32) = 0;
  return result;
}
