/*
 * XREFs of ?BeginCheckNotificationCapable@CTileNotifications@@UEAAJPEBG@Z @ 0x18033D090
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureValidNotificationManager@CTileNotifications@@QEAAJXZ @ 0x18033D364 (-EnsureValidNotificationManager@CTileNotifications@@QEAAJXZ.c)
 *     ?MessageCheckNotificationCapable@CTileNotificationsMessageHandler@@QEAAJPEBG@Z @ 0x18033E548 (-MessageCheckNotificationCapable@CTileNotificationsMessageHandler@@QEAAJPEBG@Z.c)
 */

int __fastcall CTileNotifications::BeginCheckNotificationCapable(
        CTileNotificationsMessageHandler **this,
        const unsigned __int16 *a2)
{
  int result; // eax

  result = CTileNotifications::EnsureValidNotificationManager((CTileNotifications *)this);
  if ( result >= 0 )
    return CTileNotificationsMessageHandler::MessageCheckNotificationCapable(this[8], a2);
  return result;
}
