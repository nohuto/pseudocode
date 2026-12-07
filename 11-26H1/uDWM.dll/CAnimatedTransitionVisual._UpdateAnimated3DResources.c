/*
 * XREFs of ?_UpdateAnimated3DResources@CAnimatedTransitionVisual@@IEAAJXZ
 * Callers:
 *     ?Validate3DVisual@CAnimatedTransitionVisual@@IEAAJXZ
 * Callees:
 *     ?D2DMatrixMultiply@@YAPEAUD2DMatrix@@PEAU1@PEBU1@1@Z
 *     ?D2DMatrixRotationYawPitchRoll@@YAPEAUD2DMatrix@@PEAU1@MMM@Z
 *     ?D2DMatrixScaling@@YAPEAUD2DMatrix@@PEAU1@MMM@Z
 *     ?D2DMatrixTranslation@@YAPEAUD2DMatrix@@PEAU1@MMM@Z
 *     ?D3DXVec3TransformCoord@@YAPEAUD2DVector3@@PEAU1@PEBU1@PEBUD2DMatrix@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Update@CEffectGroupProxy@@QEAAJNIPEBVCTransform3dGroupProxy@@@Z
 *     ?Update@CMatrixTransform3dProxy@@QEAAJAEBU_D3DMATRIX@@@Z
 */

