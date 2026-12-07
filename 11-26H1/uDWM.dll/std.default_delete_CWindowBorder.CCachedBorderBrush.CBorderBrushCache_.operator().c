/*
 * XREFs of ??R?$default_delete@VCBorderBrushCache@CCachedBorderBrush@CWindowBorder@@@std@@QEBAXPEAVCBorderBrushCache@CCachedBorderBrush@CWindowBorder@@@Z
 * Callers:
 *     ?EnsureBorderBrushCache@CCachedBorderBrush@CWindowBorder@@CAXXZ
 *     _dynamic_atexit_destructor_for__CWindowBorder::CCachedBorderBrush::s_cache__
 * Callees:
 *     ??1CBorderBrushCache@CCachedBorderBrush@CWindowBorder@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::default_delete<CWindowBorder::CCachedBorderBrush::CBorderBrushCache>::operator()(
        __int64 a1,
        void **a2,
        __int64 a3,
        const char *a4)
{
  if ( a2 )
  {
    CWindowBorder::CCachedBorderBrush::CBorderBrushCache::~CBorderBrushCache(a2, (__int64)a2, a3, a4);
    operator delete(a2, (const struct std::nothrow_t *)0x28);
  }
}
