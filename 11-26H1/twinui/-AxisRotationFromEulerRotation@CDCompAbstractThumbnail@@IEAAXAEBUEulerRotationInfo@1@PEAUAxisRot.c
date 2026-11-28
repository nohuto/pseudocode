/*
 * XREFs of ?AxisRotationFromEulerRotation@CDCompAbstractThumbnail@@IEAAXAEBUEulerRotationInfo@1@PEAUAxisRotationInfo@1@@Z @ 0x1801BEE30
 * Callers:
 *     ?_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@PEAPEAUIDCompositionRotateTransform3D@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801C2E64 (-_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@.c)
 * Callees:
 *     acosf @ 0x180106F84 (acosf.c)
 *     cosf @ 0x180106F9C (cosf.c)
 *     _o_sinf_0 @ 0x180106FFC (_o_sinf_0.c)
 *     _o_sqrtf_0 @ 0x180107008 (_o_sqrtf_0.c)
 */

void __fastcall CDCompAbstractThumbnail::AxisRotationFromEulerRotation(
        CDCompAbstractThumbnail *this,
        const struct CDCompAbstractThumbnail::EulerRotationInfo *a2,
        __m128 *a3)
{
  float v5; // xmm10_4
  float v6; // xmm11_4
  float v7; // xmm8_4
  float v8; // xmm9_4
  float v9; // xmm6_4
  float v10; // xmm15_4
  float v11; // xmm12_4
  float v12; // xmm8_4
  float v13; // xmm10_4
  float v14; // xmm6_4
  float v15; // xmm12_4
  float v16; // xmm8_4
  float v17; // xmm0_4
  float v18; // xmm9_4
  float v19; // xmm0_4
  float v20; // xmm15_4
  float v21; // xmm6_4
  float v22; // xmm2_4
  float v23; // xmm2_4
  float v24; // xmm0_4
  float v25; // xmm1_4
  float v26; // xmm2_4

  v5 = (float)((float)(*((float *)a2 + 1) / 180.0) * 3.1415927) * 0.5;
  v6 = cosf(v5);
  v7 = (float)((float)(*((float *)a2 + 2) / 180.0) * 3.1415927) * 0.5;
  v8 = cosf(v7);
  v9 = (float)((float)(*(float *)a2 / 180.0) * 3.1415927) * 0.5;
  v10 = cosf(v9);
  v11 = o_sinf_0(v5);
  v12 = o_sinf_0(v7);
  v13 = o_sinf_0(v9);
  v14 = v12 * v11;
  v15 = v11 * v8;
  v16 = v12 * v6;
  v17 = acosf((float)(v10 * (float)(v8 * v6)) - (float)(v13 * v14));
  a3->m128_f32[3] = (float)((float)(v17 + v17) / 3.1415927) * 180.0;
  v18 = (float)(v13 * (float)(v8 * v6)) + (float)(v10 * v14);
  v19 = v10;
  v20 = (float)(v10 * v16) - (float)(v13 * v15);
  a3->m128_f32[0] = v18;
  v21 = (float)(v13 * v16) + (float)(v19 * v15);
  a3->m128_f32[2] = v20;
  a3->m128_f32[1] = v21;
  v22 = (float)((float)(v21 * v21) + (float)(v18 * v18)) + (float)(v20 * v20);
  if ( v22 > 0.0 )
  {
    v23 = 1.0 / o_sqrtf_0(v22);
    v24 = v23 * v18;
    v25 = v23 * v21;
    v26 = v23 * v20;
    v18 = v24;
    a3->m128_f32[0] = v24;
    v21 = v25;
    a3->m128_f32[1] = v25;
    a3->m128_f32[2] = v26;
    v20 = v26;
  }
  if ( (float)((float)(v21 + v18) + v20) < 0.0 )
    *a3 = _mm_xor_ps(*a3, (__m128)_xmm);
}
