/*
 * XREFs of ?TileDeliveryTypeFromSubscriptionOptions@TileUtils@@YA?AW4TileDeliveryType@@W4TILE_SUBSCRIPTION_OPTIONS@@@Z @ 0x180324124
 * Callers:
 *     ?ReRequestNotificationsForAllTiles@CTileNotificationMonitor@@QEAAJXZ @ 0x18032EB1C (-ReRequestNotificationsForAllTiles@CTileNotificationMonitor@@QEAAJXZ.c)
 *     ?RegisterForNotificationsSingleTile@CTileNotificationMonitor@@QEAAJPEBGW4TILE_SUBSCRIPTION_OPTIONS@@@Z @ 0x18032EC00 (-RegisterForNotificationsSingleTile@CTileNotificationMonitor@@QEAAJPEBGW4TILE_SUBSCRIPTION_OPTIO.c)
 *     ?_RegisterForNotifications@CTileNotificationMonitor@@AEAAJW4TILE_SUBSCRIPTION_OPTIONS@@_N@Z @ 0x180330970 (-_RegisterForNotifications@CTileNotificationMonitor@@AEAAJW4TILE_SUBSCRIPTION_OPTIONS@@_N@Z.c)
 *     ?MessageGetNotifications@CTileNotificationsMessageHandler@@QEAAJW4TILE_SUBSCRIPTION_OPTIONS@@IPEBUtagTILE_NOTIFICATION_REQUEST@@@Z @ 0x18033E630 (-MessageGetNotifications@CTileNotificationsMessageHandler@@QEAAJW4TILE_SUBSCRIPTION_OPTIONS@@IPE.c)
 *     ?MessageUpdateSession@CTileNotificationsMessageHandler@@QEAAJW4TILE_SUBSCRIPTION_OPTIONS@@IPEBQEBG@Z @ 0x18033EBE4 (-MessageUpdateSession@CTileNotificationsMessageHandler@@QEAAJW4TILE_SUBSCRIPTION_OPTIONS@@IPEBQE.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TileUtils::TileDeliveryTypeFromSubscriptionOptions(char a1)
{
  __int64 result; // rax

  result = (a1 & 2) != 0;
  if ( (a1 & 4) != 0 )
    return (unsigned int)result | 2;
  return result;
}
