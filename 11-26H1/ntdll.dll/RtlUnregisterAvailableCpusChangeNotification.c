/*
 * XREFs of RtlUnregisterAvailableCpusChangeNotification
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeHeap_0
 *     RtlUnsubscribeWnfNotificationWaitForCompletion
 */

LOGICAL __fastcall RtlUnregisterAvailableCpusChangeNotification(__int64 *BaseAddress)
{
  RtlUnsubscribeWnfNotificationWaitForCompletion(*BaseAddress);
  return RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
}
