/*
 * XREFs of ??0CGraphicsResourceOwner@@IEAA@XZ
 * Callers:
 *     ??0CAccentAcrylicBlurBehind@@QEAA@XZ
 *     ??0CAnimatedTransitionVisual@@IEAA@XZ
 *     ??0CBitmapSource@@IEAA@PEAUIWICBitmapSource@@AEBUtagSIZE@@@Z
 *     ??0CButtonGlyph@@IEAA@XZ
 *     ??0CDWriteText@@AEAA@XZ
 *     ??0CImage@@IEAA@XZ
 *     ??0CPrimitiveGroupVisual@@IEAA@XZ
 *     ??0CTetherVisual@@IEAA@_K@Z
 *     ??0CTouchDragVisual@@IEAA@_K@Z
 *     ??0CWindowBorder@@IEAA@XZ
 *     ?EnsureBorderBrushCache@CCachedBorderBrush@CWindowBorder@@CAXXZ
 *     ?GetBrush@CNoiseSurfaceCache@CAccentAcrylicBlurBehind@@SAJPEAPEAUICompositionBrush@Composition@UI@Windows@@@Z
 * Callees:
 *     ?AddResourceOwner@CGraphicsDeviceManager@@QEAAXPEAVCGraphicsResourceOwner@@@Z
 */

CGraphicsResourceOwner *__fastcall CGraphicsResourceOwner::CGraphicsResourceOwner(
        CGraphicsResourceOwner *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  CGraphicsDeviceManager::AddResourceOwner(
    *((CGraphicsDeviceManager **)CDesktopManager::s_pDesktopManagerInstance + 7),
    this,
    a3,
    a4);
  return this;
}
