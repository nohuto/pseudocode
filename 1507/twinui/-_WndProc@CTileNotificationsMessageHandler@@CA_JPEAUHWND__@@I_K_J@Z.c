/*
 * XREFs of ?_WndProc@CTileNotificationsMessageHandler@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18033FC70
 * Callers:
 *     <none>
 * Callees:
 *     ?_DispatchOrQueueMessage@CTileNotificationsMessageHandler@@AEAAXI_K_J@Z @ 0x18033F0D4 (-_DispatchOrQueueMessage@CTileNotificationsMessageHandler@@AEAAXI_K_J@Z.c)
 */

LRESULT __fastcall CTileNotificationsMessageHandler::_WndProc(HWND a1, UINT a2, WPARAM a3, LPARAM a4)
{
  __int64 v7; // rbx
  CTileNotificationsMessageHandler *WindowLongPtrW; // rax

  if ( a2 == 2 )
  {
    SetWindowLongPtrW(a1, 0, 0LL);
    return 0LL;
  }
  else if ( a2 == 536 || a2 - 1025 <= 7 )
  {
    WindowLongPtrW = (CTileNotificationsMessageHandler *)GetWindowLongPtrW(a1, 0);
    v7 = 0LL;
    if ( WindowLongPtrW )
      CTileNotificationsMessageHandler::_DispatchOrQueueMessage(WindowLongPtrW, a2, a3, a4);
  }
  else
  {
    return DefWindowProcW(a1, a2, a3, a4);
  }
  return v7;
}