__int64 __fastcall CAnimatedTransitionVisual::_UpdateAnimated3DResources(CAnimatedTransitionVisual *this)
{
  int v1; // r8d
  float v3; // xmm1_4
  float v4; // xmm2_4
  struct D2DMatrix *v5; // rdi
  unsigned int v6; // eax
  int v7; // edx
  int v8; // ecx
  __m128i v9; // xmm5
  int v10; // eax
  float v11; // xmm9_4
  float v12; // xmm10_4
  float v13; // xmm11_4
  float v14; // xmm5_4
  int v15; // ecx
  int v16; // eax
  float v17; // xmm5_4
  int v18; // ecx
  float v19; // xmm7_4
  float v20; // xmm6_4
  int v21; // ecx
  int v22; // r9d
  int v23; // r8d
  int v24; // edx
  int v25; // ecx
  int v26; // ecx
  int v27; // eax
  float v28; // xmm7_4
  int v29; // eax
  int v30; // r8d
  float v31; // xmm3_4
  const struct D2DMatrix *v32; // rdx
  float v33; // xmm0_4
  const struct _D3DMATRIX *v34; // rdx
  signed __int32 v35; // eax
  __int64 v36; // r8
  unsigned __int32 v37; // edi
  float v38; // xmm0_4
  signed __int32 v39; // eax
  __int64 v41; // [rsp+38h] [rbp-D0h] BYREF
  float v42; // [rsp+40h] [rbp-C8h]
  _QWORD v43[2]; // [rsp+44h] [rbp-C4h] BYREF
  _BYTE v44[64]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v45[160]; // [rsp+98h] [rbp-70h] BYREF

  v1 = *((_DWORD *)this + 198);
  v3 = *((float *)this + 178);
  v4 = *((float *)this + 179);
  v5 = (CAnimatedTransitionVisual *)((char *)this + 452);
  v6 = 0;
  if ( *((_DWORD *)this + 200) - v1 >= 0 )
  {
    v6 = *((_DWORD *)this + 200) - v1;
  }
  v7 = *((_DWORD *)this + 199);
  v8 = *((_DWORD *)this + 201) - v7;
  v9 = _mm_cvtsi32_si128(v6);
  v10 = 0;
  if ( v8 >= 0 )
  {
    v10 = v8;
  }
  v42 = 0.0;
  v11 = (float)v10 * *((float *)this + 176);
  v12 = (float)((float)(_mm_cvtepi32_ps(v9).m128_f32[0] * v3) + (float)v1) + *((float *)this + 172);
  v13 = (float)((float)((float)v10 * v4) + (float)v7) + *((float *)this + 173);
  D2DMatrixTranslation(v5, COERCE_FLOAT(LODWORD(v3) ^ _xmm), COERCE_FLOAT(LODWORD(v4) ^ _xmm), 0.0);
  v15 = *((_DWORD *)this + 222);
  if ( v15 )
  {
    v16 = *((_DWORD *)this + 223);
    if ( v16 )
    {
      D2DMatrixScaling((struct D2DMatrix *)v44, 1.0 / (float)v15, 1.0 / (float)v16, 1.0);
      D2DMatrixMultiply(v5, (const struct D2DMatrix *)v44, v5);
    }
  }
  D2DMatrixScaling((struct D2DMatrix *)v44, v14, v11, *((float *)this + 177));
  D2DMatrixMultiply(v5, v5, (const struct D2DMatrix *)v44);
  v18 = *((_DWORD *)this + 239);
  v19 = 0.0;
  v20 = 0.0;
  if ( v18 )
  {
    v21 = v18 - 1;
    if ( v21 )
    {
      if ( v21 == 1 )
      {
        v20 = (float)((float)(1.0 - v17) * *((float *)this + 178)) + (float)(v17 * *((float *)this + 184));
        v19 = (float)(v11 * *((float *)this + 185)) + (float)((float)(1.0 - v11) * *((float *)this + 179));
      }
      goto LABEL_19;
    }
    v22 = *((_DWORD *)this + 202);
    v23 = *((_DWORD *)this + 204);
    v24 = *((_DWORD *)this + 203);
    v25 = *((_DWORD *)this + 205);
  }
  else
  {
    v22 = *((_DWORD *)this + 198);
    v23 = *((_DWORD *)this + 200);
    v24 = *((_DWORD *)this + 199);
    v25 = *((_DWORD *)this + 201);
  }
  v26 = v25 - v24;
  v27 = 0;
  if ( v26 >= 0 )
  {
    v27 = v26;
  }
  v28 = (float)v27;
  v29 = 0;
  v30 = v23 - v22;
  if ( v30 >= 0 )
  {
    v29 = v30;
  }
  v19 = (float)((float)(v28 * *((float *)this + 185)) + (float)v24)
      - (float)(v13 - (float)((float)((float)(0.5 - *((float *)this + 179)) * v11) + *((float *)this + 179)));
  v20 = (float)((float)((float)v29 * *((float *)this + 184)) + (float)v22)
      - (float)(v12 - (float)((float)((float)(0.5 - *((float *)this + 178)) * v17) + *((float *)this + 178)));
LABEL_19:
  D2DMatrixTranslation((struct D2DMatrix *)v44, *((float *)this + 178) - v20, *((float *)this + 179) - v19, 0.0);
  D2DMatrixMultiply(v5, v5, (const struct D2DMatrix *)v44);
  v31 = *((float *)this + 219);
  if ( v31 != 0.0 )
  {
    D2DMatrixRotationYawPitchRoll((struct D2DMatrix *)v44, 0.0, 0.0, v31 * 0.017453292);
    D2DMatrixMultiply(v5, v5, (const struct D2DMatrix *)v44);
  }
  D2DMatrixRotationYawPitchRoll(
    (struct D2DMatrix *)v45,
    *((float *)this + 182) * 0.017453292,
    *((float *)this + 181) * 0.017453292,
    *((float *)this + 183) * 0.017453292);
  D2DMatrixMultiply(v5, v5, (const struct D2DMatrix *)v45);
  D2DMatrixTranslation((struct D2DMatrix *)v44, v20 + v12, v19 + v13, 0.0);
  D2DMatrixMultiply(v5, v32, (const struct D2DMatrix *)v44);
  HIDWORD(v43[0]) = 1056964608;
  v41 = 0LL;
  v42 = 0.0;
  v43[1] = 1056964608LL;
  D3DXVec3TransformCoord((struct D2DVector3 *)&v41, (const struct D2DVector3 *)((char *)v43 + 4), v5);
  if ( *((_BYTE *)this + 972) )
  {
    v33 = v42;
  }
  else
  {
    v33 = 0.0;
  }
  D2DMatrixTranslation(
    (struct D2DMatrix *)v44,
    0.0,
    0.0,
    COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(*((float *)this + 214) + *((float *)this + 174)) + v33) ^ _xmm));
  D2DMatrixMultiply(v5, v5, (const struct D2DMatrix *)v44);
  v35 = CMatrixTransform3dProxy::Update(*((CMatrixTransform3dProxy **)this + 30), v34);
  v37 = v35;
  if ( v35 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v35, 0x5E6u, 0LL);
  }
  else
  {
    v38 = *((float *)this + 170);
    if ( v38 != *((float *)this + 171) )
    {
      v39 = CEffectGroupProxy::Update(
              *((CEffectGroupProxy **)this + 33),
              v38,
              v36,
              *((const struct CTransform3dGroupProxy **)this + 32));
      v37 = v39;
      if ( v39 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v39, 0x5EBu, 0LL);
      }
      else
      {
        *((_DWORD *)this + 171) = *((_DWORD *)this + 170);
      }
    }
  }
  return v37;
}
