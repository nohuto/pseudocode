/*
 * XREFs of EtwSendNotification
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     EtwpReceiveReplyDataBlock
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtTraceControl
 *     RtlNtStatusToDosError
 */

ULONG EtwSendNotification(
        PETW_NOTIFICATION_HEADER DataBlock,
        ULONG ReceiveDataBlockSize,
        PVOID ReceiveDataBlock,
        PULONG ReplyReceived,
        PULONG ReplySizeNeeded)
{
  BOOLEAN ReplyRequested; // r14
  ULONG Timeout; // esi
  NTSTATUS v10; // eax
  __int64 v11; // r8
  __int64 v12; // r9
  ULONG v13; // edi
  ULONG ReplyCount; // r15d
  void *Reserved2; // r14
  char v17; // di
  __int64 v18; // r8
  __int64 v19; // r9
  ULONG v20; // [rsp+50h] [rbp-B0h] BYREF
  ETW_NOTIFICATION_TYPE NotificationType; // [rsp+54h] [rbp-ACh] BYREF
  ULONG ReturnLength; // [rsp+58h] [rbp-A8h] BYREF
  ETW_NOTIFICATION_TYPE v23; // [rsp+5Ch] [rbp-A4h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A0h]
  __int64 v25; // [rsp+68h] [rbp-98h]
  _BYTE v26[128]; // [rsp+70h] [rbp-90h] BYREF
  _EVENT_DATA_DESCRIPTOR v27[2]; // [rsp+F0h] [rbp-10h] BYREF
  GUID *p_DestinationGuid; // [rsp+110h] [rbp+10h]
  __int64 v29; // [rsp+118h] [rbp+18h]
  ETW_NOTIFICATION_TYPE *p_NotificationType; // [rsp+120h] [rbp+20h]
  __int64 v31; // [rsp+128h] [rbp+28h]
  ULONG *v32; // [rsp+130h] [rbp+30h]
  __int64 v33; // [rsp+138h] [rbp+38h]
  ETW_NOTIFICATION_TYPE *v34; // [rsp+140h] [rbp+40h]
  __int64 v35; // [rsp+148h] [rbp+48h]

  ReplyRequested = DataBlock->ReplyRequested;
  Timeout = DataBlock->Timeout;
  v25 = (__int64)ReplyReceived;
  v24 = (__int64)ReplySizeNeeded;
  ReturnLength = 0;
  if ( ReplyRequested == 1 )
  {
    DataBlock->Reserved2 = 0LL;
    if ( !Timeout )
    {
      Timeout = 60000;
    }
  }
  v10 = NtTraceControl(EtwSendDataBlock, DataBlock, DataBlock->NotificationSize, DataBlock, 0x48u, &ReturnLength);
  if ( v10 )
  {
    v13 = RtlNtStatusToDosError(v10);
  }
  else
  {
    v13 = 0;
  }
  if ( ReplyRequested )
  {
    if ( v13 )
    {
      if ( (unsigned int)dword_1801C26F0 > 2
        && (byte_1801C2700 & 0xA) != 0
        && (qword_1801C2708 & 0xA) == qword_1801C2708 )
      {
        v29 = 16LL;
        p_DestinationGuid = &DataBlock->DestinationGuid;
        NotificationType = DataBlock->NotificationType;
        p_NotificationType = &NotificationType;
        v32 = &v20;
        v31 = 4LL;
        v20 = v13;
        v33 = 4LL;
        tlgWriteTransfer_EtwEventWriteTransfer(
          (__int64)&dword_1801C26F0,
          (unsigned __int8 *)dword_1801984DE,
          v11,
          v12,
          5u,
          v27);
      }
    }
    else
    {
      ReplyCount = DataBlock->ReplyCount;
      Reserved2 = (void *)DataBlock->Reserved2;
      if ( ReplyCount )
      {
        v17 = 0;
        memset_thunk_772440563353939046(v26, 0, 0x78uLL);
        if ( (unsigned int)dword_1801C26F0 > 5
          && (byte_1801C2700 & 0xA) != 0
          && (qword_1801C2708 & 0xA) == qword_1801C2708 )
        {
          v29 = 16LL;
          p_DestinationGuid = &DataBlock->DestinationGuid;
          v23 = DataBlock->NotificationType;
          v32 = &v20;
          p_NotificationType = &v23;
          v34 = &NotificationType;
          v31 = 4LL;
          v20 = ReplyCount;
          v33 = 4LL;
          NotificationType = Timeout;
          v35 = 4LL;
          tlgWriteTransfer_EtwEventWriteTransfer(
            (__int64)&dword_1801C26F0,
            (unsigned __int8 *)dword_180198471,
            v18,
            v19,
            6u,
            v27);
        }
        if ( DataBlock->NotificationType == EtwNotificationTypeEnable )
        {
          v17 = 1;
          ReceiveDataBlock = v26;
          ReceiveDataBlockSize = 120;
        }
        v13 = EtwpReceiveReplyDataBlock(
                (unsigned int)Reserved2,
                Timeout,
                v17,
                ReplyCount,
                (char *)ReceiveDataBlock,
                ReceiveDataBlockSize,
                (_DWORD *)v25,
                (_DWORD *)v24,
                DataBlock->NotificationType);
      }
      if ( Reserved2 )
      {
        NtClose(Reserved2);
      }
    }
  }
  return v13;
}
