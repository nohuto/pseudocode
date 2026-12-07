/*
 * XREFs of ?IsValidRealizationSize@@YA_NAEBUD2D_SIZE_F@@@Z
 * Callers:
 *     ?InferViewportTransform@CSurfaceBrush@@IEAAJAEBUtagRECT@@PEAU2@PEAUD2D_MATRIX_3X2_F@@@Z
 *     ?SetRealizationSize@CVisualBrush@@QEAAJAEBUD2D_SIZE_F@@@Z
 *     ?SetViewbox@CVisualBrush@@QEAAJAEBUtagRECT@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall IsValidRealizationSize(const struct D2D_SIZE_F *a1)
{
  __int32 v1; // xmm1_4

  COERCE_FLOAT(v1 = _mm_load_si128((const __m128i *)&_xmm).m128i_i32[0]);
  return COERCE_FLOAT(LODWORD(a1->width) & v1) >= 0.0000011920929
      && COERCE_FLOAT(LODWORD(a1->height) & v1) >= 0.0000011920929;
}
