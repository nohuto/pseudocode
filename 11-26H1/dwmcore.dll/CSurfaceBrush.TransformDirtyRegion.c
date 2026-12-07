/*
 * XREFs of ?TransformDirtyRegion@CSurfaceBrush@@QEBA_NPEBVCMILMatrix@@AEBUD2D_SIZE_F@@AEBVCRectanglesShape@@PEAV4@@Z
 * Callers:
 *     ?GetDirtyRegion@CSurfaceBrush@@UEBA_NAEBUD2D_SIZE_F@@PEAVCRectanglesShape@@@Z
 *     ?GetDirtyRegionFromSurface@CSurfaceRenderStrategy@CSurfaceBrush@@KA_NPEBV2@PEBVCMILMatrix@@AEBUD2D_SIZE_F@@PEAVCRectanglesShape@@@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?AddRect@CRectanglesShape@@QEAAXAEBUD2D_RECT_F@@@Z
 *     ?ComputeLayout@CSurfaceBrush@@QEBAJAEBUD2D_SIZE_F@@PEAULayoutData@CContent@@@Z
 *     ?Multiply@CMILMatrix@@SAXAEBV1@0PEAV1@@Z
 */

bool __fastcall CSurfaceBrush::TransformDirtyRegion(
        CSurfaceBrush *this,
        const struct CMILMatrix *a2,
        const struct D2D_SIZE_F *a3,
        const struct CRectanglesShape *a4,
        struct CRectanglesShape *a5)
{
  int v8; // eax
  float width; // xmm7_4
  float height; // xmm8_4
  const struct D2D_RECT_F *v11; // rbx
  const struct D2D_RECT_F *v12; // rdi
  float v14; // xmm0_4
  float v15; // xmm3_4
  float v16; // xmm2_4
  float v17; // xmm1_4
  __m128i v18; // [rsp+28h] [rbp-81h] BYREF
  __m128 v19; // [rsp+38h] [rbp-71h] BYREF
  __int64 v20; // [rsp+48h] [rbp-61h]
  __int64 v21; // [rsp+50h] [rbp-59h]
  __m128i si128; // [rsp+58h] [rbp-51h]
  __int64 v23; // [rsp+68h] [rbp-41h]
  int v24; // [rsp+70h] [rbp-39h]
  __int64 v25; // [rsp+74h] [rbp-35h]
  __int128 v26; // [rsp+88h] [rbp-21h] BYREF
  __int128 v27; // [rsp+98h] [rbp-11h]
  __int128 v28; // [rsp+A8h] [rbp-1h]
  __int64 v29; // [rsp+B8h] [rbp+Fh]

  v29 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v8 = CSurfaceBrush::ComputeLayout(this, a3, (struct CContent::LayoutData *)&v26);
  if ( v8 >= 0 )
  {
    v19 = (__m128)(unsigned __int64)v26;
    v25 = 0x28083F800000LL;
    v20 = *((_QWORD *)&v26 + 1);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v23 = v27;
    v21 = 0LL;
    v24 = 0;
    if ( a2 )
    {
      CMILMatrix::Multiply(a2, &v19, (struct CMILMatrix *)&v19);
    }
    width = a3->width;
    height = a3->height;
    v11 = (const struct D2D_RECT_F *)*((_QWORD *)a4 + 2);
    v12 = (const struct D2D_RECT_F *)*((_QWORD *)a4 + 3);
    v18 = 0LL;
    while ( v11 != v12 )
    {
      CMILMatrix::Transform2DBoundsHelper<0>((__int64)&v19, v11, (float *)v18.m128i_i32);
      v14 = *(float *)v18.m128i_i32;
      if ( *(float *)v18.m128i_i32 < 0.0 )
      {
        v18.m128i_i32[0] = 0;
        v14 = 0.0;
      }
      v15 = *(float *)&v18.m128i_i32[1];
      if ( *(float *)&v18.m128i_i32[1] < 0.0 )
      {
        v18.m128i_i32[1] = 0;
        v15 = 0.0;
      }
      v16 = *(float *)&v18.m128i_i32[2];
      if ( *(float *)&v18.m128i_i32[2] > width )
      {
        *(float *)&v18.m128i_i32[2] = width;
        v16 = width;
      }
      v17 = *(float *)&v18.m128i_i32[3];
      if ( *(float *)&v18.m128i_i32[3] > height )
      {
        *(float *)&v18.m128i_i32[3] = height;
        v17 = height;
      }
      if ( v16 <= v14 || v17 <= v15 )
      {
        v18 = 0uLL;
      }
      else
      {
        CRectanglesShape::AddRect(a5, &v18);
      }
      ++v11;
    }
    return 1;
  }
  return v8 == -2003304441;
}
