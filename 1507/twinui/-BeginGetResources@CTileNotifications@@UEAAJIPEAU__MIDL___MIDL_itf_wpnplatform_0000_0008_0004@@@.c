/*
 * XREFs of ?BeginGetResources@CTileNotifications@@UEAAJIPEAU__MIDL___MIDL_itf_wpnplatform_0000_0008_0004@@@Z @ 0x18033D170
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureValidNotificationManager@CTileNotifications@@QEAAJXZ @ 0x18033D364 (-EnsureValidNotificationManager@CTileNotifications@@QEAAJXZ.c)
 *     ?MessageRequestResources@CTileNotificationsMessageHandler@@QEAAJIPEAU__MIDL___MIDL_itf_wpnplatform_0000_0008_0004@@@Z @ 0x18033E8C4 (-MessageRequestResources@CTileNotificationsMessageHandler@@QEAAJIPEAU__MIDL___MIDL_itf_wpnplatfo.c)
 */

int __fastcall CTileNotifications::BeginGetResources(
        CTileNotificationsMessageHandler **this,
        unsigned int a2,
        struct __MIDL___MIDL_itf_wpnplatform_0000_0008_0004 *a3)
{
  int result; // eax

  result = -2147024809;
  if ( a2 )
  {
    result = CTileNotifications::EnsureValidNotificationManager((CTileNotifications *)this);
    if ( result >= 0 )
      return CTileNotificationsMessageHandler::MessageRequestResources(this[8], a2, a3);
  }
  return result;
}
