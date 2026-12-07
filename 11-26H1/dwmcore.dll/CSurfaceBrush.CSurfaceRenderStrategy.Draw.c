/*
 * XREFs of ?Draw@CSurfaceRenderStrategy@CSurfaceBrush@@UEBAJPEAV2@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Draw@CContent@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSurfaceBrush::CSurfaceRenderStrategy::Draw(
        CSurfaceBrush::CSurfaceRenderStrategy *this,
        struct CSurfaceBrush *a2,
        struct CDrawingContext *a3,
        const struct D2D_SIZE_F *a4,
        struct CDrawListCache *a5)
{
  float width; // xmm0_4
  signed __int32 v9; // ebx
  signed __int32 v11; // ebp
  char v12; // [rsp+58h] [rbp+20h] BYREF

  width = a4->width;
  v12 = 0;
  if ( width <= 0.0
    || a4->height <= 0.0
    || !(*(unsigned __int8 (__fastcall **)(struct CSurfaceBrush *, struct CDrawingContext *, char *))(*(_QWORD *)a2 + 320LL))(
          a2,
          a3,
          &v12)
    || v12 )
  {
    return 0LL;
  }
  if ( !*((_BYTE *)a2 + 96)
    || *((_QWORD *)a2 + 10)
    || (v11 = (*(__int64 (__fastcall **)(struct CSurfaceBrush *, _QWORD))(*(_QWORD *)a2 + 352LL))(a2, 0LL), v11 >= 0) )
  {
    v9 = CContent::Draw(a2, a3, a4, a5);
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F7C70, 3u, v9, 0x7Du, 0LL);
      return (unsigned int)v9;
    }
    return 0LL;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F7C70, 3u, v11, 0x7Au, 0LL);
  return (unsigned int)v11;
}
