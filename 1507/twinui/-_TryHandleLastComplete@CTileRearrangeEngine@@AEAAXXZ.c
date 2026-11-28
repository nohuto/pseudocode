/*
 * XREFs of ?_TryHandleLastComplete@CTileRearrangeEngine@@AEAAXXZ @ 0x1802FC158
 * Callers:
 *     ?ZoomLevelChanged@CTileRearrangeEngine@@UEAAXM_N@Z @ 0x18011D230 (-ZoomLevelChanged@CTileRearrangeEngine@@UEAAXM_N@Z.c)
 * Callees:
 *     ?_HandleRearrangeComplete@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@_N@Z @ 0x1802F9538 (-_HandleRearrangeComplete@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@_N@Z.c)
 */

void __fastcall CTileRearrangeEngine::_TryHandleLastComplete(CTileRearrangeEngine *this)
{
  if ( *((_DWORD *)this + 64) != -1 && *((_DWORD *)this + 82) == 5 )
    CTileRearrangeEngine::_HandleRearrangeComplete(this, (CTileRearrangeEngine *)((char *)this + 264), 1);
}
