/*
 * XREFs of ?BeginGetNotifications@CTileNotifications@@UEAAJW4TILE_SUBSCRIPTION_OPTIONS@@IPEBUtagTILE_NOTIFICATION_REQUEST@@@Z @ 0x18033D110
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureValidNotificationManager@CTileNotifications@@QEAAJXZ @ 0x18033D364 (-EnsureValidNotificationManager@CTileNotifications@@QEAAJXZ.c)
 *     ?MessageGetNotifications@CTileNotificationsMessageHandler@@QEAAJW4TILE_SUBSCRIPTION_OPTIONS@@IPEBUtagTILE_NOTIFICATION_REQUEST@@@Z @ 0x18033E630 (-MessageGetNotifications@CTileNotificationsMessageHandler@@QEAAJW4TILE_SUBSCRIPTION_OPTIONS@@IPE.c)
 */

__int64 __fastcall CTileNotifications::BeginGetNotifications(
        CTileNotifications *a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4)
{
  __int64 result; // rax

  result = CTileNotifications::EnsureValidNotificationManager(a1);
  if ( (int)result >= 0 )
    return CTileNotificationsMessageHandler::MessageGetNotifications(*((_QWORD *)a1 + 8), a2, a3, a4);
  return result;
}
