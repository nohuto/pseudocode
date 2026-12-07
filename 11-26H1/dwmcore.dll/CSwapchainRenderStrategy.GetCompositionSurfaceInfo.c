/*
 * XREFs of ?GetCompositionSurfaceInfo@CSwapchainRenderStrategy@@UEBAPEAVCCompositionSurfaceInfo@@PEBVCSurfaceBrush@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSurface@CSurfaceBrush@@QEBAPEAVCResource@@XZ
 */

struct CCompositionSurfaceInfo *__fastcall CSwapchainRenderStrategy::GetCompositionSurfaceInfo(
        CSwapchainRenderStrategy *this,
        const struct CSurfaceBrush *a2)
{
  return (struct CCompositionSurfaceInfo *)*((_QWORD *)CSurfaceBrush::GetSurface(a2) + 12);
}
