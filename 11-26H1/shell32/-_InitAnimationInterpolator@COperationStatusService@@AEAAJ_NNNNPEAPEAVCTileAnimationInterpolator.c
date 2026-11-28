/*
 * XREFs of ?_InitAnimationInterpolator@COperationStatusService@@AEAAJ_NNNNPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x1803FA41C
 * Callers:
 *     ?_InitInterpolatorsClosingTileAnimation@COperationStatusService@@AEAAJPEAVCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@Z @ 0x1803FA478 (-_InitInterpolatorsClosingTileAnimation@COperationStatusService@@AEAAJPEAVCTileAnimationInterpol.c)
 *     ?_InitInterpolatorsFirstTimeTileAnimation@COperationStatusService@@AEAAJPEAVCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@Z @ 0x1803FA528 (-_InitInterpolatorsFirstTimeTileAnimation@COperationStatusService@@AEAAJPEAVCTileAnimationInterp.c)
 *     ?_InitInterpolatorsToOrFromInterrupt@COperationStatusService@@AEAAJPEAVCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@Z @ 0x1803FA5D0 (-_InitInterpolatorsToOrFromInterrupt@COperationStatusService@@AEAAJPEAVCTileAnimationInterpolato.c)
 * Callees:
 *     ?_CreateBezierInterpolator@COperationStatusService@@AEAAJNNPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x1803F9008 (-_CreateBezierInterpolator@COperationStatusService@@AEAAJNNPEAPEAVCTileAnimationInterpolator@Int.c)
 *     ?_CreateLinearInterpolator@COperationStatusService@@AEAAJNNPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x1803F931C (-_CreateLinearInterpolator@COperationStatusService@@AEAAJNNPEAPEAVCTileAnimationInterpolator@Int.c)
 */

__int64 __fastcall COperationStatusService::_InitAnimationInterpolator(
        COperationStatusService *this,
        char a2,
        double a3,
        double a4,
        double a5,
        struct Interpolators::CTileAnimationInterpolator **a6)
{
  double v6; // xmm1_8
  double v7; // xmm2_8
  __int64 result; // rax
  struct Interpolators::CTileAnimationInterpolator *v9; // rcx
  struct Interpolators::CTileAnimationInterpolator *v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = 0LL;
  v6 = a3 * a5;
  v7 = a4 * a5;
  if ( a2 )
    LODWORD(result) = COperationStatusService::_CreateLinearInterpolator(this, v6, v7, &v10);
  else
    LODWORD(result) = COperationStatusService::_CreateBezierInterpolator(this, v6, v7, &v10);
  v9 = 0LL;
  if ( (int)result >= 0 )
    v9 = v10;
  *a6 = v9;
  return (unsigned int)result;
}
