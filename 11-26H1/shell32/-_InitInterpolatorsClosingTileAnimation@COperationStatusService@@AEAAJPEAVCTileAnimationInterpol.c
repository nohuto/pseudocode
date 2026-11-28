/*
 * XREFs of ?_InitInterpolatorsClosingTileAnimation@COperationStatusService@@AEAAJPEAVCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@Z @ 0x1803FA478
 * Callers:
 *     ?GetInterpolators@COperationStatusService@@UEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@PEAPEAVCTileAnimationInterpolatorSet@3@@Z @ 0x1803F44D0 (-GetInterpolators@COperationStatusService@@UEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@P.c)
 * Callees:
 *     ?_InitAnimationInterpolator@COperationStatusService@@AEAAJ_NNNNPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x1803FA41C (-_InitAnimationInterpolator@COperationStatusService@@AEAAJ_NNNNPEAPEAVCTileAnimationInterpolator.c)
 */

__int64 __fastcall COperationStatusService::_InitInterpolatorsClosingTileAnimation(
        COperationStatusService *this,
        struct CopyTileAnimationUtils::CTileAnimationInterpolatorSet *a2)
{
  int inited; // eax
  int v4; // ecx
  struct Interpolators::CTileAnimationInterpolator *v6; // [rsp+50h] [rbp+8h] BYREF

  v6 = 0LL;
  *(_QWORD *)a2 = 500LL;
  inited = COperationStatusService::_InitAnimationInterpolator(
             this,
             0,
             0.2857142857142857,
             0.7142857142857143,
             500.0,
             &v6);
  v4 = inited;
  if ( inited >= 0 )
  {
    *((_QWORD *)a2 + 3) = v6;
    v6 = 0LL;
    v4 = COperationStatusService::_InitAnimationInterpolator(
           (COperationStatusService *)(unsigned int)inited,
           0,
           0.0,
           0.2857142857142857,
           500.0,
           &v6);
    if ( v4 >= 0 )
      *((_QWORD *)a2 + 1) = v6;
  }
  return (unsigned int)v4;
}
