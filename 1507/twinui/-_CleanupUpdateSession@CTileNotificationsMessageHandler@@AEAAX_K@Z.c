/*
 * XREFs of ?_CleanupUpdateSession@CTileNotificationsMessageHandler@@AEAAX_K@Z @ 0x18033F0B8
 * Callers:
 *     ??1CTileNotificationsMessageHandler@@UEAA@XZ @ 0x18033E278 (--1CTileNotificationsMessageHandler@@UEAA@XZ.c)
 *     ?_CleanupSingleMessage@CTileNotificationsMessageHandler@@AEAAXAEBUtagMSG@@@Z @ 0x18033F048 (-_CleanupSingleMessage@CTileNotificationsMessageHandler@@AEAAXAEBUtagMSG@@@Z.c)
 *     ?_OnUpdateSession@CTileNotificationsMessageHandler@@AEAAJ_K_J@Z @ 0x18033F740 (-_OnUpdateSession@CTileNotificationsMessageHandler@@AEAAJ_K_J@Z.c)
 * Callees:
 *     ??_ETileSessionControl@@QEAAPEAXI@Z @ 0x18033E388 (--_ETileSessionControl@@QEAAPEAXI@Z.c)
 */

void __fastcall CTileNotificationsMessageHandler::_CleanupUpdateSession(
        CTileNotificationsMessageHandler *this,
        TileSessionControl *a2)
{
  if ( a2 )
    TileSessionControl::`vector deleting destructor'(a2);
}
