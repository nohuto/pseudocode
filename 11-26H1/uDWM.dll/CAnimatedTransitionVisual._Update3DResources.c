/*
 * XREFs of ?_Update3DResources@CAnimatedTransitionVisual@@IEAAJXZ
 * Callers:
 *     ?Validate3DVisual@CAnimatedTransitionVisual@@IEAAJXZ
 * Callees:
 *     ??$SetBrush@PEAUICompositionColorBrush@Composition@UI@Windows@@@CSpriteVisual@@QEAAJPEAUICompositionColorBrush@Composition@UI@Windows@@@Z
 *     ??0D2DMatrix@@QEAA@AEBU_D3DMATRIX@@@Z
 *     ??DMatrix4x4F@D2D1@@QEBA?AV01@AEBV01@@Z
 *     ?ApplyViewportTransformForView@CSurfaceBrush@@QEAAJAEBUtagRECT@@@Z
 *     ?GetCurrentBrush@CAnimatedTransitionVisual@@IEAAPEAVCSurfaceBrush@@XZ
 *     ?GetMonitorRectFromRect@CTransitionVisualController@@SAXPEBUtagRECT@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Height@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBAMXZ
 *     ?PerspectiveProjection@Matrix4x4F@D2D1@@SA?AV12@M@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetEffect@CVisualProxy@@QEAAJPEAVCResourceProxy@@@Z
 *     ?SetRect@CRectangleVisual@@QEAAXAEBUtagRECT@@@Z
 *     ?Update@CEffectGroupProxy@@QEAAJNIPEBVCTransform3dGroupProxy@@@Z
 *     ?Update@CMatrixTransform3dProxy@@QEAAJAEBU_D3DMATRIX@@@Z
 *     ?Update@CTransform3dGroupProxy@@QEAAJPEAPEAVCMatrixTransform3dProxy@@I@Z
 *     ?Width@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBAMXZ
 *     __security_check_cookie
 */

