/*
 * XREFs of RtlUnsubscribeWnfStateChangeNotification
 * Callers:
 *     RtlUnsubscribeWnfNotificationWaitForCompletion
 *     RtlUnsubscribeWnfNotificationWithCompletionCallback
 * Callees:
 *     RtlpRemoveUserSubFromNameSub
 *     RtlUnsubscribeWnfNotificationWaitForCompletion
 */

NTSTATUS RtlUnsubscribeWnfStateChangeNotification(PWNF_USER_SUBSCRIPTION SubscriptionHandle)
{
  int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( *((_QWORD *)SubscriptionHandle + 11)
    || *((_QWORD *)SubscriptionHandle + 12)
    || LODWORD(NtCurrentTeb()->ClientId.UniqueThread) == *((_DWORD *)SubscriptionHandle + 34) )
  {
    return RtlpRemoveUserSubFromNameSub(*((_QWORD *)SubscriptionHandle + 3), (__int64)SubscriptionHandle, &v2);
  }
  else
  {
    return RtlUnsubscribeWnfNotificationWaitForCompletion((__int64)SubscriptionHandle);
  }
}
