/*
 * XREFs of ?RenderEffect@CTreeEffectLayer@@AEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBUD2D_SIZE_F@@@Z
 * Callers:
 *     ?RenderLayer@CTreeEffectLayer@@EEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?DrawBitmapRealization@CDrawingContext@@QEAAJPEAVIBitmapRealization@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVMILMatrix3x2@@M@Z
 *     ?GetClipBoundsWorld@CDrawingContext@@QEBAXPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?GetMaskForLayerVisualNoRef@CDropShadow@@QEAAPEAVCBrush@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Pop@?$CWatermarkStack@PEAX$01$01$09@@QEAA_NPEAPEAX@Z
 *     ?Pop@CBaseClipStack@@QEAAXXZ
 *     ?PopLayerTransformFromExplicitSurfaceInput@CTreeEffectLayer@@AEAAXXZ
 *     ?PopTransformInternal@CDrawingContext@@IEAAX_N@Z
 *     ?PushEffectiveAlphaForNode@CDrawingContext@@AEAAJPEBVCVisual@@M_N@Z
 *     ?PushGpuClipRectInternal@CDrawingContext@@AEAAJPEBVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4D2D1_ANTIALIAS_MODE@@_N@Z
 *     ?PushLayerTransformOnExplicitSurfaceInput@CTreeEffectLayer@@AEAAXXZ
 *     ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTreeEffectLayer::RenderEffect(
        CTreeEffectLayer *this,
        const void **a2,
        struct CMILMatrix *a3,
        __m128 *a4,
        struct D2D_SIZE_F *a5)
{
  char v8; // r12
  char v9; // r15
  signed __int32 v10; // eax
  unsigned int v11; // edi
  int v12; // eax
  __int64 v13; // r9
  __int64 v14; // rax
  __int64 v15; // r14
  unsigned int v16; // eax
  int v17; // eax
  CDropShadow *v19; // rcx
  float v20; // xmm2_4
  float v21; // xmm6_4
  __m128i v22; // xmm1
  __int64 v23; // rcx
  float v24; // xmm0_4
  FLOAT v25; // xmm4_4
  double v26; // xmm2_8
  double v27; // xmm2_8
  float v28; // xmm0_4
  float v29; // xmm0_4
  float v30; // xmm0_4
  int v31; // eax
  DWORD v32; // r9d
  __int64 v33; // rax
  const void **v34; // rdx
  unsigned int v35; // [rsp+20h] [rbp-51h]
  float v36; // [rsp+30h] [rbp-41h] BYREF
  __int64 v37; // [rsp+34h] [rbp-3Dh]
  float v38; // [rsp+3Ch] [rbp-35h]
  float v39; // [rsp+40h] [rbp-31h]
  float v40; // [rsp+44h] [rbp-2Dh]
  struct D2D_RECT_F v41; // [rsp+48h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+57h]

  v8 = 0;
  v9 = 0;
  v41 = 0LL;
  if ( !*((_QWORD *)this + 32) )
  {
    v11 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x2BAu, 0LL);
    return v11;
  }
  v10 = CDrawingContext::PushGpuClipRectInternal((__int64)a2, 0LL, a4, 1LL, 0);
  v11 = v10;
  if ( v10 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x2BDu, 0LL);
    return v11;
  }
  CDrawingContext::GetClipBoundsWorld((__int64)a2, &v41.left);
  if ( v41.right > v41.left && v41.bottom > v41.top )
  {
    v12 = CDrawingContext::PushTransformInternal(a2, 0LL, a3, 0, 1);
    v11 = v12;
    if ( v12 < 0 )
    {
      v35 = 714;
    }
    else
    {
      v8 = 1;
      LOBYTE(v13) = 1;
      v12 = CDrawingContext::PushEffectiveAlphaForNode((CDrawingContext *)a2, 0LL, 1.0, v13);
      v11 = v12;
      if ( v12 >= 0 )
      {
        ++*((_DWORD *)a2 + 161);
        v9 = 1;
        if ( g_LockAndReadLayer )
        {
          v33 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 144LL))(*((_QWORD *)this + 1));
          if ( a2 )
          {
            v34 = a2 + 2;
          }
          else
          {
            v34 = 0LL;
          }
          (*(void (__fastcall **)(__int64, const void **))(*(_QWORD *)v33 + 112LL))(v33, v34);
        }
        v14 = *((_QWORD *)this + 32);
        if ( *((_QWORD *)this + 31) )
        {
          v15 = *(_QWORD *)(v14 + 680);
          if ( !v15 )
          {
            goto LABEL_11;
          }
          CTreeEffectLayer::PushLayerTransformOnExplicitSurfaceInput(this);
          *(_QWORD *)(v15 + 8) = this;
          v16 = (*(__int64 (__fastcall **)(_QWORD, const void **, struct D2D_SIZE_F *, _QWORD))(**((_QWORD **)this + 31)
                                                                                              + 208LL))(
                  *((_QWORD *)this + 31),
                  a2,
                  a5,
                  0LL);
          *(_QWORD *)(v15 + 8) = 0LL;
          v11 = v16;
          CTreeEffectLayer::PopLayerTransformFromExplicitSurfaceInput(this);
          if ( (v11 & 0x80000000) == 0 )
          {
            goto LABEL_11;
          }
          v35 = 745;
        }
        else
        {
          v19 = *(CDropShadow **)(v14 + 672);
          if ( !v19 || CDropShadow::GetMaskForLayerVisualNoRef(v19) )
          {
            goto LABEL_11;
          }
          v20 = *((float *)this + 57);
          v21 = *((float *)this + 58);
          v22 = _mm_cvtsi32_si128(*((_DWORD *)this + 4));
          v23 = *((_QWORD *)this + 1);
          v24 = (float)*((int *)this + 5);
          v37 = 0LL;
          v41.top = v21 - v24;
          v25 = (float)(v21 - v24) + *((float *)this + 60);
          v41.left = v20 - _mm_cvtepi32_ps(v22).m128_f32[0];
          v26 = a5->width - 0.0;
          v41.right = v41.left + *((float *)this + 59);
          v41.bottom = v25;
          v27 = v26 / (v41.right - v41.left);
          v28 = v27;
          v22.m128i_i32[0] = LODWORD(a5->height);
          v36 = v28;
          v29 = 0.0 - v27 * v41.left;
          v39 = v29;
          *(double *)v22.m128i_i64 = (*(float *)v22.m128i_i32 - 0.0) / (v25 - v41.top);
          v30 = *(double *)v22.m128i_i64;
          v38 = v30;
          v40 = 0.0 - v41.top * *(double *)v22.m128i_i64;
          v31 = CDrawingContext::DrawBitmapRealization(
                  (CDrawingContext *)a2,
                  (v23 + 8) & -(__int64)(v23 != 0),
                  &v41,
                  (__int64)&v36,
                  SLODWORD(FLOAT_1_0));
          v11 = v31;
          if ( v31 >= 0 )
          {
            v11 = 0;
            goto LABEL_11;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2230LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\drawingcontext.cpp",
            (const char *)(unsigned int)v31);
          v35 = 774;
        }
        v32 = v11;
        goto LABEL_23;
      }
      v35 = 717;
    }
    v32 = v12;
LABEL_23:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v32, v35, 0LL);
  }
LABEL_11:
  CBaseClipStack::Pop((CBaseClipStack *)(a2 + 388));
  --*((_QWORD *)a2[93] - 23);
  *((_BYTE *)a2 + 8065) = 1;
  if ( v9 )
  {
    --*((_DWORD *)a2 + 161);
    v17 = *((_DWORD *)a2 + 66);
    if ( v17 )
    {
      *((_DWORD *)a2 + 66) = v17 - 1;
    }
    CWatermarkStack<void *,2,2,10>::Pop((__int64)(a2 + 394));
  }
  if ( v8 )
  {
    CDrawingContext::PopTransformInternal((CDrawingContext *)a2, 1);
  }
  return v11;
}
