/*
 * XREFs of ??1?$unique_ptr@VCColorDrawListBrush@@U?$default_delete@VCColorDrawListBrush@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?GetInputBrushParameters@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@IIPEAUEffectInput@@@Z
 *     ?UpdateDrawListCache@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@PEBVCDrawListBrush@@PEAUEffectStage@@IPEAVCDrawListCache@@@Z
 * Callees:
 *     ??R?$default_delete@VCColorDrawListBrush@@@std@@QEBAXPEAVCColorDrawListBrush@@@Z
 */

void __fastcall std::unique_ptr<CColorDrawListBrush>::~unique_ptr<CColorDrawListBrush>(struct CColorDrawListBrush *a1)
{
  if ( *(_QWORD *)a1 )
  {
    std::default_delete<CColorDrawListBrush>::operator()(a1, *(_QWORD **)a1);
  }
}
