/*
 * XREFs of ??1CGraphicsResourceOwner@@IEAA@XZ
 * Callers:
 *     ??1CAccentAcrylicBlurBehind@@UEAA@XZ
 *     ??1CAnimatedTransitionVisual@@MEAA@XZ
 *     ??1CBorderBrushCache@CCachedBorderBrush@CWindowBorder@@QEAA@XZ
 *     ??1CButtonGlyph@@MEAA@XZ
 *     ??1CDWriteText@@UEAA@XZ
 *     ??1CNoiseSurfaceCache@CAccentAcrylicBlurBehind@@QEAA@XZ
 *     ??1CPrimitiveGroupVisual@@MEAA@XZ
 *     ??1CTetherVisual@@MEAA@XZ
 *     ??1CTouchDragVisual@@MEAA@XZ
 *     ??1CWindowBorder@@UEAA@XZ
 *     ??_ECBitmapSource@@MEAAPEAXI@Z
 *     _CBitmapSource::CBitmapSource_::_1_::dtor$1
 *     _CTouchDragVisual::CTouchDragVisual_::_1_::dtor$1
 * Callees:
 *     ?RemoveResourceOwner@CGraphicsDeviceManager@@QEAAXPEAVCGraphicsResourceOwner@@@Z
 */

void __fastcall CGraphicsResourceOwner::~CGraphicsResourceOwner(
        CGraphicsResourceOwner *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  if ( *((_QWORD *)this + 1) != (((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)) )
  {
    CGraphicsDeviceManager::RemoveResourceOwner(
      *((CGraphicsDeviceManager **)CDesktopManager::s_pDesktopManagerInstance + 7),
      this,
      (__int64)this + 8,
      a4);
  }
}
