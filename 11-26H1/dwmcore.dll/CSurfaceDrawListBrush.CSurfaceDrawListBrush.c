/*
 * XREFs of ??0CSurfaceDrawListBrush@@IEAA@AEBVCDrawListBitmap@@USamplerMode@@AEBVMatrix3x3@@_N@Z
 * Callers:
 *     ?CreateSurfaceDrawListBrushForIntermediate@CRenderingTechnique@@QEBAJIAEBUEffectInput@@PEAPEAVCSurfaceDrawListBrush@@@Z
 *     ?CreateWithContentRect@CSurfaceDrawListBrush@@SAJAEBVCDrawListBitmap@@USamplerMode@@AEBUD2D_RECT_F@@PEAPEAV1@@Z
 *     ?CreateWithTextureTransform@CSurfaceDrawListBrush@@SAJAEBVCDrawListBitmap@@USamplerMode@@AEBVMatrix3x3@@PEAPEAV1@@Z
 *     ?EnumerateBrushes@CNineGridDrawListBrush@@UEBAJPEBVCDrawingContext@@P6AJPEBVCDrawListBrush@@PEAX@Z2@Z
 *     ?EnumerateBrushes@CPrimitiveGroupDrawListBrush@@UEBAJPEBVCDrawingContext@@P6AJPEBVCDrawListBrush@@PEAX@Z2@Z
 *     ?GetBrushParameters@CBitmapRenderStrategy@@UEBAJPEBVCSurfaceBrush@@PEAVCBrushDrawListGenerator@@@Z
 *     ?GetBrushParametersWorker@CBitmapResourceRenderStrategy@@KAJPEBVCSurfaceBrush@@PEAVIBitmapResource@@PEAULayoutData@CContent@@W4D2D1_INTERPOLATION_MODE@@PEAVCBrushDrawListGenerator@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CompositionMagnifier_Iter2@@@details@wil@@QEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSurfaceDrawListBrush::CSurfaceDrawListBrush(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        _DWORD *a4,
        char a5)
{
  __int64 v9; // rcx
  __int64 v10; // rcx
  bool v11; // al

  *(_QWORD *)(a1 + 8) = 1065353216LL;
  *(_DWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 20) = 1065353216LL;
  *(_DWORD *)(a1 + 28) = 0;
  *(_BYTE *)(a1 + 52) = 0;
  *(_QWORD *)a1 = &CSurfaceDrawListBrush::`vftable';
  v9 = *a2;
  *(_QWORD *)(a1 + 56) = *a2;
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  }
  v10 = a2[1];
  *(_QWORD *)(a1 + 64) = v10;
  if ( v10 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
  }
  *(_BYTE *)(a1 + 72) = *((_BYTE *)a2 + 16);
  *(_WORD *)(a1 + 80) = *(_WORD *)a3;
  *(_BYTE *)(a1 + 82) = *(_BYTE *)(a3 + 2);
  *(_DWORD *)(a1 + 84) = *a4;
  *(_DWORD *)(a1 + 88) = a4[1];
  *(_DWORD *)(a1 + 92) = a4[2];
  *(_DWORD *)(a1 + 96) = a4[3];
  *(_DWORD *)(a1 + 100) = a4[4];
  *(_DWORD *)(a1 + 104) = a4[5];
  *(_DWORD *)(a1 + 108) = a4[6];
  *(_DWORD *)(a1 + 112) = a4[7];
  *(_DWORD *)(a1 + 116) = a4[8];
  *(_BYTE *)(a1 + 144) = a5;
  *(struct D2D_RECT_F *)(a1 + 120) = CSurfaceDrawListBrush::k_rcfBoundless;
  *(_DWORD *)(a1 + 145) = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::GetImpl'::`2'::impl) )
  {
    v11 = a2[1] && !*a2;
    *(_BYTE *)(a1 + 148) = v11;
  }
  return a1;
}
