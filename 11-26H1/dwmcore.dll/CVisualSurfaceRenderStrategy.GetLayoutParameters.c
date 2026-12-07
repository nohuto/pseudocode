/*
 * XREFs of ?GetLayoutParameters@CVisualSurfaceRenderStrategy@@UEBAJPEBVCSurfaceBrush@@AEBUD2D_SIZE_F@@PEAU3@PEAUD2D_RECT_F@@3PEAUD2D_MATRIX_3X2_F@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSurface@CSurfaceBrush@@QEBAPEAVCResource@@XZ
 */

__int64 __fastcall CVisualSurfaceRenderStrategy::GetLayoutParameters(
        CVisualSurfaceRenderStrategy *this,
        const struct CSurfaceBrush *a2,
        const struct D2D_SIZE_F *a3,
        struct D2D_SIZE_F *a4,
        struct D2D_RECT_F *a5,
        struct D2D_RECT_F *a6,
        struct D2D_MATRIX_3X2_F *a7)
{
  struct CResource *Surface; // rax
  __int64 v9; // rdx
  FLOAT v10; // xmm2_4
  FLOAT v11; // xmm3_4

  Surface = CSurfaceBrush::GetSurface(a2);
  v9 = *((_BYTE *)Surface + 204) != 0 ? 8 : 0;
  v10 = *(float *)((char *)Surface + v9 + 188) + 0.0;
  v11 = *(float *)((char *)Surface + v9 + 184) + 0.0;
  *a4 = (struct D2D_SIZE_F)_mm_unpacklo_ps(
                             (__m128)*(unsigned int *)((char *)Surface + v9 + 184),
                             (__m128)*(unsigned int *)((char *)Surface + v9 + 188)).m128_u64[0];
  *(_QWORD *)&a5->left = 0LL;
  a5->right = v11;
  a5->bottom = v10;
  *(_QWORD *)&a6->left = 0LL;
  a6->right = v11;
  a6->bottom = v10;
  *(_QWORD *)&a7->m11 = 1065353216LL;
  a7->m21 = 0.0;
  *(_QWORD *)&a7->m[1][1] = 1065353216LL;
  a7->dy = 0.0;
  return 0LL;
}
