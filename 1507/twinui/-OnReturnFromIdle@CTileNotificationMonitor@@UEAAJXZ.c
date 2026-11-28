/*
 * XREFs of ?OnReturnFromIdle@CTileNotificationMonitor@@UEAAJXZ @ 0x18032E5A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CTileNotificationMonitor::OnReturnFromIdle(CTileNotificationMonitor *this)
{
  return CTileNotificationMonitor::ReRequestNotificationsForAllTiles(this);
}
