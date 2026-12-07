/*
 * XREFs of ?UpdateGeometry2D@CAnimatedTransitionVisual@@IEAAJXZ
 * Callers:
 *     ?Validate2DVisual@CAnimatedTransitionVisual@@IEAAJXZ
 * Callees:
 *     ??$SetBrush@PEAUICompositionColorBrush@Composition@UI@Windows@@@CSpriteVisual@@QEAAJPEAUICompositionColorBrush@Composition@UI@Windows@@@Z
 *     ?D2DMatrixMultiply@@YAPEAUD2DMatrix@@PEAU1@PEBU1@1@Z
 *     ?D2DMatrixRotationZ@@YAPEAUD2DMatrix@@PEAU1@M@Z
 *     ?D2DMatrixTransformation2D@@YAPEAUD2DMatrix@@PEAU1@PEBUD2DVector2@@M11M1@Z
 *     ?D2DMatrixTranslation@@YAPEAUD2DMatrix@@PEAU1@MMM@Z
 *     ?GetCurrentBrush@CAnimatedTransitionVisual@@IEAAPEAVCSurfaceBrush@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetRect@CRectangleVisual@@QEAAXAEBUtagRECT@@@Z
 *     ?SetViewportTransform@CSurfaceBrush@@QEAAJAEBUD2D_MATRIX_3X2_F@@@Z
 *     ?Update@CMatrixTransformProxy@@QEAAJAEBUD2D_MATRIX_3X2_F@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CAnimatedTransitionVisual::UpdateGeometry2D(CAnimatedTransitionVisual *this)
{
  unsigned __int32 v1; // xmm4_4
  signed int v3; // ecx
  char v4; // r14
  char v5; // di
  char v6; // si
  signed int v7; // edx
  int v8; // r15d
  float v9; // xmm10_4
  int v10; // r12d
  __m128i v11; // xmm6
  __m128i v12; // xmm7
  float v13; // xmm6_4
  _DWORD *v14; // rax
  float v15; // xmm3_4
  float v16; // xmm2_4
  float v17; // xmm7_4
  float v18; // xmm8_4
  float v19; // xmm9_4
  float v20; // xmm1_4
  float v21; // xmm0_4
  int v22; // xmm3_4
  int v23; // xmm1_4
  int v24; // xmm4_4
  float v25; // xmm5_4
  char v26; // si
  float v27; // xmm0_4
  int *v28; // r8
  CMatrixTransformProxy *v29; // rcx
  int v30; // eax
  unsigned int v31; // edi
  CSurfaceBrush *CurrentBrush; // rdi
  char *v34; // rsi
  __m128i v35; // xmm1
  float v36; // xmm0_4
  __int64 v37; // r8
  int v38; // ebx
  __int64 v39; // r8
  __int64 v40; // rdx
  struct D2D_MATRIX_3X2_F v41; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v42; // [rsp+58h] [rbp-A8h] BYREF
  int v43[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v44; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v45[8]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v46[64]; // [rsp+B0h] [rbp-50h] BYREF
  struct D2D_MATRIX_3X2_F v47; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v1 = _mm_load_si128((const __m128i *)&_xmm).m128i_u32[0];
  v3 = *((_DWORD *)this + 198);
  v4 = 0;
  v5 = 0;
  *(_QWORD *)&v41.m11 = 0LL;
  v6 = 0;
  v7 = *((_DWORD *)this + 199);
  v8 = 0;
  v9 = *((float *)this + 175);
  v10 = 0;
  v44 = 0LL;
  *(_QWORD *)v43 = 0LL;
  v42 = 0LL;
  v11 = _mm_cvtsi32_si128(v3);
  v12 = _mm_cvtsi32_si128(v7);
  if ( *((_DWORD *)this + 200) - v3 >= 0 )
  {
    v8 = *((_DWORD *)this + 200) - v3;
  }
  LODWORD(v13) = _mm_cvtepi32_ps(v11).m128_u32[0];
  if ( *((_DWORD *)this + 201) - v7 >= 0 )
  {
    v10 = *((_DWORD *)this + 201) - v7;
  }
  v14 = (_DWORD *)((char *)this + 704);
  v15 = (float)v10;
  v16 = (float)v8;
  v17 = _mm_cvtepi32_ps(v12).m128_f32[0];
  v18 = (float)((float)v8 * 0.5) + v13;
  v19 = (float)((float)v10 * 0.5) + v17;
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v9 - 1.0) & v1) >= 0.0000011920929
    || COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)v14 - 1.0) & v1) >= 0.0000011920929 )
  {
    v20 = v16 * *((float *)this + 178);
    v5 = 1;
    HIDWORD(v44) = *v14;
    v21 = v15 * *((float *)this + 179);
    *(float *)&v44 = v9;
    v41.m11 = v20 + v13;
    v41.m12 = v21 + v17;
  }
  if ( COERCE_FLOAT(*((_DWORD *)this + 181) & v1) >= 0.0000011920929 )
  {
    v4 = 1;
    *(float *)&v22 = (float)(v15 * *((float *)this + 185)) + v17;
    *(float *)v43 = (float)(v16 * *((float *)this + 184)) + v13;
    v43[1] = v22;
  }
  v23 = *((_DWORD *)this + 172);
  if ( COERCE_FLOAT(v23 & v1) >= 0.0000011920929 || COERCE_FLOAT(*((_DWORD *)this + 173) & v1) >= 0.0000011920929 )
  {
    v6 = 1;
    HIDWORD(v42) = *((_DWORD *)this + 173);
    LODWORD(v42) = v23;
  }
  D2DMatrixTranslation((struct D2DMatrix *)v45, (float)v3, (float)v7, 0.0);
  if ( v25 <= COERCE_FLOAT(*((_DWORD *)this + 219) & v24) )
  {
    D2DMatrixTranslation(
      (struct D2DMatrix *)v46,
      COERCE_FLOAT(LODWORD(v18) ^ _xmm),
      COERCE_FLOAT(LODWORD(v19) ^ _xmm),
      0.0);
    D2DMatrixMultiply((struct D2DMatrix *)v45, (const struct D2DMatrix *)v45, (const struct D2DMatrix *)v46);
    D2DMatrixRotationZ((struct D2DMatrix *)v46, *((float *)this + 219) * 0.017453292);
    D2DMatrixMultiply((struct D2DMatrix *)v45, (const struct D2DMatrix *)v45, (const struct D2DMatrix *)v46);
    D2DMatrixTranslation((struct D2DMatrix *)v46, v18, v19, 0.0);
    D2DMatrixMultiply((struct D2DMatrix *)v45, (const struct D2DMatrix *)v45, (const struct D2DMatrix *)v46);
  }
  if ( v5 || v4 || v6 )
  {
    v26 = -v6;
    if ( v4 )
    {
      v27 = *((float *)this + 181);
      v28 = v43;
    }
    else
    {
      v27 = 0.0;
      v28 = 0LL;
    }
    D2DMatrixTransformation2D(
      (struct D2DMatrix *)v46,
      (const struct D2DVector2 *)((unsigned __int64)&v41 & -(__int64)(v5 != 0)),
      0.0,
      (const struct D2DVector2 *)((unsigned __int64)&v44 & -(__int64)(v5 != 0)),
      (const struct D2DVector2 *)v28,
      v27,
      (const struct D2DVector2 *)((unsigned __int64)&v42 & -(__int64)(v26 != 0)));
    D2DMatrixMultiply((struct D2DMatrix *)v45, (const struct D2DMatrix *)v45, (const struct D2DMatrix *)v46);
  }
  v29 = (CMatrixTransformProxy *)*((_QWORD *)this + 34);
  *(_QWORD *)&v47.m[1][0] = v45[2];
  *(_QWORD *)&v47.m11 = v45[0];
  *(_QWORD *)&v47.m[2][0] = v45[6];
  v30 = CMatrixTransformProxy::Update(v29, &v47);
  v31 = v30;
  if ( v30 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1172LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\animatedtransitionvisual.cpp",
      (const char *)(unsigned int)v30);
    return v31;
  }
  CurrentBrush = CAnimatedTransitionVisual::GetCurrentBrush(this);
  if ( CurrentBrush )
  {
    v34 = (char *)this + 8;
    *(_QWORD *)&v41.m11 = 0LL;
    *(_QWORD *)&v41.m[1][0] = __PAIR64__(v10, v8);
    CRectangleVisual::SetRect((CAnimatedTransitionVisual *)((char *)this + 8), (const struct tagRECT *)&v41);
    v35 = _mm_cvtsi32_si128(*((_DWORD *)this + 220));
    v41.m11 = *((FLOAT *)this + 187);
    v41.m22 = *((FLOAT *)this + 188);
    v36 = (float)*((int *)this + 221);
    *(_QWORD *)&v41.m[0][1] = 0LL;
    LODWORD(v41.dy) = LODWORD(v36) ^ _xmm;
    LODWORD(v41.dx) = _mm_cvtepi32_ps(v35).m128_u32[0] ^ _xmm;
    v38 = CSurfaceBrush::SetViewportTransform(CurrentBrush, &v41, v37);
    if ( v38 < 0 )
    {
      v40 = 1189LL;
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v40,
        (__int64)"clientcore\\windows\\dwm\\udwm\\animatedtransitionvisual.cpp",
        (const char *)(unsigned int)v38);
      return (unsigned int)v38;
    }
    v38 = CSpriteVisual::SetBrush<Windows::UI::Composition::ICompositionColorBrush *>(
            (__int64)v34,
            *(__int64 ***)CurrentBrush,
            v39);
    if ( v38 < 0 )
    {
      v40 = 1190LL;
      goto LABEL_27;
    }
  }
  return 0LL;
}
