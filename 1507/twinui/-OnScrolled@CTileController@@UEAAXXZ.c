/*
 * XREFs of ?OnScrolled@CTileController@@UEAAXXZ @ 0x180116F20
 * Callers:
 *     ?UpdateLayout@CTileView@@UEAAJW4GRID_DUI_LAYOUT_EVENT@@@Z @ 0x180118C70 (-UpdateLayout@CTileView@@UEAAJW4GRID_DUI_LAYOUT_EVENT@@@Z.c)
 * Callees:
 *     ?_UpdateTileLayering@CTileController@@AEAAJXZ @ 0x180115748 (-_UpdateTileLayering@CTileController@@AEAAJXZ.c)
 *     ?_ScheduleFullRealization@CTileController@@AEAAXXZ @ 0x180115DEC (-_ScheduleFullRealization@CTileController@@AEAAXXZ.c)
 *     ?_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z @ 0x180115EA0 (-_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z.c)
 *     ?_CalculateRealizationRegion@CTileController@@AEAA?AVCRegion1D@@XZ @ 0x1801165E0 (-_CalculateRealizationRegion@CTileController@@AEAA-AVCRegion1D@@XZ.c)
 *     ?_UpdateTileTimers@CTileController@@AEAAJW4TILE_TIMERS@@_N@Z @ 0x180116FA4 (-_UpdateTileTimers@CTileController@@AEAAJW4TILE_TIMERS@@_N@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileController::OnScrolled(CTileController *this)
{
  CTileController *v1; // rbp
  __int64 v3; // r8
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+30h] [rbp-18h]
  int v7; // [rsp+34h] [rbp-14h]
  char v8; // [rsp+50h] [rbp+8h] BYREF

  v1 = (CTileController *)((char *)this - 24);
  CTileController::_CalculateRealizationRegion((__int64)this - 24, (CRegion1D *)&v4);
  if ( (*((_QWORD *)this + 28) != v5 || *((_DWORD *)this + 58) != v6 || *((_DWORD *)this + 59) != v7)
    && (*((_DWORD *)this + 56) != v6 || *((_DWORD *)this + 57) != v7 || *((_QWORD *)this + 29) != v5) )
  {
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, char *))(**((_QWORD **)this + 7) + 64LL))(
      *((_QWORD *)this + 7),
      1LL,
      0LL,
      &v8);
    CTileController::_PerformRealization((__int64)v1, 5);
    CTileController::_ScheduleFullRealization(v1);
    (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 7) + 72LL))(*((_QWORD *)this + 7), &v8);
    LOBYTE(v3) = 1;
    CTileController::_UpdateTileTimers(v1, 7LL, v3);
    CTileController::_UpdateTileLayering(v1);
  }
}
