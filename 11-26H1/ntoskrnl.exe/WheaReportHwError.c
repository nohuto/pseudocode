/*
 * XREFs of WheaReportHwError
 * Callers:
 *     HalHandleNMI
 *     HalpCheckAndReportGhes
 *     HalpMcaReportError
 *     WheaHwErrorReportSubmitDeviceDriver
 * Callees:
 *     __security_check_cookie
 *     Feature_Servicing_WheaLiveDumpBertSizeFix__private_IsEnabledDeviceUsageNoInline
 *     WheaIsCriticalState
 *     WheaLogInternalEvent
 *     WheapAddToDumpFile
 *     WheapAllocErrorRecord
 *     WheapApplyThresholdChecks
 *     WheapAttemptErrorRecovery
 *     WheapCallErrorSourceCreateRecord
 *     WheapCompressErrorRecord
 *     WheapFreeErrorRecord
 *     WheapGenerateETWEvents
 *     WheapGetErrorSource
 *     WheapPersistPageForMemoryError
 *     WheapWorkQueueAddItem
 *     WheaRecoveryBugCheck
 */

NTSTATUS WheaReportHwError(PWHEA_ERROR_PACKET ErrorPacket)
{
  _WHEA_ERROR_SEVERITY ErrorSeverity; // r11d
  int v2; // eax
  char v5; // r15
  unsigned __int64 v6; // r13
  char v7; // r12
  _QWORD *WheaInfo; // rax
  __int64 v9; // rcx
  __int64 *ErrorSource; // rax
  ULONG_PTR v11; // rdx
  unsigned int v12; // r11d
  __int64 v13; // r14
  __int64 v14; // r13
  _WHEA_EVENT_LOG_ENTRY *p_Entry; // rcx
  char *v16; // rax
  __int64 v17; // rdi
  unsigned int v18; // r8d
  int v19; // ecx
  NTSTATUS v20; // r12d
  _WHEA_ERROR_SEVERITY v21; // ecx
  char v22; // [rsp+30h] [rbp-49h]
  NTSTATUS v23; // [rsp+34h] [rbp-45h] BYREF
  _QWORD *v24; // [rsp+38h] [rbp-41h]
  __int128 v25; // [rsp+40h] [rbp-39h] BYREF
  __int128 v26; // [rsp+50h] [rbp-29h]
  __int64 v27; // [rsp+60h] [rbp-19h]
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+68h] [rbp-11h] BYREF

  ErrorSeverity = ErrorPacket->ErrorSeverity;
  v27 = 0LL;
  v2 = ErrorSeverity & 0x40000000;
  v23 = 0;
  v25 = 0LL;
  v26 = 0LL;
  memset(&Entry, 0, sizeof(Entry));
  if ( ErrorSeverity >= WheaErrSevRecoverable )
  {
    v5 = 0;
    if ( v2 )
    {
      ErrorSeverity &= ~0x40000000u;
      v14 = ErrorPacket->Length + 7LL;
      ErrorPacket->ErrorSeverity = ErrorSeverity;
      v22 = 1;
      v6 = ((unsigned __int64)ErrorPacket + v14) & 0xFFFFFFFFFFFFFFF8uLL;
      v7 = 1;
      goto LABEL_6;
    }
  }
  else
  {
    if ( v2 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    ErrorSeverity &= ~0x80000000;
    v5 = 1;
    ErrorPacket->ErrorSeverity = ErrorSeverity;
  }
  v6 = 0LL;
  v22 = 0;
  v7 = 0;
LABEL_6:
  if ( ErrorSeverity == WheaErrSevInformational && !v5 )
  {
    return 0;
  }
  WheaInfo = KeGetPcr()->Prcb.WheaInfo;
  v24 = WheaInfo;
  if ( !WheaInfo || (v9 = WheaInfo[1]) == 0 || !*(_DWORD *)(v9 + 4) )
  {
    if ( (unsigned int)ErrorSeverity <= WheaErrSevFatal && !((unsigned __int8)v5 | *(_BYTE *)&ErrorPacket->Flags.0 & 1) )
    {
      KeBugCheckEx(0x124u, ErrorPacket->ErrorSourceType, 0LL, 0LL, 0LL);
    }
    Entry.Header.Signature = 1733060695;
    p_Entry = &Entry;
    Entry.Header.Version = 1;
    Entry.Header.Length = 32;
    Entry.Header.Type = WheaEventLogEntryTypeWarning;
    Entry.Header.Id = WheaEventLogEntryEarlyError;
    Entry.Header.OwnerTag = 1280201291;
    *(_QWORD *)&Entry.Header.Flags.0 = 2LL;
    goto LABEL_65;
  }
  ErrorSource = WheapGetErrorSource(v9, ErrorPacket->ErrorSourceId);
  v13 = (__int64)ErrorSource;
  if ( !ErrorSource )
  {
    if ( v12 <= 1 && !((unsigned __int8)v5 | *(_BYTE *)&ErrorPacket->Flags.0 & 1) )
    {
      KeBugCheckEx(0x122u, 9uLL, ErrorPacket->ErrorSourceType, v11, 0LL);
    }
    return STATUS_DEVICE_DOES_NOT_EXIST;
  }
  _InterlockedAdd((volatile signed __int32 *)ErrorSource + 6, 1u);
  if ( ErrorPacket->ErrorSeverity == WheaErrSevCorrected && WheapApplyThresholdChecks((__int64)ErrorSource, v11) )
  {
    p_Entry = (_WHEA_EVENT_LOG_ENTRY *)&v25;
    LODWORD(v27) = ErrorPacket->ErrorSourceType;
    HIDWORD(v27) = ErrorPacket->ErrorSourceId;
    *(_QWORD *)&v25 = 0x1674C6857LL;
    *((_QWORD *)&v25 + 1) = 0x100000028LL;
    *(_QWORD *)&v26 = 0x800000044C4E524BuLL;
    *((_QWORD *)&v26 + 1) = 0x800000002LL;
LABEL_65:
    WheaLogInternalEvent(p_Entry);
    return 0;
  }
  v16 = WheapAllocErrorRecord(v13, &v23);
  v17 = (__int64)v16;
  if ( !v16 )
  {
    ++*(_DWORD *)(v13 + 16);
    if ( ErrorPacket->ErrorSeverity <= (unsigned int)WheaErrSevFatal
      && !((unsigned __int8)v5 | *(_BYTE *)&ErrorPacket->Flags.0 & 1) )
    {
      KeBugCheckEx(0x122u, 0xAuLL, ErrorPacket->ErrorSourceType, ErrorPacket->ErrorSourceId, 0LL);
    }
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  v18 = v23 - 40;
  v19 = *((_DWORD *)v16 + 6) ^ ((unsigned __int8)*((_DWORD *)v16 + 6) ^ (unsigned __int8)(ErrorPacket->Flags.AsULONG >> 2)) & 4;
  *((_DWORD *)v16 + 6) = v19;
  *((_DWORD *)v16 + 6) = v19 ^ ((unsigned __int8)v19 ^ (unsigned __int8)(ErrorPacket->Flags.AsULONG >> 2)) & 8;
  v23 = WheapCallErrorSourceCreateRecord(v13, (__int64)ErrorPacket, v18, (__int64)(v16 + 40));
  if ( v23 >= 0 )
  {
    if ( v5 || v7 )
    {
      *(_DWORD *)(v17 + 144) |= 8u;
    }
    v20 = 0;
    if ( (*(_BYTE *)(v17 + 144) & 2) != 0 )
    {
      if ( (unsigned int)Feature_Servicing_WheaLiveDumpBertSizeFix__private_IsEnabledDeviceUsageNoInline() )
      {
        WheapCompressErrorRecord(3, v17 + 40);
      }
      if ( (*(_DWORD *)(v17 + 24) & 1) != 0 && !WheaIsCriticalState() )
      {
        if ( WheapEventingInitialized != 1 )
        {
LABEL_39:
          WheapFreeErrorRecord(v17);
          return v20;
        }
LABEL_38:
        WheapGenerateETWEvents(v17 + 40);
        goto LABEL_39;
      }
LABEL_60:
      WheapWorkQueueAddItem(v24[2], (_LIST_ENTRY *)v17);
      return v20;
    }
    if ( !(*(_BYTE *)off_140E09518 | (unsigned __int8)v5) )
    {
      WheapCompressErrorRecord(0, v17 + 40);
      if ( (int)PshedWriteErrorRecord(1LL, *(unsigned int *)(v17 + 60), v17 + 40) < 0 )
      {
        *(_BYTE *)off_140E09518 = 1;
      }
    }
    v21 = ErrorPacket->ErrorSeverity;
    if ( v21 == WheaErrSevFatal )
    {
      if ( !v5 )
      {
        PshedFinalizeErrorRecord(v17 + 40, v13 + 96);
        WheapPersistPageForMemoryError(v17 + 40);
        WheapCompressErrorRecord(3, v17 + 40);
        PshedWriteErrorRecord(0LL, *(unsigned int *)(v17 + 60), v17 + 40);
        WheapAddToDumpFile(v17 + 40, *(_DWORD *)(v17 + 60));
        if ( v22 )
        {
          KeBugCheckEx(0x124u, *(int *)(v13 + 104), v17 + 40, *(_QWORD *)(v6 + 72), *(_QWORD *)(v6 + 80));
        }
        PshedBugCheckSystem(v13 + 96, v17 + 40);
        return v20;
      }
    }
    else if ( (unsigned int)(v21 - 2) > 1 )
    {
      if ( v21 )
      {
        WheapFreeErrorRecord(v17);
        return STATUS_INVALID_PARAMETER;
      }
      PshedFinalizeErrorRecord(v17 + 40, v13 + 96);
      WheapAttemptErrorRecovery(v17 + 40);
      if ( *(_DWORD *)(v17 + 52) == 2 )
      {
        *(_DWORD *)(v17 + 144) |= 1u;
      }
      else if ( !v5 )
      {
        WheaRecoveryBugCheck(v17 + 40, v13 + 96, (__int64)ErrorPacket);
        return v20;
      }
      if ( (*(_DWORD *)(v17 + 24) & 1) != 0
        && WheapEventingInitialized == 1
        && !WheaIsCriticalState()
        && *(char *)(v17 + 144) >= 0 )
      {
        goto LABEL_38;
      }
      goto LABEL_60;
    }
    PshedFinalizeErrorRecord(v17 + 40, v13 + 96);
    goto LABEL_60;
  }
  if ( ErrorPacket->ErrorSeverity <= (unsigned int)WheaErrSevFatal
    && !((unsigned __int8)v5 | *(_BYTE *)&ErrorPacket->Flags.0 & 1) )
  {
    KeBugCheckEx(0x122u, 0xBuLL, ErrorPacket->ErrorSourceType, ErrorPacket->ErrorSourceId, 0LL);
  }
  WheapFreeErrorRecord(v17);
  return v23;
}
