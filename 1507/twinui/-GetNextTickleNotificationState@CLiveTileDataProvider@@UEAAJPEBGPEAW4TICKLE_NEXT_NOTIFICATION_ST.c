/*
 * XREFs of ?GetNextTickleNotificationState@CLiveTileDataProvider@@UEAAJPEBGPEAW4TICKLE_NEXT_NOTIFICATION_STATE@@@Z @ 0x1803273F0
 * Callers:
 *     ?ExpireTile@CLiveTileDataProvider@@UEAAJPEBG@Z @ 0x180327260 (-ExpireTile@CLiveTileDataProvider@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_EnsureNotificationMonitor@CLiveTileDataProvider@@AEAAJXZ @ 0x18032A1CC (-_EnsureNotificationMonitor@CLiveTileDataProvider@@AEAAJXZ.c)
 *     ?GetNextTickleNotificationState@CTileNotificationMonitor@@QEAAJPEBGPEAW4TICKLE_NEXT_NOTIFICATION_STATE@@@Z @ 0x18032D0C8 (-GetNextTickleNotificationState@CTileNotificationMonitor@@QEAAJPEBGPEAW4TICKLE_NEXT_NOTIFICATION.c)
 */

int __fastcall CLiveTileDataProvider::GetNextTickleNotificationState(
        CTileNotificationMonitor **this,
        const unsigned __int16 *a2,
        enum TICKLE_NEXT_NOTIFICATION_STATE *a3)
{
  int result; // eax

  *(_DWORD *)a3 = 0;
  result = CLiveTileDataProvider::_EnsureNotificationMonitor((CLiveTileDataProvider *)(this - 1));
  if ( result >= 0 )
    return CTileNotificationMonitor::GetNextTickleNotificationState(this[9], a2, a3);
  return result;
}
