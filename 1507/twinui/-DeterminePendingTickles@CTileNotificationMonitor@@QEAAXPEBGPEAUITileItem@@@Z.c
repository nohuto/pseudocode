/*
 * XREFs of ?DeterminePendingTickles@CTileNotificationMonitor@@QEAAXPEBGPEAUITileItem@@@Z @ 0x18032CE90
 * Callers:
 *     ?UpdateTileForTickleResult@CLiveTileDataProvider@@UEAAJPEBG@Z @ 0x180328A90 (-UpdateTileForTickleResult@CLiveTileDataProvider@@UEAAJPEBG@Z.c)
 *     ?OnLoadSuccess@CTileNotificationMonitor@@UEAAJPEAUIAppSpace@@PEBGW4TILE_LAYOUT_SIZE@@H@Z @ 0x18032D7F0 (-OnLoadSuccess@CTileNotificationMonitor@@UEAAJPEAUIAppSpace@@PEBGW4TILE_LAYOUT_SIZE@@H@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetNextTickleNotificationState@CTileNotificationMonitor@@QEAAJPEBGPEAW4TICKLE_NEXT_NOTIFICATION_STATE@@@Z @ 0x18032D0C8 (-GetNextTickleNotificationState@CTileNotificationMonitor@@QEAAJPEBGPEAW4TICKLE_NEXT_NOTIFICATION.c)
 */

void __fastcall CTileNotificationMonitor::DeterminePendingTickles(
        CTileNotificationMonitor *this,
        const unsigned __int16 *a2,
        struct ITileItem *a3)
{
  __int64 v4; // rax
  char v5; // [rsp+48h] [rbp+20h] BYREF

  CTileNotificationMonitor::GetNextTickleNotificationState(this, a2, (enum TICKLE_NEXT_NOTIFICATION_STATE *)&v5);
  v4 = *(_QWORD *)a3;
  if ( (v5 & 3) != 0 )
    (*(void (__fastcall **)(struct ITileItem *))(v4 + 560))(a3);
  else
    (*(void (__fastcall **)(struct ITileItem *))(v4 + 568))(a3);
}
