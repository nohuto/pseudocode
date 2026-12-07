/*
 * XREFs of ?_SetProgressToNormal@COperationStatusTile@@AEAAXXZ
 * Callers:
 *     ?OnDiscovering@COperationStatusTile@@UEAAXXZ
 *     ?OnExecuting@COperationStatusTile@@UEAAXXZ
 *     ?OnIndeterminate@COperationStatusTile@@UEAAXXZ
 * Callees:
 *     ?_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z
 *     ?_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z
 *     ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z
 */

void __fastcall COperationStatusTile::_SetProgressToNormal(OperationTileElement **this)
{
  HWND ProgressHWND; // rax
  OperationTileElement *v3; // rbx
  unsigned int v4; // r8d

  ProgressHWND = (HWND)OperationTileElement::_GetProgressHWND(this[19]);
  SendMessageW(ProgressHWND, 0x410u, 1uLL, 0LL);
  v3 = this[22];
  v4 = *((_DWORD *)v3 + 50);
  *((_BYTE *)v3 + 121) = 1;
  *((_BYTE *)v3 + 2028) = 0;
  COperationStatusTileRateChart::_UpdateColors(v3, 1, v4);
  COperationStatusTileRateChartAccessibilityHelper::_SetToState((__int64)v3 + 880, 0);
  COperationStatusTileRateChart::_RefreshCore((HWND *)v3, *((_BYTE *)v3 + 2029) != 0 ? 2 : 0);
}
