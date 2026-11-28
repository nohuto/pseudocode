/*
 * XREFs of ?_SetProgressToPause@COperationStatusTile@@AEAAXXZ @ 0x180341F04
 * Callers:
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ @ 0x1803348D0 (-OnPaused@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     ?_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ @ 0x18033B8F0 (-_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ.c)
 *     ?_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z @ 0x180342684 (-_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z.c)
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ @ 0x180342E34 (-_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x180343110 (-_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 */

void __fastcall COperationStatusTile::_SetProgressToPause(OperationTileElement **this, __int64 a2)
{
  HWND ProgressHWND; // rax
  OperationTileElement *v4; // rbx
  unsigned int v5; // r8d

  ProgressHWND = (HWND)OperationTileElement::_GetProgressHWND(this[19], a2);
  SendMessageW(ProgressHWND, 0x410u, 3uLL, 0LL);
  v4 = this[21];
  v5 = *((_DWORD *)v4 + 50);
  *((_BYTE *)v4 + 121) = 0;
  *((_BYTE *)v4 + 2020) = 1;
  COperationStatusTileRateChart::_UpdateColors(v4, 2, v5);
  COperationStatusTileRateChart::_TryStopRefreshing(v4);
  COperationStatusTileRateChartAccessibilityHelper::_SetToState((char *)v4 + 880, 1LL);
  COperationStatusTileRateChart::_RefreshCore((HWND *)v4, *((_BYTE *)v4 + 2021) != 0 ? 2 : 0);
}
