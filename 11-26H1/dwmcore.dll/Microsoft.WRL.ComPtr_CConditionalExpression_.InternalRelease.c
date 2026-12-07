/*
 * XREFs of ?InternalRelease@?$ComPtr@VCConditionalExpression@@@WRL@Microsoft@@IEAAKXZ
 * Callers:
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@VCPathData@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@VCPathData@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@VCPathData@@@WRL@Microsoft@@@0@@Z
 *     ??1CComplexShape@@UEAA@XZ
 *     ??1CGenericInkTipPointSource@@EEAA@XZ
 *     ??1CInteractionTracker2@@UEAA@XZ
 *     ??1CPathGeometry@@MEAA@XZ
 *     ??1CPathSegmentsShape@@UEAA@XZ
 *     ??1CSynchronousSuperWetInk@@EEAA@XZ
 *     ??4?$ComPtr@VCConditionalExpression@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??_ECExpressionForce@@EEAAPEAXI@Z
 *     ?_Tidy@?$vector@V?$ComPtr@VCPathData@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCPathData@@@WRL@Microsoft@@@std@@@std@@AEAAXXZ
 *     ?CleanDirties@CInteractionTracker2@@IEAAXXZ
 *     ?DetachFromChannel@CSynchronousSuperWetInk@@UEAAXPEAVCChannelContext@@_N@Z
 *     ?Dispose@CGenericInkTipPointSource@@QEAAXXZ
 *     ?GetShapeDataCore@CLineGeometry@@MEBAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?GetSimplifiedPathData@CShape@@QEBAJPEAPEAVCPathData@@@Z
 *     ?GetSimplifiedPathDataInternal@CPathSegmentsShape@@MEBAJPEAPEAVCPathData@@@Z
 *     ?GetTrimmedShapeData@CGeometry@@AEBAJAEBVCShapePtr@@PEAV2@@Z
 *     ?Interpolate@CInterpolatePathsOperation@@QEAAJPEBVCPathData@@0MPEAPEAV2@@Z
 *     ?ProcessSetInertiaCenterpointX@CInteractionTracker2@@AEAAXXZ
 *     ?ProcessSetInertiaCenterpointY@CInteractionTracker2@@AEAAXXZ
 *     ?ProcessSetPath@CPathGeometry@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PATHGEOMETRY_SETPATH@@@Z
 *     ?Simplify@CPathData@@QEBAJPEAPEAV1@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CConditionalExpression>::InternalRelease(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  if ( !v2 )
  {
    return 0LL;
  }
  *a1 = 0LL;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
}
