/*
 * XREFs of ??_GCTileNotificationMonitor@@UEAAPEAXI@Z @ 0x18032CD50
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTileNotificationMonitor@@UEAA@XZ @ 0x18032CC9C (--1CTileNotificationMonitor@@UEAA@XZ.c)
 */

CTileNotificationMonitor *__fastcall CTileNotificationMonitor::`scalar deleting destructor'(
        CTileNotificationMonitor *this,
        char a2)
{
  CTileNotificationMonitor::~CTileNotificationMonitor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
