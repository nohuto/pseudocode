/*
 * XREFs of ?IsReadyToDraw@CVisualSurfaceRenderStrategy@@UEBA_NPEBVCSurfaceBrush@@PEAVCDrawingContext@@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSurface@CSurfaceBrush@@QEBAPEAVCResource@@XZ
 */

char __fastcall CVisualSurfaceRenderStrategy::IsReadyToDraw(
        CVisualSurfaceRenderStrategy *this,
        const struct CSurfaceBrush *a2,
        struct CDrawingContext *a3,
        bool *a4)
{
  char v4; // bl
  struct CResource *Surface; // rax

  v4 = 0;
  *a4 = 0;
  Surface = CSurfaceBrush::GetSurface(a2);
  if ( *((_QWORD *)Surface + 9) && *((float *)Surface + 46) > 0.0 )
  {
    return *((float *)Surface + 47) > 0.0;
  }
  return v4;
}
