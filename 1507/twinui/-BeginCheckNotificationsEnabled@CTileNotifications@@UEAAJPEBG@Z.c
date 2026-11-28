/*
 * XREFs of ?BeginCheckNotificationsEnabled@CTileNotifications@@UEAAJPEBG@Z @ 0x18033D0D0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureValidNotificationManager@CTileNotifications@@QEAAJXZ @ 0x18033D364 (-EnsureValidNotificationManager@CTileNotifications@@QEAAJXZ.c)
 *     ?MessageCheckNotificationsEnabled@CTileNotificationsMessageHandler@@QEAAJPEBG@Z @ 0x18033E5BC (-MessageCheckNotificationsEnabled@CTileNotificationsMessageHandler@@QEAAJPEBG@Z.c)
 */

int __fastcall CTileNotifications::BeginCheckNotificationsEnabled(
        CTileNotificationsMessageHandler **this,
        const unsigned __int16 *a2)
{
  int result; // eax

  result = CTileNotifications::EnsureValidNotificationManager((CTileNotifications *)this);
  if ( result >= 0 )
    return CTileNotificationsMessageHandler::MessageCheckNotificationsEnabled(this[8], a2);
  return result;
}
