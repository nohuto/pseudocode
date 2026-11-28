/*
 * XREFs of ?_SetProgressToNormal@COperationStatusTile@@AEAAXXZ @ 0x180341E84
 * Callers:
 *     ?OnDiscovering@COperationStatusTile@@UEAAXXZ @ 0x180333370 (-OnDiscovering@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnExecuting@COperationStatusTile@@UEAAXXZ @ 0x180333D70 (-OnExecuting@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnIndeterminate@COperationStatusTile@@UEAAXXZ @ 0x180334030 (-OnIndeterminate@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     ?_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ @ 0x18033B8F0 (-_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ.c)
 *     ?_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z @ 0x180342684 (-_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z.c)
 *     ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x180343110 (-_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 */

void __fastcall COperationStatusTile::_SetProgressToNormal(OperationTileElement **this, __int64 a2)
{
  HWND ProgressHWND; // rax
  OperationTileElement *v4; // rbx
  unsigned int v5; // r8d

  ProgressHWND = (HWND)OperationTileElement::_GetProgressHWND(this[19], a2);
  SendMessageW(ProgressHWND, 0x410u, 1uLL, 0LL);
  v4 = this[21];
  v5 = *((_DWORD *)v4 + 50);
  *((_BYTE *)v4 + 121) = 1;
  *((_BYTE *)v4 + 2020) = 0;
  COperationStatusTileRateChart::_UpdateColors(v4, 1, v5);
  COperationStatusTileRateChartAccessibilityHelper::_SetToState((char *)v4 + 880, 0LL);
  COperationStatusTileRateChart::_RefreshCore((HWND *)v4, *((_BYTE *)v4 + 2021) != 0 ? 2 : 0);
}
