/*
 * XREFs of ?RenderIntermediate@CShapeTree@@QEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@1AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@2W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 * Callers:
 *     ?GenerateDrawList@CShapeTree@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?ProduceRealization@CShapeBitmapProducer@@UEBAJPEAVCDrawingContext@@PEAPEAVCCachedRealization@CCachedImageProducer@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?DrawShapes@CShapeTree@@AEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 *     ?InferAffineMatrix@CMILMatrix@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@0@Z
 *     ?PopLayer@CDrawingContext@@QEAAJXZ
 *     ?PopTransformInternal@CDrawingContext@@IEAAX_N@Z
 *     ?PushOffScreenRenderingLayer@CDrawingContext@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_F@@VDisplayId@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     gsl::final_action__CShapeTree::RenderIntermediate_::_2_::_lambda_2___::_final_action__CShapeTree::RenderIntermediate_::_2_::_lambda_2___
 *     gsl::final_action__ShadowHelpers::GenerateMaskIntermediate_::_8_::_lambda_1___::_final_action__ShadowHelpers::GenerateMaskIntermediate_::_8_::_lambda_1___
 */

__int64 __fastcall CShapeTree::RenderIntermediate(
        __m128 *this,
        CDrawingContext *a2,
        struct D2D_SIZE_F *a3,
        unsigned int *a4,
        float *a5,
        float *a6,
        int a7,
        __int64 *a8)
{
  __int64 v12; // rax
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rbx
  int v16; // eax
  __int64 v17; // r9
  unsigned int v18; // esi
  int v19; // eax
  CDrawingContext *v20; // rcx
  const char *v22; // [rsp+38h] [rbp-49h] BYREF
  int v23; // [rsp+40h] [rbp-41h]
  CDrawingContext *v24; // [rsp+48h] [rbp-39h] BYREF
  char v25; // [rsp+50h] [rbp-31h]
  _BYTE v26[64]; // [rsp+58h] [rbp-29h] BYREF
  int v27; // [rsp+98h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+3Fh]
  __int64 v29; // [rsp+D0h] [rbp+4Fh] BYREF

  v29 = 0LL;
  v12 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)a2 + 2) + 16LL))((char *)a2 + 16);
  v23 = 28;
  v22 = "DWM ShapeVisual intermediate";
  v13 = CDrawingContext::PushOffScreenRenderingLayer(
          (__int64)a2,
          (struct CResourceTag *)&v22,
          a4,
          *(_DWORD *)(v12 + 8),
          a7,
          &v29);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      268LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\shapetree.cpp",
      (const char *)(unsigned int)v13);
    if ( v29 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
    }
    return v14;
  }
  else
  {
    v15 = v29;
    v24 = a2;
    v25 = 1;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v29 + 104LL))(v29, 0LL);
    v27 = 0;
    CMILMatrix::InferAffineMatrix((__int64)v26, a5, a6);
    v16 = CDrawingContext::PushTransformInternal((const void **)a2, 0LL, (const struct CMILMatrix *)v26, 0, 1);
    v18 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        282LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\shapetree.cpp",
        (const char *)(unsigned int)v16);
      CDrawingContext::PopLayer(a2);
      if ( v15 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
    }
    else
    {
      v22 = (const char *)a2;
      LOBYTE(v23) = 1;
      v19 = CShapeTree::DrawShapes(this, a2, a3, v17);
      v18 = v19;
      if ( v19 >= 0 )
      {
        *a8 = v15;
        CDrawingContext::PopTransformInternal(a2, 1);
        CDrawingContext::PopLayer(v20);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        289LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\shapetree.cpp",
        (const char *)(unsigned int)v19);
      gsl::final_action__CShapeTree::RenderIntermediate_::_2_::_lambda_2___::_final_action__CShapeTree::RenderIntermediate_::_2_::_lambda_2___((__int64)&v22);
      gsl::final_action__ShadowHelpers::GenerateMaskIntermediate_::_8_::_lambda_1___::_final_action__ShadowHelpers::GenerateMaskIntermediate_::_8_::_lambda_1___((__int64)&v24);
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v29);
    }
    return v18;
  }
}
