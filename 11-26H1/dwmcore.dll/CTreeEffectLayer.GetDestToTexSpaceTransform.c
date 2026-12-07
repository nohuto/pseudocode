/*
 * XREFs of ?GetDestToTexSpaceTransform@CTreeEffectLayer@@QEAA?AVMatrix3x3@@I@Z
 * Callers:
 *     ?GatherEffectInputs@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAV?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@@Z
 * Callees:
 *     ?Invert@Matrix3x2F@D2D1@@QEAA_NXZ
 *     ?IsIdentity@Matrix3x2F@D2D1@@QEBA_NXZ
 *     ?SetProduct@Matrix3x2F@D2D1@@QEAAXAEBV12@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_DWORD *__fastcall CTreeEffectLayer::GetDestToTexSpaceTransform(__int64 a1, _DWORD *a2, unsigned int a3)
{
  float v6; // xmm0_4
  float v7; // xmm1_4
  float v8; // xmm2_4
  float v9; // xmm6_4
  float v10; // xmm7_4
  float v11; // xmm5_4
  float v12; // xmm4_4
  _DWORD *result; // rax
  float v14; // xmm1_4
  float v15; // xmm3_4
  int v16; // xmm4_4
  float v17; // xmm0_4
  float v18; // xmm1_4
  float v19; // [rsp+28h] [rbp-49h] BYREF
  __int64 v20; // [rsp+2Ch] [rbp-45h]
  float v21; // [rsp+34h] [rbp-3Dh]
  float v22; // [rsp+38h] [rbp-39h]
  float v23; // [rsp+3Ch] [rbp-35h]
  _DWORD v24[2]; // [rsp+40h] [rbp-31h] BYREF
  _BYTE v25[24]; // [rsp+48h] [rbp-29h] BYREF
  D2D1_MATRIX_3X2_F v26; // [rsp+60h] [rbp-11h] BYREF

  (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 32LL))(
    *(_QWORD *)(a1 + 8) + 8LL,
    v24);
  v6 = *(float *)(a1 + 280);
  v7 = (float)*(int *)(a1 + 16);
  v8 = (float)*(int *)(a1 + 20);
  v9 = (float)(*(float *)(a1 + 196) - v7) * v6;
  v10 = (float)(*(float *)(a1 + 200) - v8) * v6;
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 256) + 696LL) )
  {
    v9 = *(float *)(a1 + 228) - v7;
    v10 = *(float *)(a1 + 232) - v8;
  }
  v26 = *(D2D1_MATRIX_3X2_F *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 248) + 160LL)
                                                                        + 24LL))(
                                *(_QWORD *)(*(_QWORD *)(a1 + 248) + 160LL),
                                a3);
  if ( !D2D1::Matrix3x2F::IsIdentity((D2D1::Matrix3x2F *)&v26) )
  {
    D2D1::Matrix3x2F::Invert(&v26);
    v9 = v9 + v26.dx;
    v10 = v10 + v26.dy;
    *(_QWORD *)&v26.m[2][0] = 0LL;
  }
  v20 = 0LL;
  v19 = 1.0 / (float)v24[0];
  v21 = 1.0 / (float)v24[1];
  v22 = 0.0 - (float)(v19 * 0.0);
  v23 = 0.0 - (float)(v21 * 0.0);
  D2D1::Matrix3x2F::SetProduct(
    (D2D1::Matrix3x2F *)v25,
    (const struct D2D1::Matrix3x2F *)&v19,
    (const struct D2D1::Matrix3x2F *)&v26);
  v26.dx = v9 / v11;
  v26.dy = v10 / v12;
  *(__m128i *)&v26.m11 = _mm_load_si128((const __m128i *)&_xmm);
  D2D1::Matrix3x2F::SetProduct(
    (D2D1::Matrix3x2F *)&v19,
    (const struct D2D1::Matrix3x2F *)v25,
    (const struct D2D1::Matrix3x2F *)&v26);
  result = a2;
  v14 = v21;
  v15 = v19;
  v16 = v20;
  a2[3] = HIDWORD(v20);
  v17 = v22;
  *((float *)a2 + 4) = v14;
  v18 = v23;
  *((float *)a2 + 6) = v17;
  *((float *)a2 + 7) = v18;
  *(float *)a2 = v15;
  a2[1] = v16;
  a2[2] = 0;
  a2[5] = 0;
  a2[8] = 1065353216;
  return result;
}
