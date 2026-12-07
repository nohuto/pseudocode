/*
 * XREFs of ?PreRestoreState@CSuperSampleLayer@@EEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PopRenderOptionsInternal@CDrawingContext@@IEAAX_N@Z
 */

__int64 __fastcall CSuperSampleLayer::PreRestoreState(CSuperSampleLayer *this, struct CDrawingContext *a2)
{
  CDrawingContext::PopRenderOptionsInternal(a2, 0);
  return 0LL;
}
