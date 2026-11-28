/*
 * XREFs of ?_CleanupSingleMessage@CTileNotificationsMessageHandler@@AEAAXAEBUtagMSG@@@Z @ 0x18033F048
 * Callers:
 *     ?_AddMessageToBacklog@CTileNotificationsMessageHandler@@AEAAXI_K_J@Z @ 0x18033EE90 (-_AddMessageToBacklog@CTileNotificationsMessageHandler@@AEAAXI_K_J@Z.c)
 *     ?_CleanupAllMessages@CTileNotificationsMessageHandler@@AEAAXXZ @ 0x18033EF44 (-_CleanupAllMessages@CTileNotificationsMessageHandler@@AEAAXXZ.c)
 * Callees:
 *     ?_CleanupUpdateSession@CTileNotificationsMessageHandler@@AEAAX_K@Z @ 0x18033F0B8 (-_CleanupUpdateSession@CTileNotificationsMessageHandler@@AEAAX_K@Z.c)
 */

void __fastcall CTileNotificationsMessageHandler::_CleanupSingleMessage(
        CTileNotificationsMessageHandler *this,
        const struct tagMSG *a2)
{
  switch ( a2->message )
  {
    case 0x401u:
      CTileNotificationsMessageHandler::_CleanupUpdateSession(
        (CTileNotificationsMessageHandler *)(a2->message - 1025),
        a2->wParam);
      break;
    case 0x402u:
      CTileNotificationsMessageHandler::_CleanupGetNotifications(
        (CTileNotificationsMessageHandler *)(a2->message - 1026),
        (TileRequestControl *)a2->wParam);
      break;
    case 0x403u:
      CTileNotificationsMessageHandler::_CleanupRequestResources(
        (CTileNotificationsMessageHandler *)(a2->message - 1027),
        (LPVOID *)a2->wParam,
        a2->lParam);
      break;
    default:
      if ( a2->message == 1028 || a2->message == 1029 || a2->message - 1031 <= 1 )
        CoTaskMemFree((LPVOID)a2->wParam);
      break;
  }
}
