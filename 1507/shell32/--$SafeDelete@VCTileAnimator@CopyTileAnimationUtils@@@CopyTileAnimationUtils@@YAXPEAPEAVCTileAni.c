/*
 * XREFs of ??$SafeDelete@VCTileAnimator@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YAXPEAPEAVCTileAnimator@0@@Z @ 0x18042F920
 * Callers:
 *     ?ForceAbandonAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAXW4ANIM_PROGRESS_STATUS@2@@Z @ 0x18042FB78 (-ForceAbandonAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAXW4ANIM_PROGRESS_STATUS.c)
 *     ?ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAXW4ANIM_PROGRESS_STATUS@2@@Z @ 0x18042FBF8 (-ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAXW4ANIM_PROGRESS_STATU.c)
 *     ?_Cleanup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAXXZ @ 0x180430938 (-_Cleanup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAXXZ.c)
 *     ?_InitProgressAnimationElements@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJPEAUTILE_ANIMATION_DATA@2@@Z @ 0x180430964 (-_InitProgressAnimationElements@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJPEAUTILE_ANIM.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

void __fastcall CopyTileAnimationUtils::SafeDelete<CopyTileAnimationUtils::CTileAnimator>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    CZeroInitNew::operator delete(v2);
    *a1 = 0LL;
  }
}
