/*
 * XREFs of _CCaptureRenderTarget::ComputeCursorInvalidRects_::_2_::_lambda_1_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__CCaptureRenderTarget::ComputeCursorInvalidRects_::_2_::_lambda_1__long_CVisual___CVisualTree___::_Do_call
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?Add@?$CMergedRectBase@$03@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?ComputeCursorTransform@CCaptureRenderTarget@@IEBA_NPEBVCVisual@@0PEBVCVisualTree@@_NPEAVCMILMatrix@@@Z
 *     ?GetBounds@CVisual@@QEBAAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCVisualTree@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCaptureRenderTarget::ComputeCursorInvalidRects_::_2_::_lambda_1_::operator()(
        CCaptureRenderTarget **a1,
        const struct CVisual *a2)
{
  const struct D2D_RECT_F *Bounds; // rsi
  const struct CVisualTree *v5; // r9
  float top; // xmm0_4
  int v7; // ecx
  unsigned int v8; // eax
  const struct CVisual **v9; // r8
  CCaptureRenderTarget *v10; // rcx
  __int64 v11; // r8
  const char *v12; // r9
  __int128 v14; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v15[64]; // [rsp+40h] [rbp-58h] BYREF
  int v16; // [rsp+80h] [rbp-18h]

  if ( (*(unsigned __int8 (__fastcall **)(CCaptureRenderTarget *))(*(_QWORD *)*a1 + 336LL))(*a1) )
  {
    Bounds = (const struct D2D_RECT_F *)CVisual::GetBounds((__int64)a2, *(_QWORD *)a1[1]);
    top = Bounds[1].top;
    v7 = (top <= Bounds[1].left) + 1;
    if ( Bounds->right > Bounds->left )
    {
      v7 = top <= Bounds[1].left;
    }
    v8 = v7 + 1;
    if ( Bounds->bottom > Bounds->top )
    {
      v8 = v7;
    }
    if ( v8 <= 1 )
    {
      v9 = (const struct CVisual **)a1[2];
      v10 = *a1;
      v16 = 0;
      if ( CCaptureRenderTarget::ComputeCursorTransform(v10, a2, *v9, v5, 0, (struct CMILMatrix *)v15) )
      {
        v14 = 0LL;
        CMILMatrix::Transform2DBoundsHelper<0>((__int64)v15, Bounds, (float *)&v14);
        CMergedRectBase<4>::Add(*(unsigned int **)a1[3], (float *)&v14, v11, v12);
      }
    }
  }
  return 0LL;
}
