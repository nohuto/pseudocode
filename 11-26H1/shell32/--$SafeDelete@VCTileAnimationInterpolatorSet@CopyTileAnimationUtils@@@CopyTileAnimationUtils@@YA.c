/*
 * XREFs of ??$SafeDelete@VCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YAXPEAPEAVCTileAnimationInterpolatorSet@0@@Z @ 0x1803F1464
 * Callers:
 *     ?GetInterpolators@COperationStatusService@@UEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@PEAPEAVCTileAnimationInterpolatorSet@3@@Z @ 0x1803F44D0 (-GetInterpolators@COperationStatusService@@UEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@P.c)
 *     ?_Cleanup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAXXZ @ 0x18049EE58 (-_Cleanup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTileAnimationInterpolatorSet@CopyTileAnimationUtils@@QEAA@XZ @ 0x18049E7E4 (--1CTileAnimationInterpolatorSet@CopyTileAnimationUtils@@QEAA@XZ.c)
 */

void __fastcall CopyTileAnimationUtils::SafeDelete<CopyTileAnimationUtils::CTileAnimationInterpolatorSet>(
        CopyTileAnimationUtils::CTileAnimationInterpolatorSet **a1)
{
  CopyTileAnimationUtils::CTileAnimationInterpolatorSet *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    CopyTileAnimationUtils::CTileAnimationInterpolatorSet::~CTileAnimationInterpolatorSet(*a1);
    operator delete(v1, (const struct std::nothrow_t *)0x20);
    *a1 = 0LL;
  }
}
