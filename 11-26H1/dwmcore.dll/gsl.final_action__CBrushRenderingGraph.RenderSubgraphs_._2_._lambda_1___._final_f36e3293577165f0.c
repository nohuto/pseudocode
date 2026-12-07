/*
 * XREFs of gsl::final_action__CBrushRenderingGraph::RenderSubgraphs_::_2_::_lambda_1___::_final_action__CBrushRenderingGraph::RenderSubgraphs_::_2_::_lambda_1___
 * Callers:
 *     ?RenderSubgraphs@CBrushRenderingGraph@@QEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEBVCDrawListBrush@@IPEAVCDrawListCache@@@Z
 * Callees:
 *     ?CleanupEffectStage@CBrushRenderingGraph@@KAXPEAUEffectStage@@@Z
 */

void __fastcall gsl::final_action__CBrushRenderingGraph::RenderSubgraphs_::_2_::_lambda_1___::_final_action__CBrushRenderingGraph::RenderSubgraphs_::_2_::_lambda_1___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    CBrushRenderingGraph::CleanupEffectStage(*(struct EffectStage **)a1);
  }
}
