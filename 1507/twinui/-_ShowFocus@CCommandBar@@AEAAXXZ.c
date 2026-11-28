/*
 * XREFs of ?_ShowFocus@CCommandBar@@AEAAXXZ @ 0x1802E428C
 * Callers:
 *     ?_SetKeyFocusIfAppropriate@CCommandBar@@AEAAXXZ @ 0x1802E3F30 (-_SetKeyFocusIfAppropriate@CCommandBar@@AEAAXXZ.c)
 *     ?_TryDismiss@CCommandBar@@AEAAXW4CommandBarDismissType@CommandBarTryDismissEvent@@@Z @ 0x1802E499C (-_TryDismiss@CCommandBar@@AEAAXW4CommandBarDismissType@CommandBarTryDismissEvent@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180135E98 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 */

void __fastcall CCommandBar::_ShowFocus(CCommandBar *this)
{
  HWND hWnd; // [rsp+38h] [rbp+10h] BYREF

  if ( (int)DUI_GetElementRootHWND(this, &hWnd) >= 0 )
    SendMessageW(hWnd, 0x127u, 0x10002uLL, 0LL);
}
