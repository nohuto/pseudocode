/*
 * XREFs of ?_RefreshShowKeyFocusState@AccountActionsUI@@AEAAX_N@Z @ 0x18046527C
 * Callers:
 *     ?Show@AccountActionsUI@@QEAAJXZ @ 0x180464CD4 (-Show@AccountActionsUI@@QEAAJXZ.c)
 *     ?_HandleHomeAndEndKeys@AccountActionsUI@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x180465058 (-_HandleHomeAndEndKeys@AccountActionsUI@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180135E98 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 */

void __fastcall AccountActionsUI::_RefreshShowKeyFocusState(AccountActionsUI *this)
{
  HWND hWnd; // [rsp+40h] [rbp+18h] BYREF

  if ( (int)DUI_GetElementRootHWND(this, &hWnd) >= 0 )
    SendMessageW(hWnd, 0x127u, 0x10002uLL, 0LL);
}
