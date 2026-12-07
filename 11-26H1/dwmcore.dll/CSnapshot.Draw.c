/*
 * XREFs of ?Draw@CSnapshot@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DrawBitmap@CDrawingContext@@QEAAJPEAVIBitmapResource@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CSnapshot::Draw(
        CSnapshot *this,
        struct CDrawingContext *a2,
        const struct D2D_SIZE_F *a3,
        struct CDrawListCache *a4)
{
  unsigned __int32 v5; // ebx
  __int64 v6; // rdx
  signed __int32 v8; // eax

  v5 = 0;
  v6 = *((_QWORD *)this + 9);
  if ( v6 && !*((_BYTE *)this + 89) )
  {
    *((_BYTE *)this + 89) = 1;
    v8 = CDrawingContext::DrawBitmap(a2, (struct IBitmapResource *)(v6 + 72));
    v5 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x4Au, 0LL);
    }
    *((_BYTE *)this + 89) = 0;
  }
  return v5;
}
