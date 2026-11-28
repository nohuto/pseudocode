/*
 * XREFs of ?ForceClosingTileAnimationToComplete@COperationStatusTile@@UEAAJXZ @ 0x1803F3E30
 * Callers:
 *     <none>
 * Callees:
 *     ?ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAXW4ANIM_PROGRESS_STATUS@2@@Z @ 0x18049E878 (-ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAXW4ANIM_PROGRESS_STATU.c)
 */

__int64 __fastcall COperationStatusTile::ForceClosingTileAnimationToComplete(COperationStatusTile *this)
{
  _QWORD *v1; // rcx

  v1 = (_QWORD *)*((_QWORD *)this + 61);
  if ( *v1 )
    CopyTileAnimationUtils::CTileAnimationManager::ForceCompleteAnimation(v1, 7LL);
  return 0LL;
}
