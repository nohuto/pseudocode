/*
 * XREFs of ?_MakeProjectionMatrix@CDCompAbstractThumbnail@@AEAA?AU_D3DMATRIX@@UtagPOINT@@I@Z @ 0x180248B48
 * Callers:
 *     ?Start3DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180247620 (-Start3DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStory.c)
 *     ?_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ @ 0x180248300 (-_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_SetProjectionTransformMatrix@CDCompAbstractThumbnail@@IEAAJXZ @ 0x180249044 (-_SetProjectionTransformMatrix@CDCompAbstractThumbnail@@IEAAJXZ.c)
 * Callees:
 *     ??DMatrix4x4F@D2D1@@QEBA?AV01@AEBV01@@Z @ 0x180244674 (--DMatrix4x4F@D2D1@@QEBA-AV01@AEBV01@@Z.c)
 *     ?PerspectiveProjection@Matrix4x4F@D2D1@@SA?AV12@M@Z @ 0x180246388 (-PerspectiveProjection@Matrix4x4F@D2D1@@SA-AV12@M@Z.c)
 */

struct _D3DMATRIX *__fastcall CDCompAbstractThumbnail::_MakeProjectionMatrix(
        CDCompAbstractThumbnail *this,
        struct _D3DMATRIX *__return_ptr retstr,
        struct tagPOINT a3)
{
  __int128 *v4; // rax
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  int v8; // r11d
  const struct D2D1::Matrix4x4F *v9; // rax
  __int128 *v10; // rax
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  int v14; // r10d
  __m128 *v15; // rax
  __m128 v16; // xmm2
  __m128 v17; // xmm3
  __m128 v18; // xmm4
  __m128 v19; // xmm5
  struct _D3DMATRIX *result; // rax
  int v21; // [rsp+20h] [rbp-69h] BYREF
  __int64 v22; // [rsp+24h] [rbp-65h]
  __int64 v23; // [rsp+2Ch] [rbp-5Dh]
  int v24; // [rsp+34h] [rbp-55h]
  __int64 v25; // [rsp+38h] [rbp-51h]
  __int64 v26; // [rsp+40h] [rbp-49h]
  int v27; // [rsp+48h] [rbp-41h]
  int v28; // [rsp+4Ch] [rbp-3Dh]
  float v29; // [rsp+50h] [rbp-39h]
  float v30; // [rsp+54h] [rbp-35h]
  int v31; // [rsp+58h] [rbp-31h]
  int v32; // [rsp+5Ch] [rbp-2Dh]
  __int128 v33; // [rsp+60h] [rbp-29h] BYREF
  __int128 v34; // [rsp+70h] [rbp-19h]
  __int128 v35; // [rsp+80h] [rbp-9h]
  __int128 v36; // [rsp+90h] [rbp+7h]
  _BYTE v37[64]; // [rsp+A0h] [rbp+17h] BYREF
  LONG y; // [rsp+104h] [rbp+7Bh]

  y = a3.y;
  v22 = 0LL;
  v23 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v28 = 0;
  v31 = 0;
  v33 = _xmm;
  v35 = _xmm;
  v21 = 1065353216;
  v24 = 1065353216;
  v27 = 1065353216;
  v34 = _xmm;
  v29 = (float)-a3.x;
  v32 = 1065353216;
  v36 = _xmm;
  v30 = (float)-a3.y;
  D2D1::Matrix4x4F::operator*(
    (struct D2D1::Matrix4x4F *)&v33,
    (D2D1::Matrix4x4F *)v37,
    (const struct D2D1::Matrix4x4F *)&v21);
  v5 = *v4;
  v34 = v4[1];
  v6 = v4[3];
  v33 = v5;
  v7 = v4[2];
  v36 = v6;
  v35 = v7;
  v9 = (const struct D2D1::Matrix4x4F *)D2D1::Matrix4x4F::PerspectiveProjection((__int64)v37, (float)v8);
  D2D1::Matrix4x4F::operator*((struct D2D1::Matrix4x4F *)&v33, (D2D1::Matrix4x4F *)&v21, v9);
  v11 = v10[1];
  v33 = *v10;
  v12 = v10[2];
  v34 = v11;
  v13 = v10[3];
  v22 = 0LL;
  v23 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v28 = 0;
  v31 = 0;
  v35 = v12;
  v36 = v13;
  v21 = 1065353216;
  v24 = 1065353216;
  v27 = 1065353216;
  v32 = 1065353216;
  v29 = (float)v14;
  v30 = (float)y;
  D2D1::Matrix4x4F::operator*(
    (struct D2D1::Matrix4x4F *)&v33,
    (D2D1::Matrix4x4F *)v37,
    (const struct D2D1::Matrix4x4F *)&v21);
  v16 = *v15;
  v17 = v15[1];
  v18 = v15[2];
  v19 = v15[3];
  LODWORD(retstr->_11) = *(__m128 *)v15->m128_f32;
  LODWORD(v12) = _mm_shuffle_ps(v16, v16, 85).m128_u32[0];
  LODWORD(v13) = _mm_shuffle_ps(v16, v16, 170).m128_u32[0];
  v16.m128_i32[0] = v15->m128_i32[3];
  LODWORD(retstr->_12) = v12;
  LODWORD(retstr->_13) = v13;
  LODWORD(retstr->_22) = _mm_shuffle_ps(v17, v17, 85).m128_u32[0];
  LODWORD(retstr->_23) = _mm_shuffle_ps(v17, v17, 170).m128_u32[0];
  LODWORD(retstr->_32) = _mm_shuffle_ps(v18, v18, 85).m128_u32[0];
  LODWORD(retstr->_33) = _mm_shuffle_ps(v18, v18, 170).m128_u32[0];
  LODWORD(v12) = _mm_shuffle_ps(v19, v19, 85).m128_u32[0];
  LODWORD(v13) = _mm_shuffle_ps(v19, v19, 170).m128_u32[0];
  LODWORD(retstr->_21) = v17.m128_i32[0];
  v17.m128_i32[0] = v15[1].m128_i32[3];
  LODWORD(retstr->_31) = v18.m128_i32[0];
  v18.m128_i32[0] = v15[2].m128_i32[3];
  LODWORD(retstr->_41) = v19.m128_i32[0];
  v19.m128_i32[0] = v15[3].m128_i32[3];
  result = retstr;
  LODWORD(retstr->_44) = v19.m128_i32[0];
  LODWORD(retstr->_14) = v16.m128_i32[0];
  LODWORD(retstr->_24) = v17.m128_i32[0];
  LODWORD(retstr->_34) = v18.m128_i32[0];
  LODWORD(retstr->_42) = v12;
  LODWORD(retstr->_43) = v13;
  return result;
}
