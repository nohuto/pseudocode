/*
 * XREFs of ?GetDirtyRegion@CSwapchainRenderStrategy@@UEBA_NPEBVCSurfaceBrush@@AEBUD2D_SIZE_F@@PEAVCRectanglesShape@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CalcImageTransform@CCompositionSurfaceBitmap@@QEBA_NAEBUD2D_SIZE_F@@PEAVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@2@Z
 *     ?GetDirtyRegionFromSurface@CSurfaceRenderStrategy@CSurfaceBrush@@KA_NPEBV2@PEBVCMILMatrix@@AEBUD2D_SIZE_F@@PEAVCRectanglesShape@@@Z
 *     ?GetSurface@CSurfaceBrush@@QEBAPEAVCResource@@XZ
 *     ?HasRenderingRealization@CBitmapRenderStrategy@@SA_NPEAVIBitmapResource@@@Z
 *     ?Invert@CMILMatrix@@QEAA_NXZ
 *     __security_check_cookie
 */

bool __fastcall CSwapchainRenderStrategy::GetDirtyRegion(
        CSwapchainRenderStrategy *this,
        const struct CSurfaceBrush *a2,
        struct D2D_SIZE_F *a3,
        struct CRectanglesShape *a4)
{
  CCompositionSurfaceBitmap *Surface; // rsi
  const struct CMILMatrix *v8; // rbx
  __int64 v9; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v10; // r8
  _BYTE v12[64]; // [rsp+30h] [rbp-A8h] BYREF
  int v13; // [rsp+70h] [rbp-68h]
  __int64 v14[2]; // [rsp+80h] [rbp-58h] BYREF
  struct D2D_RECT_F v15; // [rsp+90h] [rbp-48h] BYREF

  Surface = CSurfaceBrush::GetSurface(a2);
  v8 = 0LL;
  if ( CBitmapRenderStrategy::HasRenderingRealization((struct IBitmapResource *)(((unsigned __int64)Surface + 72) & -(__int64)(Surface != 0LL))) )
  {
    v13 = 0;
    v15 = 0LL;
    *(_OWORD *)v14 = 0LL;
    if ( !CCompositionSurfaceBitmap::CalcImageTransform(Surface, a3, (CMILMatrix *)v12, &v15, v14) )
    {
      return CSurfaceBrush::CSurfaceRenderStrategy::GetDirtyRegionFromSurface(a2, v8, a3, a4);
    }
    if ( CMILMatrix::Invert((CMILMatrix *)v12, v9, v10) )
    {
      v8 = (const struct CMILMatrix *)v12;
      return CSurfaceBrush::CSurfaceRenderStrategy::GetDirtyRegionFromSurface(a2, v8, a3, a4);
    }
  }
  return 0;
}