__int64 __fastcall CAnimatedTransitionVisual::_Update3DResources(CAnimatedTransitionVisual *this)
{
  CSurfaceBrush *CurrentBrush; // rdi
  int v3; // eax
  __int64 v4; // r8
  unsigned int v5; // esi
  int v7; // edi
  __int64 v8; // rdx
  float v9; // xmm0_4
  float v10; // xmm7_4
  float v11; // xmm0_4
  float v12; // xmm6_4
  __int128 *v13; // rax
  __int128 v14; // xmm4
  __int128 v15; // xmm2
  __int128 v16; // xmm0
  __int64 v17; // r8
  float v18; // xmm5_4
  const struct D2D1::Matrix4x4F *v19; // rax
  __int128 *v20; // rax
  __int128 v21; // xmm1
  __int128 v22; // xmm4
  __int128 v23; // xmm0
  __m128 *v24; // rax
  __m128 v25; // xmm4
  __m128 v26; // xmm2
  __m128 v27; // xmm3
  __m128 v28; // xmm5
  CTransform3dGroupProxy *v29; // rcx
  __int64 v30; // r8
  int v31; // eax
  unsigned int v32; // ebx
  struct _D3DMATRIX v33; // [rsp+28h] [rbp-E0h] BYREF
  int v34; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v35; // [rsp+6Ch] [rbp-9Ch]
  int v36; // [rsp+7Ch] [rbp-8Ch]
  __int128 v37; // [rsp+80h] [rbp-88h]
  __int64 v38; // [rsp+90h] [rbp-78h]
  float v39; // [rsp+98h] [rbp-70h]
  float v40; // [rsp+9Ch] [rbp-6Ch]
  int v41; // [rsp+A0h] [rbp-68h]
  int v42; // [rsp+A4h] [rbp-64h]
  _BYTE v43[64]; // [rsp+A8h] [rbp-60h] BYREF
  struct tagRECT v44; // [rsp+E8h] [rbp-20h] BYREF
  struct _D3DMATRIX v45; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+180h] [rbp+78h]

  CurrentBrush = CAnimatedTransitionVisual::GetCurrentBrush(this);
  if ( CurrentBrush )
  {
    v44.right = *((_DWORD *)this + 222);
    v44.bottom = *((_DWORD *)this + 223);
    *(_QWORD *)&v44.left = 0LL;
    CRectangleVisual::SetRect((CAnimatedTransitionVisual *)((char *)this + 8), &v44);
    v3 = CSurfaceBrush::ApplyViewportTransformForView(CurrentBrush, &v44);
    v5 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1535LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\animatedtransitionvisual.cpp",
        (const char *)(unsigned int)v3);
      return v5;
    }
    v7 = CSpriteVisual::SetBrush<Windows::UI::Composition::ICompositionColorBrush *>(
           (__int64)this + 8,
           *(__int64 ***)CurrentBrush,
           v4);
    if ( v7 < 0 )
    {
      v8 = 1536LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"clientcore\\windows\\dwm\\udwm\\animatedtransitionvisual.cpp",
        (const char *)(unsigned int)v7);
      return (unsigned int)v7;
    }
  }
  v44 = 0LL;
  CTransitionVisualController::GetMonitorRectFromRect((const struct tagRECT *)((char *)this + 792), (__int64)&v44);
  v9 = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::Width((float *)&v44.left);
  v10 = (float)(v9 * 0.5) + *(float *)&v44.left;
  v11 = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::Height((__int64)&v44);
  *(__m128i *)&v33._21 = _mm_load_si128((const __m128i *)&_xmm);
  v34 = 1065353216;
  v36 = 1065353216;
  v12 = (float)(v11 * 0.5) + *(float *)&v44.top;
  *(__m128i *)&v33._11 = _mm_load_si128((const __m128i *)&_xmm);
  *(__m128i *)&v33._31 = _mm_load_si128((const __m128i *)&_xmm);
  *(__m128i *)&v33._41 = _mm_load_si128((const __m128i *)&_xmm);
  v35 = 0LL;
  v38 = 1065353216LL;
  v37 = 0LL;
  v41 = 0;
  v42 = 1065353216;
  LODWORD(v40) = LODWORD(v12) ^ _xmm;
  LODWORD(v39) = LODWORD(v10) ^ _xmm;
  D2D1::Matrix4x4F::operator*(
    (struct D2D1::Matrix4x4F *)&v33,
    (D2D1::Matrix4x4F *)v43,
    (const struct D2D1::Matrix4x4F *)&v34);
  v14 = *v13;
  v15 = v13[2];
  *(_OWORD *)&v33._21 = v13[1];
  v16 = v13[3];
  *(_OWORD *)&v33._11 = v14;
  *(_OWORD *)&v33._41 = v16;
  *(_OWORD *)&v33._31 = v15;
  v19 = (const struct D2D1::Matrix4x4F *)D2D1::Matrix4x4F::PerspectiveProjection((__int64)v43, v18, v17);
  D2D1::Matrix4x4F::operator*((struct D2D1::Matrix4x4F *)&v33, (D2D1::Matrix4x4F *)&v34, v19);
  v21 = v20[2];
  v22 = *v20;
  *(_OWORD *)&v33._21 = v20[1];
  v23 = v20[3];
  v34 = 1065353216;
  *(_OWORD *)&v33._31 = v21;
  *(_OWORD *)&v33._41 = v23;
  v35 = 0LL;
  v36 = 1065353216;
  v39 = v10;
  v40 = v12;
  *(_OWORD *)&v33._11 = v22;
  v37 = 0LL;
  v38 = 1065353216LL;
  v41 = 0;
  v42 = 1065353216;
  D2D1::Matrix4x4F::operator*(
    (struct D2D1::Matrix4x4F *)&v33,
    (D2D1::Matrix4x4F *)v43,
    (const struct D2D1::Matrix4x4F *)&v34);
  v25 = *v24;
  v26 = v24[1];
  v27 = v24[2];
  v28 = v24[3];
  LODWORD(v33._11) = *(__m128 *)v24->m128_f32;
  LODWORD(v33._12) = _mm_shuffle_ps(v25, v25, 85).m128_u32[0];
  LODWORD(v33._13) = _mm_shuffle_ps(v25, v25, 170).m128_u32[0];
  LODWORD(v33._22) = _mm_shuffle_ps(v26, v26, 85).m128_u32[0];
  LODWORD(v33._23) = _mm_shuffle_ps(v26, v26, 170).m128_u32[0];
  LODWORD(v33._32) = _mm_shuffle_ps(v27, v27, 85).m128_u32[0];
  LODWORD(v33._33) = _mm_shuffle_ps(v27, v27, 170).m128_u32[0];
  LODWORD(v33._21) = v26.m128_i32[0];
  LODWORD(v33._31) = v27.m128_i32[0];
  LODWORD(v33._41) = v28.m128_i32[0];
  LODWORD(v33._44) = _mm_shuffle_ps(v28, v28, 255).m128_u32[0];
  LODWORD(v33._14) = _mm_shuffle_ps(v25, v25, 255).m128_u32[0];
  LODWORD(v33._24) = _mm_shuffle_ps(v26, v26, 255).m128_u32[0];
  LODWORD(v33._34) = _mm_shuffle_ps(v27, v27, 255).m128_u32[0];
  LODWORD(v33._42) = _mm_shuffle_ps(v28, v28, 85).m128_u32[0];
  LODWORD(v33._43) = _mm_shuffle_ps(v28, v28, 170).m128_u32[0];
  D2DMatrix::D2DMatrix((D2DMatrix *)&v45, &v33);
  v7 = CMatrixTransform3dProxy::Update(*((CMatrixTransform3dProxy **)this + 31), &v45);
  if ( v7 < 0 )
  {
    v8 = 1569LL;
    goto LABEL_6;
  }
  v29 = (CTransform3dGroupProxy *)*((_QWORD *)this + 32);
  v44 = (struct tagRECT)*((_OWORD *)this + 15);
  v7 = CTransform3dGroupProxy::Update(v29, (struct CMatrixTransform3dProxy **)&v44);
  if ( v7 < 0 )
  {
    v8 = 1576LL;
    goto LABEL_6;
  }
  v7 = CEffectGroupProxy::Update(
         *((CEffectGroupProxy **)this + 33),
         *((float *)this + 170),
         v30,
         *((const struct CTransform3dGroupProxy **)this + 32));
  if ( v7 < 0 )
  {
    v8 = 1579LL;
    goto LABEL_6;
  }
  v31 = CVisualProxy::SetEffect(*((CVisualProxy **)this + 3), *((struct CResourceProxy **)this + 33));
  v32 = v31;
  if ( v31 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1580LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\animatedtransitionvisual.cpp",
    (const char *)(unsigned int)v31);
  return v32;
}
