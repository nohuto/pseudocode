/*
 * XREFs of ?_CleanupGetNotifications@CTileNotificationsMessageHandler@@AEAAX_K@Z @ 0x18033EFDC
 * Callers:
 *     ?_CleanupSingleMessage@CTileNotificationsMessageHandler@@AEAAXAEBUtagMSG@@@Z @ 0x18033F048 (-_CleanupSingleMessage@CTileNotificationsMessageHandler@@AEAAXAEBUtagMSG@@@Z.c)
 *     ?_OnGetNotifications@CTileNotificationsMessageHandler@@AEAAJ_K_J@Z @ 0x18033F3E8 (-_OnGetNotifications@CTileNotificationsMessageHandler@@AEAAJ_K_J@Z.c)
 * Callees:
 *     ??_ETileRequestControl@@QEAAPEAXI@Z @ 0x18033E350 (--_ETileRequestControl@@QEAAPEAXI@Z.c)
 */

void __fastcall CTileNotificationsMessageHandler::_CleanupGetNotifications(
        CTileNotificationsMessageHandler *this,
        TileRequestControl *a2)
{
  if ( a2 )
    TileRequestControl::`vector deleting destructor'(a2);
}
