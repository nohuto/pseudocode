/*
 * XREFs of ?CreateWithContentRect@CSurfaceDrawListBrush@@SAJAEBVCDrawListBitmap@@USamplerMode@@AEBUD2D_RECT_F@@PEAPEAV1@@Z
 * Callers:
 *     ?CreateDrawListBrush@CShadowMaskProducer@@QEAAJPEAPEAVCDrawListBrush@@@Z
 *     ?CreateShadowOpacityBrush@ShadowIntermediates@CDropShadow@@QEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@MPEAPEAVCDrawListBrush@@@Z
 *     ?GenerateDrawList@CCompositionSurfaceBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CShapeTree@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CVisualBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateIntermediateSurfaceBrush@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAPEAVCSurfaceDrawListBrush@@@Z
 *     ?GetCasterShadowInputBrush@CProjectedShadow@@AEBAJPEAVCDrawingContext@@PEAPEAVCDrawListBrush@@@Z
 *     ?GetLayeredBrushParameters@CCompositionMagnifierBrush@@AEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?ProcessRenderCommands_OffscreenRenderPass@CCpuClipAntialiasSinkContext@@AEAAJPEAVCDrawingContext@@IPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@PEBV?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 * Callees:
 *     ??0CSurfaceDrawListBrush@@IEAA@AEBVCDrawListBitmap@@USamplerMode@@AEBVMatrix3x3@@_N@Z
 *     ?Alloc@?$CThreadLocalObjectCache@VCSurfaceDrawListBrush@@V1@@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSurfaceDrawListBrush::CreateWithContentRect(__int64 *a1, __int64 a2, float *a3, __int64 a4)
{
  __int64 v6; // rcx
  __int64 v7; // rax
  unsigned int v8; // edi
  int v9; // r8^4
  float v12; // xmm7_4
  float v13; // xmm6_4
  _QWORD *v14; // rcx
  __int64 v15; // rax
  __int128 v16; // xmm0
  __int128 v18; // [rsp+38h] [rbp-19h]
  float v19; // [rsp+48h] [rbp-9h] BYREF
  __int64 v20; // [rsp+4Ch] [rbp-5h]
  int v21; // [rsp+54h] [rbp+3h]
  float v22; // [rsp+58h] [rbp+7h]
  int v23; // [rsp+5Ch] [rbp+Bh]
  float v24; // [rsp+60h] [rbp+Fh]
  float v25; // [rsp+64h] [rbp+13h]
  int v26; // [rsp+68h] [rbp+17h]
  __int16 v27; // [rsp+B8h] [rbp+67h] BYREF
  char v28; // [rsp+BAh] [rbp+69h]

  v6 = a1[1];
  LODWORD(v7) = 0;
  v8 = 0;
  v9 = 0;
  if ( v6 )
  {
    v7 = *(_QWORD *)(*(__int64 (__fastcall **)(__int64, __int16 *, _QWORD))(*(_QWORD *)v6 + 32LL))(v6, &v27, 0LL);
    v9 = HIDWORD(v7);
  }
  v20 = 0LL;
  v21 = 0;
  v23 = 0;
  v26 = 1065353216;
  v12 = 1.0 / (float)(int)v7;
  v19 = v12;
  v13 = 1.0 / (float)v9;
  v22 = v13;
  v24 = 0.0 - (float)(v12 * 0.0);
  v25 = 0.0 - (float)(v13 * 0.0);
  v14 = CThreadLocalObjectCache<CSurfaceDrawListBrush,CSurfaceDrawListBrush>::Alloc((unsigned int)v7, a2);
  if ( !v14 )
  {
    *(_QWORD *)a4 = 0LL;
    goto LABEL_8;
  }
  v27 = *(_WORD *)a2;
  v28 = *(_BYTE *)(a2 + 2);
  v15 = CSurfaceDrawListBrush::CSurfaceDrawListBrush((__int64)v14, a1, (__int64)&v27, &v19, 1);
  *(_QWORD *)a4 = v15;
  if ( !v15 )
  {
LABEL_8:
    v8 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x1Fu, 0LL);
    return v8;
  }
  *(_BYTE *)(v15 + 52) = 1;
  v16 = *(_OWORD *)a3;
  *(_DWORD *)(v15 + 48) = 50529027;
  *(_OWORD *)(v15 + 32) = v16;
  *((float *)&v18 + 1) = v13 * a3[1];
  *(float *)&v18 = v12 * *a3;
  *((float *)&v18 + 2) = v12 * a3[2];
  *((float *)&v18 + 3) = v13 * a3[3];
  *(_OWORD *)(*(_QWORD *)a4 + 120LL) = v18;
  return v8;
}
