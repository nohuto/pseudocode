/*
 * XREFs of ?RenderMask@CTreeEffectLayer@@AEAAJAEBUD2D_SIZE_F@@PEAVCDrawingContext@@PEAVIRenderTargetBitmap@@@Z
 * Callers:
 *     ?RenderLayer@CTreeEffectLayer@@EEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?DrawBitmapRealization@CDrawingContext@@QEAAJPEAVIBitmapRealization@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVMILMatrix3x2@@M@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTreeEffectLayer::RenderMask(
        CTreeEffectLayer *this,
        const struct D2D_SIZE_F *a2,
        struct CDrawingContext *a3,
        struct IRenderTargetBitmap *a4)
{
  float v8; // xmm1_4
  float height; // xmm2_4
  float v10; // xmm0_4
  float v11; // xmm2_4
  float width; // xmm1_4
  double v13; // xmm1_8
  float v14; // xmm0_4
  float v15; // xmm0_4
  double v16; // xmm1_8
  double v17; // xmm1_8
  float v18; // xmm0_4
  int v19; // eax
  DWORD v20; // ebx
  __int64 v22; // rax
  float v23; // [rsp+30h] [rbp-30h] BYREF
  __int64 v24; // [rsp+34h] [rbp-2Ch]
  float v25; // [rsp+3Ch] [rbp-24h]
  float v26; // [rsp+40h] [rbp-20h]
  _BYTE v27[12]; // [rsp+44h] [rbp-1Ch] BYREF
  float v28; // [rsp+50h] [rbp-10h]
  float v29; // [rsp+54h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  if ( !a4 )
  {
    return 0LL;
  }
  if ( g_LockAndReadLayer )
  {
    v22 = (*(__int64 (__fastcall **)(struct IRenderTargetBitmap *))(*(_QWORD *)a4 + 144LL))(a4);
    (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v22 + 112LL))(
      v22,
      ((unsigned __int64)a3 + 16) & -(__int64)(a3 != 0LL));
  }
  v8 = *((float *)this + 70);
  height = a2->height;
  v10 = a2->width / v8;
  *(_QWORD *)&v27[4] = 0LL;
  v24 = 0LL;
  v11 = height / v8;
  width = a2->width;
  v28 = v10;
  v29 = v11;
  v13 = (width - 0.0) / (v10 - 0.0);
  v14 = v13;
  v23 = v14;
  v15 = 0.0 - v13 * 0.0;
  v16 = a2->height - 0.0;
  v26 = v15;
  v17 = v16 / (v11 - 0.0);
  v18 = v17;
  v25 = v18;
  *(_QWORD *)v27 = COERCE_UNSIGNED_INT(0.0 - v17 * 0.0);
  v19 = CDrawingContext::DrawBitmapRealization(
          a3,
          (__int64)a4 + 8,
          (const struct D2D_RECT_F *)&v27[4],
          (__int64)&v23,
          SLODWORD(FLOAT_1_0));
  v20 = v19;
  if ( v19 >= 0 )
  {
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2230LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\drawingcontext.cpp",
      (const char *)(unsigned int)v19);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v20, 0x34Au, 0LL);
  }
  return v20;
}
