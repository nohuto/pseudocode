/*
 * XREFs of EtwReplyNotification
 * Callers:
 *     EtwDeliverDataBlock
 * Callees:
 *     NtTraceControl
 *     RtlNtStatusToDosError
 */

ULONG EtwReplyNotification(PETW_NOTIFICATION_HEADER Notification)
{
  ULONG NotificationSize; // r8d
  ULONG result; // eax
  ULONG ReturnLength; // [rsp+40h] [rbp+8h] BYREF

  NotificationSize = Notification->NotificationSize;
  ReturnLength = 0;
  result = NtTraceControl(EtwSendReplyDataBlock, Notification, NotificationSize, 0LL, 0, &ReturnLength);
  if ( result )
  {
    return RtlNtStatusToDosError(result);
  }
  return result;
}
