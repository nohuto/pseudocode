/*
 * XREFs of ?_UpdateTileTimers@CTileController@@AEAAJW4TILE_TIMERS@@_N@Z @ 0x180116FA4
 * Callers:
 *     ?OnResize@CTileController@@UEAAXXZ @ 0x180116C80 (-OnResize@CTileController@@UEAAXXZ.c)
 *     ?OnScrolled@CTileController@@UEAAXXZ @ 0x180116F20 (-OnScrolled@CTileController@@UEAAXXZ.c)
 *     ?EndContentTransition@CTileController@@UEAAJXZ @ 0x18058BAE0 (-EndContentTransition@CTileController@@UEAAJXZ.c)
 *     ?OnAppSpaceAnimationCompleted@CTileController@@UEAAJXZ @ 0x18058D630 (-OnAppSpaceAnimationCompleted@CTileController@@UEAAJXZ.c)
 *     ?OnTileRetryNeeded@CTileController@@UEAAJPEBGJ@Z @ 0x18058E7B0 (-OnTileRetryNeeded@CTileController@@UEAAJPEBGJ@Z.c)
 *     ?OnTilesLayoutUpdated@CTileController@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x18058EEF0 (-OnTilesLayoutUpdated@CTileController@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 *     ?OnTilesRemoved@CTileController@@UEAAJ_KPEBI@Z @ 0x18058F200 (-OnTilesRemoved@CTileController@@UEAAJ_KPEBI@Z.c)
 *     ?OnZoomOperationCompleted@CTileController@@UEAAXXZ @ 0x18058F570 (-OnZoomOperationCompleted@CTileController@@UEAAXXZ.c)
 *     ?_UpdateTileData@CTileController@@AEAAJPEAUITileData@@@Z @ 0x18059236C (-_UpdateTileData@CTileController@@AEAAJPEAUITileData@@@Z.c)
 * Callees:
 *     ?UpdateTimers@CTimedTileEventDispatcher@@UEAAJW4TILE_TIMERS@@H@Z @ 0x180114D20 (-UpdateTimers@CTimedTileEventDispatcher@@UEAAJW4TILE_TIMERS@@H@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::_UpdateTileTimers(__int64 a1, int a2, char a3)
{
  __int64 v3; // rdi
  unsigned int v4; // ebx
  __int64 (__fastcall *v5)(__int64, char, int); // rsi

  v3 = *(_QWORD *)(a1 + 344);
  v4 = 0;
  if ( v3 )
  {
    LOBYTE(v4) = a3 != 0;
    v5 = *(__int64 (__fastcall **)(__int64, char, int))(*(_QWORD *)v3 + 56LL);
    if ( v5 == CTimedTileEventDispatcher::UpdateTimers )
      return (unsigned int)CTimedTileEventDispatcher::UpdateTimers(*(_QWORD *)(a1 + 344), a2, v4);
    else
      return (unsigned int)v5(*(_QWORD *)(a1 + 344), a2, v4);
  }
  return v4;
}
