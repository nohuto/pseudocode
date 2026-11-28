/*
 * XREFs of ?_InitInterpolatorsToOrFromInterrupt@COperationStatusService@@AEAAJPEAVCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@Z @ 0x1803FA5D0
 * Callers:
 *     ?GetInterpolators@COperationStatusService@@UEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@PEAPEAVCTileAnimationInterpolatorSet@3@@Z @ 0x1803F44D0 (-GetInterpolators@COperationStatusService@@UEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@P.c)
 * Callees:
 *     ?_InitAnimationInterpolator@COperationStatusService@@AEAAJ_NNNNPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x1803FA41C (-_InitAnimationInterpolator@COperationStatusService@@AEAAJ_NNNNPEAPEAVCTileAnimationInterpolator.c)
 */

__int64 __fastcall COperationStatusService::_InitInterpolatorsToOrFromInterrupt(
        COperationStatusService *this,
        struct CopyTileAnimationUtils::CTileAnimationInterpolatorSet *a2)
{
  int inited; // eax
  int v4; // ecx
  int v5; // eax
  struct Interpolators::CTileAnimationInterpolator *v7; // [rsp+50h] [rbp+8h] BYREF

  v7 = 0LL;
  *(_QWORD *)a2 = 500LL;
  inited = COperationStatusService::_InitAnimationInterpolator(this, 0, 0.0, 1.0, 500.0, &v7);
  v4 = inited;
  if ( inited >= 0 )
  {
    *((_QWORD *)a2 + 3) = v7;
    v7 = 0LL;
    v5 = COperationStatusService::_InitAnimationInterpolator(
           (COperationStatusService *)(unsigned int)inited,
           1,
           0.0,
           0.4,
           500.0,
           &v7);
    v4 = v5;
    if ( v5 >= 0 )
    {
      *((_QWORD *)a2 + 1) = v7;
      v7 = 0LL;
      v4 = COperationStatusService::_InitAnimationInterpolator(
             (COperationStatusService *)(unsigned int)v5,
             1,
             0.0,
             0.4,
             500.0,
             &v7);
      if ( v4 >= 0 )
        *((_QWORD *)a2 + 2) = v7;
    }
  }
  return (unsigned int)v4;
}
