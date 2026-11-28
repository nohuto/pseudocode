/*
 * XREFs of ??$SafeDelete@VCTileAnimationInterpolator@Interpolators@@@CopyTileAnimationUtils@@YAXPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x18032EC78
 * Callers:
 *     ??$SafeDelete@VCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YAXPEAPEAVCTileAnimationInterpolatorSet@0@@Z @ 0x18032ECC8 (--$SafeDelete@VCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YA.c)
 *     ?_CreateBezierInterpolator@COperationStatusService@@AEAAJNNPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x180338F14 (-_CreateBezierInterpolator@COperationStatusService@@AEAAJNNPEAPEAVCTileAnimationInterpolator@Int.c)
 *     ?_CreateLinearInterpolator@COperationStatusService@@AEAAJNNPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x18033927C (-_CreateLinearInterpolator@COperationStatusService@@AEAAJNNPEAPEAVCTileAnimationInterpolator@Int.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CopyTileAnimationUtils::SafeDelete<Interpolators::CTileAnimationInterpolator>(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    result = (**(__int64 (__fastcall ***)(_QWORD, __int64))*a1)(*a1, 1LL);
    *a1 = 0LL;
  }
  return result;
}
