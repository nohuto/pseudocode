/*
 * XREFs of ??R?$default_delete@VCNoiseSurfaceCache@CAccentAcrylicBlurBehind@@@std@@QEBAXPEAVCNoiseSurfaceCache@CAccentAcrylicBlurBehind@@@Z
 * Callers:
 *     ?GetBrush@CNoiseSurfaceCache@CAccentAcrylicBlurBehind@@SAJPEAPEAUICompositionBrush@Composition@UI@Windows@@@Z
 *     _dynamic_atexit_destructor_for__CAccentAcrylicBlurBehind::CNoiseSurfaceCache::s_cache__
 * Callees:
 *     ??1CNoiseSurfaceCache@CAccentAcrylicBlurBehind@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::default_delete<CAccentAcrylicBlurBehind::CNoiseSurfaceCache>::operator()(
        __int64 a1,
        CAccentAcrylicBlurBehind::CNoiseSurfaceCache *a2)
{
  if ( a2 )
  {
    CAccentAcrylicBlurBehind::CNoiseSurfaceCache::~CNoiseSurfaceCache(a2);
    operator delete(a2, (const struct std::nothrow_t *)0x20);
  }
}
