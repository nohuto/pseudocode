/*
 * XREFs of EtwpSendSessionNotification
 * Callers:
 *     EtwpFlushActiveBuffers
 *     EtwpLogger
 *     EtwpStartUmLogger
 *     EtwpStopLoggerInstance
 * Callees:
 *     __security_check_cookie
 *     EtwDeliverDataBlock
 *     memset$thunk$772440563353939046
 */

__int64 __fastcall EtwpSendSessionNotification(__int64 a1, int a2, int a3)
{
  __int16 v3; // bx
  GUID v7; // xmm0
  _ETW_NOTIFICATION_HEADER Notification; // [rsp+30h] [rbp-39h] BYREF
  int v10; // [rsp+78h] [rbp+Fh]
  int v11; // [rsp+7Ch] [rbp+13h]
  __int16 v12; // [rsp+80h] [rbp+17h]
  char v13; // [rsp+82h] [rbp+19h]
  char v14; // [rsp+83h] [rbp+1Ah]
  int v15; // [rsp+84h] [rbp+1Bh]

  v3 = *(_WORD *)(a1 + 20);
  memset_thunk_772440563353939046(&Notification, 0, 0x60uLL);
  v13 = 0;
  Notification.DestinationGuid = (GUID)SessionNotificationGuid;
  Notification.NotificationSize = 96;
  v7 = *(GUID *)(a1 + 44);
  Notification.NotificationType = EtwNotificationTypeSession;
  LODWORD(Notification.Reserved2) = -1;
  Notification.SourceGuid = v7;
  v12 = v3;
  v14 = 1;
  v15 = 0;
  v10 = a2;
  v11 = a3;
  Notification.SourcePID = (ULONG)NtCurrentTeb()->ClientId.UniqueProcess;
  return EtwDeliverDataBlock(&Notification);
}
