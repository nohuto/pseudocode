/*
 * XREFs of EtwDeliverDataBlock
 * Callers:
 *     EtwpNotificationThread
 *     EtwpSendSessionNotification
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     EtwpAcquireGuidEntryExclusive
 *     EtwpAllocateUmGuidEntry
 *     EtwpDereferenceUmGuidEntry
 *     EtwpFindGuidEntry
 *     EtwpFindRegistration
 *     EtwpGetNextRegistration
 *     EtwpProcessInternalNotification
 *     EtwpProcessNotification
 *     EtwpReferenceUmGuidEntry
 *     EtwProcessPrivateLoggerRequest
 *     EtwpUpdateEnableInfoAndCallback
 *     EtwReplyNotification
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 *     RtlSetThreadSubProcessTag
 */

__int64 __fastcall EtwDeliverDataBlock(PETW_NOTIFICATION_HEADER Notification)
{
  unsigned int v1; // r12d
  char v2; // si
  char v4; // r13
  char v5; // r14
  ULONGLONG Value; // r15
  bool v7; // zf
  ULONG Timeout; // eax
  int Reserved2; // edx
  _RTL_SRWLOCK *Registration; // rax
  _RTL_SRWLOCK *NextRegistration; // rbx
  void *Value_low; // rcx
  PVOID v13; // rax
  ETW_NOTIFICATION_TYPE NotificationType; // r8d
  void *v15; // rsi
  __int16 Ptr_high; // cx
  unsigned int v18; // eax
  GUID *p_DestinationGuid; // r14
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned __int64 v22; // rax
  _RTL_SRWLOCK *GuidEntry; // r13
  char v24; // r9
  __int64 i; // rcx
  char *v26; // r8
  __int64 j; // rdx
  char v28; // [rsp+38h] [rbp-49h] BYREF
  BOOLEAN ReplyRequested; // [rsp+39h] [rbp-48h]
  unsigned int v30; // [rsp+3Ch] [rbp-45h] BYREF
  ETW_NOTIFICATION_TYPE v31; // [rsp+40h] [rbp-41h] BYREF
  ULONGLONG v32[2]; // [rsp+48h] [rbp-39h] BYREF
  _EVENT_DATA_DESCRIPTOR v33; // [rsp+58h] [rbp-29h] BYREF
  GUID *v34; // [rsp+78h] [rbp-9h]
  __int64 v35; // [rsp+80h] [rbp-1h]
  ETW_NOTIFICATION_TYPE *v36; // [rsp+88h] [rbp+7h]
  __int64 v37; // [rsp+90h] [rbp+Fh]
  unsigned int *v38; // [rsp+98h] [rbp+17h]
  __int64 v39; // [rsp+A0h] [rbp+1Fh]

  v1 = 0;
  v2 = 0;
  v4 = 0;
  v5 = 0;
  Value = 0LL;
  v7 = Notification->NotificationType == EtwNotificationTypeEnable;
  ReplyRequested = Notification->ReplyRequested;
  Timeout = Notification->Timeout;
  v32[0] = 0LL;
  v30 = 0;
  v28 = 0;
  v31 = Timeout;
  if ( v7 && (Notification[1].NotificationSize & 0x80000000) != 0 )
  {
    v4 = 1;
    LODWORD(Notification->Reserved2) = -1;
  }
  Reserved2 = Notification->Reserved2;
  if ( Reserved2 != -1 )
  {
    Registration = EtwpFindRegistration(&Notification->DestinationGuid, Reserved2);
    NextRegistration = Registration;
    if ( !Registration )
    {
LABEL_23:
      p_DestinationGuid = &Notification->DestinationGuid;
      goto LABEL_24;
    }
    RtlAcquireSRWLockExclusive(Registration + 8);
    Value_low = (void *)LODWORD(NextRegistration[31].Value);
    *(_DWORD *)&NextRegistration[10].0 = NtCurrentTeb()->ClientId.UniqueThread;
    v13 = RtlSetThreadSubProcessTag(Value_low);
    NotificationType = Notification->NotificationType;
    v15 = v13;
    Ptr_high = HIWORD(NextRegistration[10].Ptr);
    if ( Notification->NotificationType == EtwNotificationTypeEnable )
    {
      if ( (unsigned __int16)((Ptr_high & 0x3FFF) - 2) > 1u )
      {
        goto LABEL_12;
      }
      if ( (Notification[1].NotificationSize & 0x80000000) != 0 && PrivateLoggerNotificationEntry )
      {
        Value = *(_QWORD *)(PrivateLoggerNotificationEntry + 88);
      }
      else
      {
        Value = NextRegistration[11].Value;
      }
      Notification->Reserved2 = Value;
      EtwpUpdateEnableInfoAndCallback((__int64)NextRegistration, (__int64)Notification);
      goto LABEL_11;
    }
    if ( NotificationType == EtwNotificationTypePrivateLogger )
    {
      if ( (unsigned __int16)((Ptr_high & 0x3FFF) - 2) <= 1u )
      {
        Value = NextRegistration[11].Value;
        v1 = EtwProcessPrivateLoggerRequest((__int64)Notification);
        goto LABEL_11;
      }
    }
    else
    {
      if ( (Ptr_high & 0x3FFF) == NotificationType )
      {
        Value = NextRegistration[11].Value;
        Notification->Reserved2 = Value;
        v18 = ((__int64 (__fastcall *)(PETW_NOTIFICATION_HEADER, unsigned __int64))NextRegistration[6].Value)(
                Notification,
                NextRegistration[7].Value);
LABEL_20:
        v1 = v18;
LABEL_11:
        v5 = 1;
        goto LABEL_12;
      }
      if ( (Ptr_high & 0x3FFF) == 0xA
        && NotificationType == EtwNotificationTypeSession
        && Notification->SourcePID == (unsigned int)NtCurrentTeb()->ClientId.UniqueProcess )
      {
        v18 = EtwpProcessInternalNotification((__int64)NextRegistration, (__int64)Notification);
        goto LABEL_20;
      }
    }
LABEL_12:
    RtlSetThreadSubProcessTag(v15);
    v2 = 1;
    if ( v5 )
    {
      goto LABEL_13;
    }
    goto LABEL_23;
  }
  p_DestinationGuid = &Notification->DestinationGuid;
  NextRegistration = EtwpGetNextRegistration(0LL);
  if ( !NextRegistration )
  {
    goto LABEL_40;
  }
  do
  {
    v22 = *(_QWORD *)&p_DestinationGuid->Data1 - NextRegistration[4].Value;
    if ( *(_QWORD *)&p_DestinationGuid->Data1 == NextRegistration[4].Value )
    {
      v22 = *(_QWORD *)Notification->DestinationGuid.Data4 - NextRegistration[5].Value;
    }
    if ( v22 )
    {
      goto LABEL_32;
    }
    if ( NextRegistration[10].0 != (unsigned int)NtCurrentTeb()->ClientId.UniqueThread )
    {
      RtlAcquireSRWLockExclusive(NextRegistration + 8);
      v2 = 1;
      *(_DWORD *)&NextRegistration[10].0 = NtCurrentTeb()->ClientId.UniqueThread;
    }
    if ( (unsigned __int8)EtwpProcessNotification((__int64)NextRegistration, (__int64)Notification, v32, &v30, &v28) )
    {
      break;
    }
    if ( v2 )
    {
      *(_DWORD *)&NextRegistration[10].0 = 0;
      RtlReleaseSRWLockExclusive(NextRegistration + 8);
      v2 = 0;
    }
LABEL_32:
    NextRegistration = EtwpGetNextRegistration(NextRegistration);
  }
  while ( NextRegistration );
  v1 = v30;
  if ( v28 )
  {
    Value = v32[0];
    goto LABEL_13;
  }
LABEL_40:
  if ( !v4
    || !PrivateLoggerNotificationEntry
    || (Value = *(_QWORD *)(PrivateLoggerNotificationEntry + 88),
        Notification[1].NotificationType == EtwNotificationTypeLegacyEnable)
    || (GuidEntry = (_RTL_SRWLOCK *)EtwpFindGuidEntry(&Notification->DestinationGuid.Data1)) == 0LL
    && (!Notification[1].NotificationType
     || (GuidEntry = (_RTL_SRWLOCK *)EtwpAllocateUmGuidEntry(&Notification->DestinationGuid.Data1)) == 0LL) )
  {
LABEL_24:
    v1 = 4201;
    if ( ReplyRequested && (unsigned int)dword_1801C26F0 > 3 && tlgKeywordOn((__int64)&dword_1801C26F0, 9LL) )
    {
      v31 = Notification->NotificationType;
      v34 = p_DestinationGuid;
      v36 = &v31;
      v30 = Notification->Reserved2;
      v38 = &v30;
      v35 = 16LL;
      v37 = 4LL;
      v39 = 4LL;
      tlgWriteTransfer_EtwEventWriteTransfer(
        (__int64)&dword_1801C26F0,
        (unsigned __int8 *)dword_180198414,
        v20,
        v21,
        5u,
        &v33);
    }
    goto LABEL_14;
  }
  EtwpAcquireGuidEntryExclusive((__int64)GuidEntry);
  v24 = BYTE2(Notification[1].NotificationSize);
  for ( i = 0LL; (unsigned int)i < 4; i = (unsigned int)(i + 1) )
  {
    if ( BYTE4(GuidEntry[3 * i + 9].Ptr) && BYTE6(GuidEntry[3 * i + 9].Ptr) == v24 )
    {
      v26 = (char *)&GuidEntry[3 * i + 7];
      if ( v26 )
      {
LABEL_49:
        *(_QWORD *)v26 = Notification[1].Reserved2;
        *((_QWORD *)v26 + 1) = *(_QWORD *)&Notification[1].Timeout;
        v26[21] = Notification[1].NotificationSize;
        *((_DWORD *)v26 + 4) = Notification[1].Offset;
        v26[20] = Notification[1].NotificationType != 0;
        goto LABEL_50;
      }
      break;
    }
  }
  if ( Notification[1].NotificationType )
  {
    for ( j = 0LL; (unsigned int)j < 4; j = (unsigned int)(j + 1) )
    {
      if ( !BYTE4(GuidEntry[3 * j + 9].Ptr) )
      {
        if ( !&GuidEntry[3 * j + 7] )
        {
          break;
        }
        BYTE6(GuidEntry[3 * j + 9].Ptr) = v24;
        EtwpReferenceUmGuidEntry((__int64)GuidEntry);
        goto LABEL_49;
      }
    }
  }
LABEL_50:
  if ( HIBYTE(Notification[1].TargetPID) == 1 )
  {
    GuidEntry[19].0 = *($2F38BEDF952D5DA5F266621B11247D04 *)&Notification[1].TargetPID;
    *(_DWORD *)&GuidEntry[20].0 = Notification[1].NotificationType;
  }
  *(_DWORD *)&GuidEntry[6].0 = 0;
  RtlReleaseSRWLockExclusive(GuidEntry + 5);
  EtwpDereferenceUmGuidEntry((PRTL_BALANCED_NODE)GuidEntry);
LABEL_13:
  if ( ReplyRequested == 1 )
  {
    if ( v1 )
    {
      Notification->NotificationType = EtwNotificationTypeNoReply;
    }
    else if ( Notification->NotificationType != EtwNotificationTypeEnable )
    {
LABEL_66:
      Notification->Timeout = v31;
      Notification->ReplyRequested = 0;
      Notification->Reserved2 = Value;
      v1 = EtwReplyNotification(Notification);
      goto LABEL_14;
    }
    Notification->NotificationSize = 72;
    goto LABEL_66;
  }
LABEL_14:
  if ( v2 )
  {
    *(_DWORD *)&NextRegistration[10].0 = 0;
    RtlReleaseSRWLockExclusive(NextRegistration + 8);
    RtlReleaseSRWLockShared(NextRegistration + 9);
  }
  return v1;
}
