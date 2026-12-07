/*
 * XREFs of ?CanUseCVI@CVisualBitmap@@AEAA_NPEAVCDrawingContext@@@Z
 * Callers:
 *     ?Draw@CVisualBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ?EnsureCachedVisualImage@CVisualBitmap@@AEAAJXZ
 *     ?IsIn3DMode@CDrawingContext@@QEBA_NXZ
 */

char __fastcall CVisualBitmap::CanUseCVI(struct CComposition **this, struct CDrawingContext *a2)
{
  char v2; // bl
  struct CComposition **v3; // r8

  v2 = 0;
  v3 = this;
  if ( !*((_DWORD *)a2 + 59) || *((_DWORD *)a2 + 60) || *((_DWORD *)a2 + 61) || CDrawingContext::IsIn3DMode(a2) )
  {
    return (int)CVisualBitmap::EnsureCachedVisualImage(v3) >= 0;
  }
  return v2;
}
