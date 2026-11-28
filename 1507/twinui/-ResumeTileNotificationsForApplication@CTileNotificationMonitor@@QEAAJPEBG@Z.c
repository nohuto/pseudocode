/*
 * XREFs of ?ResumeTileNotificationsForApplication@CTileNotificationMonitor@@QEAAJPEBG@Z @ 0x18032ED4C
 * Callers:
 *     ?EnableNotificationsForApplication@CLiveTileDataProvider@@UEAAJPEBG@Z @ 0x180326FA0 (-EnableNotificationsForApplication@CLiveTileDataProvider@@UEAAJPEBG@Z.c)
 *     ?UpdateTile@CLiveTileDataProvider@@UEAAJPEAUIShellItem@@PEBW4TILE_LAYOUT_SIZE@@@Z @ 0x180327EF0 (-UpdateTile@CLiveTileDataProvider@@UEAAJPEAUIShellItem@@PEBW4TILE_LAYOUT_SIZE@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_EnsureTileNotifications@CTileNotificationMonitor@@AEAAJXZ @ 0x18032FBC0 (-_EnsureTileNotifications@CTileNotificationMonitor@@AEAAJXZ.c)
 */

__int64 __fastcall CTileNotificationMonitor::ResumeTileNotificationsForApplication(
        CTileNotificationMonitor *this,
        const unsigned __int16 *a2)
{
  __int64 result; // rax

  result = CTileNotificationMonitor::_EnsureTileNotifications(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *))(**((_QWORD **)this + 6) + 72LL))(
             *((_QWORD *)this + 6),
             a2);
  return result;
}
