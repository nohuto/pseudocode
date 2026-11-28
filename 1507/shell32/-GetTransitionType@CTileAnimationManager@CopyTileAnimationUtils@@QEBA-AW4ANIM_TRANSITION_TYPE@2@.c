/*
 * XREFs of ?GetTransitionType@CTileAnimationManager@CopyTileAnimationUtils@@QEBA?AW4ANIM_TRANSITION_TYPE@2@XZ @ 0x18042FCDC
 * Callers:
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x180331BC8 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?GetTransitionType@COperationStatusTile@@UEAAJPEAW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x1803324C0 (-GetTransitionType@COperationStatusTile@@UEAAJPEAW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@.c)
 *     ?SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z @ 0x180336D80 (-SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CopyTileAnimationUtils::CTileAnimationManager::GetTransitionType(__int64 a1)
{
  unsigned int *v1; // rdx
  __int64 result; // rax

  v1 = *(unsigned int **)(a1 + 8);
  result = 0LL;
  if ( v1 )
    return *v1;
  return result;
}
