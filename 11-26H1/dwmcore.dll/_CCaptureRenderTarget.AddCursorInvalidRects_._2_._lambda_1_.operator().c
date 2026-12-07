/*
 * XREFs of _CCaptureRenderTarget::AddCursorInvalidRects_::_2_::_lambda_1_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__CCaptureRenderTarget::AddCursorInvalidRects_::_2_::_lambda_1__long_CVisual___CVisualTree___::_Do_call
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_CursorDirtyRegions@@@details@wil@@QEAA_NXZ
 *     ?_IsInTree@CVisualTree@@IEBA_NPEBVCVisual@@W4IsInTreeFlags@1@@Z
 *     ?Add@?$CMergedRectBase@$03@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?AddDirtyRect@?$CTargetDirtyBase@$07@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?ComputeCursorTransform@CCaptureRenderTarget@@IEBA_NPEBVCVisual@@0PEBVCVisualTree@@_NPEAVCMILMatrix@@@Z
 *     ?GetBounds@CVisual@@QEBAAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCVisualTree@@@Z
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 */

__int64 __fastcall CCaptureRenderTarget::AddCursorInvalidRects_::_2_::_lambda_1_::operator()(__int64 a1, __int64 a2)
{
  CCaptureRenderTarget *v4; // rcx
  float v5; // xmm0_4
  int v6; // ecx
  unsigned int v7; // eax
  CCaptureRenderTarget *v8; // rcx
  const struct CVisualTree *v9; // r9
  const struct CVisual *v10; // r8
  __int64 v11; // r8
  const char *v12; // r9
  _BYTE *v13; // rax
  const struct D2D_RECT_F *Bounds; // rax
  __int128 v16; // [rsp+38h] [rbp-9h] BYREF
  _BYTE v17[64]; // [rsp+48h] [rbp+7h] BYREF
  int v18; // [rsp+88h] [rbp+47h]

  v4 = *(CCaptureRenderTarget **)a1;
  if ( !*((_BYTE *)v4 + 2264)
    && !CVisualTree::_IsInTree(*((_QWORD *)v4 + 14), a2, 0)
    && CVisualTree::_IsInTree(**(_QWORD **)(a1 + 8), a2, 0) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_CursorDirtyRegions>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_CursorDirtyRegions>::GetImpl'::`2'::impl) )
    {
      v5 = *(float *)(a2 + 192);
      v6 = (v5 <= *(float *)(a2 + 188)) + 1;
      if ( *(float *)(a2 + 180) > *(float *)(a2 + 172) )
      {
        v6 = v5 <= *(float *)(a2 + 188);
      }
      v7 = v6 + 1;
      if ( *(float *)(a2 + 184) > *(float *)(a2 + 176) )
      {
        v7 = v6;
      }
      if ( v7 <= 1 )
      {
        v8 = *(CCaptureRenderTarget **)a1;
        v9 = **(const struct CVisualTree ***)(a1 + 8);
        v10 = **(const struct CVisual ***)(a1 + 16);
        v18 = 0;
        if ( CCaptureRenderTarget::ComputeCursorTransform(
               v8,
               (const struct CVisual *)a2,
               v10,
               v9,
               0,
               (struct CMILMatrix *)v17) )
        {
          v16 = 0LL;
          CMILMatrix::Transform2DBoundsHelper<0>((__int64)v17, (const struct D2D_RECT_F *)(a2 + 172), (float *)&v16);
          CTargetDirtyBase<8>::AddDirtyRect(*(_QWORD *)a1 + 408LL, (float *)&v16);
          CMergedRectBase<4>::Add((unsigned int *)(*(_QWORD *)a1 + 2400LL), (float *)&v16, v11, v12);
        }
        else
        {
          CTargetDirtyBase<8>::SetFullDirty(*(_QWORD *)a1 + 408LL);
        }
      }
    }
    else
    {
      v13 = *(_BYTE **)(a1 + 24);
      v18 = 0;
      if ( !*v13 )
      {
        if ( !CCaptureRenderTarget::ComputeCursorTransform(
                *(CCaptureRenderTarget **)a1,
                (const struct CVisual *)a2,
                **(const struct CVisual ***)(a1 + 16),
                **(const struct CVisualTree ***)(a1 + 8),
                1,
                (struct CMILMatrix *)v17) )
        {
          CTargetDirtyBase<8>::SetFullDirty(*(_QWORD *)a1 + 408LL);
        }
        **(_BYTE **)(a1 + 24) = 1;
      }
      Bounds = (const struct D2D_RECT_F *)CVisual::GetBounds(a2, **(_QWORD **)(a1 + 8));
      v16 = 0LL;
      CMILMatrix::Transform2DBoundsHelper<0>((__int64)v17, Bounds, (float *)&v16);
      CTargetDirtyBase<8>::AddDirtyRect(*(_QWORD *)a1 + 408LL, (float *)&v16);
    }
  }
  return 0LL;
}
