/*
 * XREFs of ?CreateVisualSurfaceProxyFromSharedHandle@CCompositor@@QEAAJPEAXPEAPEAVCVisualSurfaceProxy@@@Z
 * Callers:
 *     ?SetBlurredWallpaperSurface@CWindowList@@UEAAJPEAXPEBUtagRECT@@@Z
 * Callees:
 *     ??$CreateFromSharedHandle@VCVisualSurfaceProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAXPEAPEAVCVisualSurfaceProxy@@@Z
 */

__int64 __fastcall CCompositor::CreateVisualSurfaceProxyFromSharedHandle(
        struct IDwmChannel **this,
        __int64 a2,
        struct CVisualSurfaceProxy **a3)
{
  return CResourceProxy::CreateFromSharedHandle<CVisualSurfaceProxy>(this[3], a2, a3);
}
