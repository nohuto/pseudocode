/*
 * XREFs of _CCaptureRenderTarget::RenderCursors_::_21_::_lambda_2_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__CCaptureRenderTarget::RenderCursors_::_21_::_lambda_2__long_CVisual___CVisualTree___::_Do_call
 * Callees:
 *     ??$Transform3DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEAV1@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_CursorDirtyRegions@@@details@wil@@QEAA_NXZ
 *     ?_IsInTree@CVisualTree@@IEBA_NPEBVCVisual@@W4IsInTreeFlags@1@@Z
 *     ?Add@?$CMergedRectBase@$03@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?BeginFrame@CDrawingContext@@QEAAJPEAVIDeviceTarget@@PEBVCMILMatrix@@PEBU_D3DCOLORVALUE@@W4Type@IRenderTarget@@PEAVCOverlayContext@@@Z
 *     ?ComputeCursorTransform@CCaptureRenderTarget@@IEBA_NPEBVCVisual@@0PEBVCVisualTree@@_NPEAVCMILMatrix@@@Z
 *     ?DrawVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCOcclusionContext@@W4Enum@ClearMode@@MPEAVCVisual@@@Z
 *     ?GetBounds@CVisual@@QEBAAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCVisualTree@@@Z
 *     ?PushRenderOptionsInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBUMilRenderOptions@@_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCaptureRenderTarget::RenderCursors_::_21_::_lambda_2_::operator()(
        CCaptureRenderTarget **a1,
        const struct CVisual *a2,
        struct CVisualTree *a3)
{
  CCaptureRenderTarget *v6; // rbx
  CCaptureRenderTarget *v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // rax
  int v10; // ebx
  __int64 v11; // rdx
  CCaptureRenderTarget *v13; // rax
  const struct CVisualTree **v14; // r9
  const struct CVisual **v15; // r8
  CCaptureRenderTarget *v16; // rcx
  float *v17; // rdx
  CCaptureRenderTarget *v18; // rcx
  __int64 Bounds; // rax
  CDrawingContext **v20; // rcx
  struct CVisualTree *v21; // rdx
  __int64 v22; // r8
  const char *v23; // r9
  __int128 v24; // [rsp+40h] [rbp-59h] BYREF
  __int64 v25; // [rsp+50h] [rbp-49h]
  __int128 v26; // [rsp+60h] [rbp-39h] BYREF
  __int64 v27; // [rsp+70h] [rbp-29h]
  int v28; // [rsp+A0h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  if ( CVisualTree::_IsInTree(*((_QWORD *)*a1 + 14), (__int64)a2, 0)
    || !CVisualTree::_IsInTree(*(_QWORD *)a1[1], (__int64)a2, 0) )
  {
    return 0LL;
  }
  if ( !*(_BYTE *)a1[2]
    && CCaptureRenderTarget::ComputeCursorTransform(
         *a1,
         a2,
         *(const struct CVisual **)a1[3],
         *(const struct CVisualTree **)a1[1],
         1,
         a1[4]) )
  {
    v6 = *a1;
    v7 = a1[4];
    v8 = *(_QWORD *)a1[5];
    v9 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a1[6] + 144LL))(*(_QWORD *)a1[6]);
    v10 = CDrawingContext::BeginFrame(
            v8,
            (__int64 *)(-(__int64)(v9 != 0) & (v9 + 16)),
            (__int64)v7,
            (CCaptureRenderTarget *)((char *)v6 + 140),
            4,
            0LL);
    if ( v10 < 0 )
    {
      v11 = 499LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\capturerendertarget.cpp",
        (const char *)(unsigned int)v10);
      return (unsigned int)v10;
    }
    v13 = a1[2];
    *(_QWORD *)&v26 = 6LL;
    DWORD2(v26) = 1;
    *(_BYTE *)v13 = 1;
    v10 = CDrawingContext::PushRenderOptionsInternal(
            *(CDrawingContext **)a1[5],
            0LL,
            (const struct MilRenderOptions *)&v26,
            1);
    if ( v10 < 0 )
    {
      v11 = 509LL;
      goto LABEL_7;
    }
    *(_BYTE *)a1[7] = 1;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_CursorDirtyRegions>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_CursorDirtyRegions>::GetImpl'::`2'::impl) )
  {
    Bounds = CVisual::GetBounds((__int64)a2, (__int64)a3);
    v20 = (CDrawingContext **)a1[5];
    v26 = *(_OWORD *)Bounds;
    v27 = *(_QWORD *)(Bounds + 16);
    v10 = CDrawingContext::DrawVisualTree(*v20, v21, (__int64)&v26, 0LL, 0, 0, (__int64)a2);
    if ( v10 < 0 )
    {
      v11 = 551LL;
      goto LABEL_7;
    }
    v18 = a1[4];
    v17 = (float *)&v26;
    goto LABEL_19;
  }
  v10 = CDrawingContext::DrawVisualTree(*(CDrawingContext **)a1[5], a3, (__int64)a2 + 172, 0LL, 0, 0, (__int64)a2);
  if ( v10 < 0 )
  {
    v11 = 523LL;
    goto LABEL_7;
  }
  v14 = (const struct CVisualTree **)a1[1];
  v15 = (const struct CVisual **)a1[3];
  v16 = *a1;
  v28 = 0;
  if ( CCaptureRenderTarget::ComputeCursorTransform(v16, a2, *v15, *v14, 0, (struct CMILMatrix *)&v26) )
  {
    v17 = (float *)((char *)a2 + 172);
    v18 = (CCaptureRenderTarget *)&v26;
LABEL_19:
    v25 = 0LL;
    v24 = 0LL;
    CMILMatrix::Transform3DBoundsHelper<0>((__int64)v18, v17, (float *)&v24);
    CMergedRectBase<4>::Add((unsigned int *)*a1 + 600, (float *)&v24, v22, v23);
  }
  return 0LL;
}
