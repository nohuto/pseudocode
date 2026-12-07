/*
 * XREFs of ?TransformRect_AxisAlignedPreserving@D2DMatrixHelper@@YAXAEBUD2D_RECT_F@@AEBUD2D_MATRIX_3X2_F@@PEAU2@@Z
 * Callers:
 *     ?AddEdgeFlags@CEdgeFlagsMap@@QEAAXAEBUD2D_RECT_F@@W4D2D1_EDGE_FLAGS@@PEBVMatrix3x3@@M@Z
 *     ?ConfigureIntermediateFromInput@CBrushRenderingGraph@@IEBAXAEBUIntermediateConfigurationInputs@1@PEAUIntermediateConfigurationOutputs@1@@Z
 *     ?EmitWarpFastPathGeometry@CRenderingBatchCommand@@AEBAXPEAVCD3DBatchExecutionContext@@@Z
 *     ?HitTest@CNineGridBrush@@UEBAJAEBUD2D_SIZE_F@@AEBUD2D_POINT_2F@@PEA_N@Z
 *     ?Insert@CDrawListEntryBuilder@@QEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@PEBUD2D_MATRIX_3X2_F@@@Z
 *     ?SetRootAndSourceRectangle@CBackdropVisualImage@@AEAAJPEAVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?ValidateRootAndSourceRectangle@CBackdropVisualImage@@QEAAJPEAVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_NPEA_N@Z
 * Callees:
 *     __security_check_cookie
 */

void __fastcall D2DMatrixHelper::TransformRect_AxisAlignedPreserving(
        D2DMatrixHelper *this,
        const struct D2D_RECT_F *a2,
        const struct D2D_MATRIX_3X2_F *a3,
        struct D2D_RECT_F *a4)
{
  float v4; // xmm11_4
  float v5; // xmm0_4
  float v6; // xmm10_4
  float v7; // xmm7_4
  float v8; // xmm2_4

  v4 = (float)((float)(a2->right * *((float *)this + 1)) + (float)(a2->left * *(float *)this)) + a2[1].left;
  v5 = *((float *)this + 2);
  v6 = (float)((float)(a2->bottom * *((float *)this + 1)) + (float)(a2->top * *(float *)this)) + a2[1].top;
  v7 = (float)((float)(*((float *)this + 3) * a2->bottom) + (float)(v5 * a2->top)) + a2[1].top;
  v8 = (float)((float)(*((float *)this + 3) * a2->right) + (float)(v5 * a2->left)) + a2[1].left;
  a3->m11 = fminf(v4, v8);
  a3->m12 = fminf(v6, v7);
  a3->m21 = fmaxf(v4, v8);
  a3->m22 = fmaxf(v6, v7);
}
