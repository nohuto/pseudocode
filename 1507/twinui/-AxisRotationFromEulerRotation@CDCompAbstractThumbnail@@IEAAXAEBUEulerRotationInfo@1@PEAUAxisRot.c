/*
 * XREFs of ?AxisRotationFromEulerRotation@CDCompAbstractThumbnail@@IEAAXAEBUEulerRotationInfo@1@PEAUAxisRotationInfo@1@@Z @ 0x180244CA8
 * Callers:
 *     ?_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@PEAPEAUIDCompositionRotateTransform3D@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180248788 (-_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@.c)
 * Callees:
 *     acosf_0 @ 0x18014A1E6 (acosf_0.c)
 *     cosf_0 @ 0x18014A20A (cosf_0.c)
 *     sinf_0 @ 0x18014A25E (sinf_0.c)
 *     sqrtf_0 @ 0x18014A276 (sqrtf_0.c)
 */

void __fastcall CDCompAbstractThumbnail::AxisRotationFromEulerRotation(
        CDCompAbstractThumbnail *this,
        const struct CDCompAbstractThumbnail::EulerRotationInfo *a2,
        __m128 *a3)
{
  float v4; // xmm8_4
  float v5; // xmm11_4
  float v6; // xmm9_4
  float v7; // xmm10_4
  float v8; // xmm8_4
  float v9; // xmm7_4
  float v10; // xmm11_4
  float v11; // xmm12_4
  float v12; // xmm9_4
  float v13; // xmm15_4
  float v14; // xmm8_4
  float v15; // xmm6_4
  float v16; // xmm9_4
  float v17; // xmm15_4
  float v18; // xmm11_4
  float v19; // xmm6_4
  float v20; // xmm15_4
  float v21; // xmm0_4
  float v22; // xmm0_4

  v4 = *((float *)a2 + 2);
  v5 = *(float *)a2;
  v6 = (float)((float)(*((float *)a2 + 1) / 180.0) * 3.1415927) * 0.5;
  v7 = cosf_0(v6);
  v8 = (float)((float)(v4 / 180.0) * 3.1415927) * 0.5;
  v9 = cosf_0(v8);
  v10 = (float)((float)(v5 / 180.0) * 3.1415927) * 0.5;
  v11 = cosf_0(v10);
  v12 = sinf_0(v6);
  v13 = sinf_0(v8);
  v14 = sinf_0(v10);
  v15 = v13 * v12;
  v16 = v12 * v9;
  v17 = v13 * v7;
  v18 = (float)((float)(v9 * v7) * v14) + (float)(v15 * v11);
  a3->m128_f32[3] = (float)((float)(acosf_0((float)((float)(v9 * v7) * v11) - (float)(v15 * v14)) * 2.0) / 3.1415927)
                  * 180.0;
  v19 = (float)(v17 * v14) + (float)(v16 * v11);
  a3->m128_f32[0] = v18;
  v20 = (float)(v17 * v11) - (float)(v16 * v14);
  a3->m128_f32[1] = v19;
  a3->m128_f32[2] = v20;
  v21 = (float)((float)(v18 * v18) + (float)(v19 * v19)) + (float)(v20 * v20);
  if ( v21 > 0.0 )
  {
    v22 = sqrtf_0(v21);
    a3->m128_f32[0] = v18 * (float)(1.0 / v22);
    a3->m128_f32[1] = v19 * (float)(1.0 / v22);
    a3->m128_f32[2] = v20 * (float)(1.0 / v22);
  }
  if ( (float)((float)(a3->m128_f32[0] + a3->m128_f32[1]) + a3->m128_f32[2]) < 0.0 )
    *a3 = _mm_xor_ps(*a3, (__m128)_xmm);
}
