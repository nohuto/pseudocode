/*
 * XREFs of ?OnAnimationStarted@COperationStatusTile@@UEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x180332C20
 * Callers:
 *     <none>
 * Callees:
 *     Template_qq @ 0x1801386BC (Template_qq.c)
 */

ULONG __fastcall COperationStatusTile::OnAnimationStarted(__int64 a1, int a2)
{
  ULONG result; // eax

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    return Template_qq(a1, &OperationManager_TileAnimation_Started_Info, *(_DWORD *)(a1 + 516), a2);
  return result;
}
