/*
 * XREFs of ?DrawVisualTree@CSubDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEBVCMILMatrix@@PEBVCOcclusionContext@@@Z
 * Callers:
 *     ?DrawSubVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 * Callees:
 *     ?BeginFrame@CSubDrawingContext@@AEAAJAEBVCMILMatrix@@@Z
 *     ?DrawVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCOcclusionContext@@W4Enum@ClearMode@@MPEAVCVisual@@@Z
 *     ?EndFrame@CSubDrawingContext@@AEAAX_N@Z
 *     ?Initialize@CSubDrawingContext@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CSubDrawingContext::DrawVisualTree(
        CDrawingContext **this,
        struct CVisualTree *a2,
        __int64 a3,
        const struct CMILMatrix *a4)
{
  signed __int32 v7; // eax
  int v8; // ebx
  signed __int32 v9; // eax
  signed __int32 v10; // eax

  if ( this[1] || (v7 = CSubDrawingContext::Initialize((CSubDrawingContext *)this), v8 = v7, v7 >= 0) )
  {
    v9 = CSubDrawingContext::BeginFrame((CSubDrawingContext *)this, a4);
    v8 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x27u, 0LL);
    }
    else
    {
      v10 = CDrawingContext::DrawVisualTree(this[1], a2, 0, 0, 0LL);
      v8 = v10;
      if ( v10 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x31u, 0LL);
      }
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x24u, 0LL);
  }
  CSubDrawingContext::EndFrame((CSubDrawingContext *)this, v8 < 0);
  return (unsigned int)v8;
}
