/*
 * XREFs of ?_OnTileResized@CTileController@@AEAAXIW4TILE_LAYOUT_SIZE@@@Z @ 0x180591464
 * Callers:
 *     ?OnTilesLayoutUpdated@CTileController@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x18058EEF0 (-OnTilesLayoutUpdated@CTileController@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::_OnTileResized(__int64 a1, unsigned int a2, unsigned int a3)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 144) + 552LL))(*(_QWORD *)(a1 + 144), a2, a3);
  return CTileController::_PerformRealization(a1, 0);
}
