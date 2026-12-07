/*
 * XREFs of _dynamic_atexit_destructor_for__CWindowBorder::CCachedBorderBrush::s_cache__
 * Callers:
 *     <none>
 * Callees:
 *     ??R?$default_delete@VCBorderBrushCache@CCachedBorderBrush@CWindowBorder@@@std@@QEBAXPEAVCBorderBrushCache@CCachedBorderBrush@CWindowBorder@@@Z
 */

void __fastcall dynamic_atexit_destructor_for__CWindowBorder::CCachedBorderBrush::s_cache__(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  if ( CWindowBorder::CCachedBorderBrush::s_cache )
  {
    std::default_delete<CWindowBorder::CCachedBorderBrush::CBorderBrushCache>::operator()(
      a1,
      (void **)CWindowBorder::CCachedBorderBrush::s_cache,
      a3,
      a4);
  }
}
