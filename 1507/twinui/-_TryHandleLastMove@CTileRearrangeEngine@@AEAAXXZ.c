/*
 * XREFs of ?_TryHandleLastMove@CTileRearrangeEngine@@AEAAXXZ @ 0x1802FC188
 * Callers:
 *     ?ZoomLevelChanged@CTileRearrangeEngine@@UEAAXM_N@Z @ 0x18011D230 (-ZoomLevelChanged@CTileRearrangeEngine@@UEAAXM_N@Z.c)
 *     ?SetOverpanAmount@CTileRearrangeEngine@@UEAAXH@Z @ 0x18011D2B0 (-SetOverpanAmount@CTileRearrangeEngine@@UEAAXH@Z.c)
 *     ?OnScrollPositionUpdated@CTileRearrangeEngine@@UEAAX_N@Z @ 0x1802F75A0 (-OnScrollPositionUpdated@CTileRearrangeEngine@@UEAAX_N@Z.c)
 * Callees:
 *     ?_HandleRearrangeMove@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z @ 0x1802F9E7C (-_HandleRearrangeMove@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z.c)
 */

void __fastcall CTileRearrangeEngine::_TryHandleLastMove(CTileRearrangeEngine *this)
{
  if ( *((_DWORD *)this + 64) != -1 && *((_DWORD *)this + 82) == 4 )
    CTileRearrangeEngine::_HandleRearrangeMove(this, (CTileRearrangeEngine *)((char *)this + 264));
}
