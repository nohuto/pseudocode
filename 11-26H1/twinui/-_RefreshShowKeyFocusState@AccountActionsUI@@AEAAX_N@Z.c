/*
 * XREFs of ?_RefreshShowKeyFocusState@AccountActionsUI@@AEAAX_N@Z @ 0x1802EC374
 * Callers:
 *     ?OnListenedInput@AccountActionsUI@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1802EBBB0 (-OnListenedInput@AccountActionsUI@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 *     ?Show@AccountActionsUI@@QEAAJXZ @ 0x1802EBE68 (-Show@AccountActionsUI@@QEAAJXZ.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180378978 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 */

void __fastcall AccountActionsUI::_RefreshShowKeyFocusState(AccountActionsUI *this)
{
  HWND hWnd; // [rsp+40h] [rbp+18h] BYREF

  hWnd = 0LL;
  if ( (int)DUI_GetElementRootHWND(this, &hWnd) >= 0 )
    SendMessageW(hWnd, 0x127u, 0x10002uLL, 0LL);
}
