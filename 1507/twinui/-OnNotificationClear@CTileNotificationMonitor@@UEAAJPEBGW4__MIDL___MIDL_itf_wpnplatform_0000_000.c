/*
 * XREFs of ?OnNotificationClear@CTileNotificationMonitor@@UEAAJPEBGW4__MIDL___MIDL_itf_wpnplatform_0000_0006_0001@@@Z @ 0x18032DD40
 * Callers:
 *     <none>
 * Callees:
 *     ?_ClearAppSpaceNotifications@CTileNotificationMonitor@@AEAAJPEBG@Z @ 0x18032F2DC (-_ClearAppSpaceNotifications@CTileNotificationMonitor@@AEAAJPEBG@Z.c)
 */

int __fastcall CTileNotificationMonitor::OnNotificationClear(
        CTileNotificationMonitor *a1,
        const unsigned __int16 *a2,
        int a3)
{
  int result; // eax

  result = 0;
  if ( a3 == 2 )
    return CTileNotificationMonitor::_ClearBadgeNotifications(a1, a2);
  if ( a3 == 1 )
    return CTileNotificationMonitor::_ClearAppSpaceNotifications(a1, a2);
  return result;
}
