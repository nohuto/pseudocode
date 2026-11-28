/*
 * XREFs of ?BeginUpdateSession@CTileNotifications@@UEAAJW4TILE_SUBSCRIPTION_OPTIONS@@IPEBQEBG@Z @ 0x18033D2A0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureValidNotificationManager@CTileNotifications@@QEAAJXZ @ 0x18033D364 (-EnsureValidNotificationManager@CTileNotifications@@QEAAJXZ.c)
 *     ?MessageUpdateSession@CTileNotificationsMessageHandler@@QEAAJW4TILE_SUBSCRIPTION_OPTIONS@@IPEBQEBG@Z @ 0x18033EBE4 (-MessageUpdateSession@CTileNotificationsMessageHandler@@QEAAJW4TILE_SUBSCRIPTION_OPTIONS@@IPEBQE.c)
 */

__int64 __fastcall CTileNotifications::BeginUpdateSession(
        CTileNotifications *a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4)
{
  __int64 result; // rax

  result = CTileNotifications::EnsureValidNotificationManager(a1);
  if ( (int)result >= 0 )
    return CTileNotificationsMessageHandler::MessageUpdateSession(*((_QWORD *)a1 + 8), a2, a3, a4);
  return result;
}
