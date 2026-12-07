/*
 * XREFs of ?HasSwapChainContent@CSwapchainRenderStrategy@@UEBA_NPEBVCSurfaceBrush@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSurface@CSurfaceBrush@@QEBAPEAVCResource@@XZ
 *     ?HasSwapChainAttributes@CCompositionSurfaceBitmap@@QEBA_NXZ
 */

char __fastcall CSwapchainRenderStrategy::HasSwapChainContent(
        CSwapchainRenderStrategy *this,
        const struct CSurfaceBrush *a2)
{
  CCompositionSurfaceBitmap *Surface; // rax

  Surface = CSurfaceBrush::GetSurface(a2);
  return CCompositionSurfaceBitmap::HasSwapChainAttributes(Surface);
}
