/*
 * XREFs of EtwpStartLogger
 * Callers:
 *     EtwpStartBootLogger
 *     EtwpStartTrace
 *     EtwStartAutoLogger
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     _wcsicmp
 *     EtwEventEnabled
 *     EtwpAccessCheck
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpAllocateTraceBufferPool
 *     EtwpCaptureString
 *     EtwpCheckForPoolTagFilterExtension
 *     EtwpCheckForStackTracingExtension
 *     EtwpCheckGuidAccess
 *     EtwpCreateLogFile
 *     EtwpEventWriteTemplateAdmin
 *     EtwpEventWriteTemplateSession
 *     EtwpEventWriteTemplateSessionAndHandle
 *     EtwpEventWriteTemplateSessionDesiredAccess
 *     EtwpEventWriteTemplateSessionFromCapturedData
 *     EtwpEventWriteTemplateSessionMaxLoggers
 *     EtwpFreeApcPool
 *     EtwpFreeLoggerContext
 *     EtwpFreeSecurityDescriptor
 *     EtwpFreeTraceBufferPool
 *     EtwpGenerateFileName
 *     EtwpGetFlagExtension
 *     EtwpGetLoggerInfoFromContext
 *     EtwpGetSecurityDescriptorByGuid
 *     EtwpInitializeLoggerSecurityDescriptor
 *     EtwpInitializeTimeStamp
 *     EtwpInitLoggerContext
 *     EtwpLookupLoggerIdByName
 *     EtwpReleaseLoggerContext
 *     EtwpSendSessionNotification
 *     EtwpSetPartitionContext
 *     EtwpSetQpcDeltaTracking
 *     EtwpStartLoggerThread
 *     EtwpStopLoggerInstance
 *     EtwpUpdateLoggerGroupMasks
 *     EtwpUpdatePerProcessTracing
 *     EtwpValidateFlagExtension
 *     EtwWrite
 *     ExAcquireRundownProtectionCacheAwareEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseRundownProtectionCacheAwareEx
 *     ExUuidCreate
 *     Feature_1697881403__private_IsEnabledDeviceUsageNoInline
 *     KeWaitForSingleObject
 *     memcmp
 *     PsGetCurrentServerSilo
 *     PsGetSessionId
 *     RtlCreateUnicodeString
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     SeCreateClientSecurity
 *     ZwClose
 */

__int64 __fastcall EtwpStartLogger(__int64 a1, __int64 a2)
{
  int v3; // ecx
  unsigned int v4; // eax
  int v5; // r15d
  int FileName; // edi
  unsigned int v7; // ecx
  int v8; // esi
  int v9; // ecx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  UUID *v16; // rbx
  unsigned int v17; // edi
  __int64 v18; // rbx
  __int64 v19; // rsi
  int v20; // r12d
  bool v21; // zf
  char v22; // bl
  __int64 v23; // rdx
  __int64 v24; // rcx
  ACCESS_MASK *v25; // rbx
  unsigned int v26; // edi
  unsigned int *v27; // rax
  unsigned int *v28; // rsi
  unsigned int v29; // eax
  __int64 v30; // r8
  __int64 v31; // rcx
  const WCHAR *v32; // rdx
  int v33; // eax
  unsigned int v34; // eax
  __int64 v35; // rcx
  __int64 inited; // rsi
  unsigned __int16 *FlagExtension; // rax
  __int16 v38; // dx
  unsigned __int16 *v39; // rbx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r12
  void *v43; // rcx
  __int64 v44; // rbx
  int v45; // eax
  int v46; // eax
  UNICODE_STRING *v47; // r12
  volatile signed __int32 *v48; // rcx
  int v49; // ebx
  __int64 v50; // rdx
  char v51; // al
  int v52; // eax
  int v53; // eax
  unsigned int v54; // eax
  int v55; // eax
  int v56; // edx
  unsigned __int64 v57; // rax
  PVOID Pool2; // rax
  unsigned int v59; // ecx
  unsigned __int64 v60; // rdx
  int v61; // eax
  __int64 v62; // r15
  __int64 v63; // rbx
  PESILO CurrentServerSilo; // rax
  __int64 v65; // rcx
  __int64 v66; // rdx
  __int64 v67; // r8
  struct _KLOCK_ENTRIES *v68; // r9
  __int64 v69; // rcx
  unsigned int v70; // [rsp+40h] [rbp-C0h] BYREF
  char v71; // [rsp+44h] [rbp-BCh]
  unsigned int v72; // [rsp+48h] [rbp-B8h]
  ACCESS_MASK DesiredAccess; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v74; // [rsp+50h] [rbp-B0h]
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-A8h] BYREF
  int v76; // [rsp+68h] [rbp-98h] BYREF
  __int64 v77; // [rsp+70h] [rbp-90h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+78h] [rbp-88h] BYREF
  __int64 v79; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+88h] [rbp-78h] BYREF
  UUID Uuid; // [rsp+98h] [rbp-68h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+A8h] [rbp-58h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v83; // [rsp+C0h] [rbp-40h] BYREF
  __int64 *v84; // [rsp+E0h] [rbp-20h]
  __int64 v85; // [rsp+E8h] [rbp-18h]
  __int64 *v86; // [rsp+F0h] [rbp-10h]
  __int64 v87; // [rsp+F8h] [rbp-8h]
  ACCESS_MASK *p_DesiredAccess; // [rsp+100h] [rbp+0h]
  __int64 v89; // [rsp+108h] [rbp+8h]

  v74 = a1;
  v70 = 0;
  v79 = 0LL;
  SecurityDescriptor = 0LL;
  HIWORD(UserData.Size) = 0;
  v76 = 0;
  Uuid = 0LL;
  UnicodeString = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  RtlInitUnicodeString(&UnicodeString, 0LL);
  v3 = *(_DWORD *)(a2 + 64);
  v72 = 3;
  v4 = v3 & 0x9DECE5FF;
  if ( (v3 & 3) == 0 && ((v3 & 8) != 0 || (v3 & 4) != 0) )
  {
    v4 = v3 & 0x9DECE5FE | 1;
  }
  v5 = v4 | 0x80;
  if ( (*(_DWORD *)(a2 + 64) & 0x40000) == 0 )
  {
    v5 = v4;
  }
  if ( (v5 & 0x80000) != 0 && (v5 & 0x1000000) != 0 )
  {
    v5 &= ~0x1000000u;
  }
  if ( !*(_WORD *)(a2 + 144) || !*(_QWORD *)(a2 + 152) )
  {
    goto LABEL_56;
  }
  FileName = EtwpCaptureString((unsigned __int16 *)(a2 + 144), &DestinationString);
  if ( FileName )
  {
    goto LABEL_57;
  }
  if ( (v5 & 0x400) != 0 )
  {
    if ( *(_QWORD *)(a2 + 136) || (v5 & 0xF) != 0 )
    {
      goto LABEL_56;
    }
    v7 = v5 & 0xFFFFFEFF;
    if ( (v5 & 0x100) == 0 )
    {
      v7 = v5;
    }
    v5 = v7;
    if ( *(_DWORD *)(a2 + 68) )
    {
      *(_DWORD *)(a2 + 68) = 0;
    }
    if ( *(_DWORD *)(a2 + 76) )
    {
      *(_DWORD *)(a2 + 76) = 0;
    }
  }
  if ( (v5 & 3) == 3 )
  {
    goto LABEL_56;
  }
  if ( (v5 & 0xC000) == 0xC000 )
  {
    goto LABEL_56;
  }
  v8 = v5 & 0x100;
  if ( (v5 & 0x500) == 0 && !*(_QWORD *)(a2 + 136) )
  {
    goto LABEL_56;
  }
  if ( (v5 & 2) != 0 && ((v5 & 4) != 0 || !*(_DWORD *)(a2 + 60)) )
  {
    goto LABEL_56;
  }
  if ( (v5 & 0x20) != 0 && (!*(_DWORD *)(a2 + 60) || (*(_DWORD *)(a2 + 64) & 0xC) != 0) )
  {
    goto LABEL_56;
  }
  if ( (v5 & 0x40) != 0
    && ((*(_DWORD *)(a2 + 112) & 2) == 0 || (v5 & 0x402) == 0 && ((v5 & 0x100) == 0 || *(_QWORD *)(a2 + 136))) )
  {
    goto LABEL_56;
  }
  if ( (v5 & 0xC00000) == 0xC00000
    || (v5 & 8) != 0
    && (!*(_QWORD *)(a2 + 136)
     || (v5 & 2) != 0
     || !*(_DWORD *)(a2 + 60)
     || (*(_DWORD *)(a2 + 112) & 2) != 0
     || (*(_DWORD *)(a2 + 64) & 0x2000000) != 0
     || !memcmp((const void *)(a2 + 24), &SystemTraceControlGuid, 0x10uLL)
     || !memcmp((const void *)(a2 + 24), CKCLGuid, 0x10uLL)
     || (v5 & 4) != 0) )
  {
    goto LABEL_56;
  }
  v9 = *(_DWORD *)(a2 + 64);
  if ( (v9 & 0x2000000) != 0 && (v9 & 0x1000000) != 0 )
  {
    goto LABEL_56;
  }
  if ( (v9 & 0x4000000) != 0 && (v9 & 0x106) != 0 || (v9 & 0x10000) != 0 )
  {
    goto LABEL_56;
  }
  if ( (*(_BYTE *)(a2 + 80) & 4) != 0 )
  {
    if ( !EtwpKsrCallbackObject )
    {
      FileName = -1073741637;
      if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_LARGE_MDL_NOT_SUPPORTED) )
      {
        EtwpEventWriteTemplateSessionFromCapturedData(
          v14,
          v13,
          a2 + 24,
          *(_DWORD *)(a2 + 64),
          &DestinationString.Length,
          &UnicodeString.Length);
      }
LABEL_57:
      if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_SESSION_START_FAILED) )
      {
        EtwpEventWriteTemplateAdmin(
          v10,
          &ETW_EVENT_SESSION_START_FAILED,
          v11,
          &DestinationString.Length,
          &UnicodeString.Length,
          FileName,
          v5);
      }
      RtlFreeAnsiString(&DestinationString);
      RtlFreeAnsiString(&UnicodeString);
      EtwpFreeSecurityDescriptor(&SecurityDescriptor);
      return (unsigned int)FileName;
    }
    if ( (v9 & 0x400) == 0 || (v9 & 0x1000000) != 0 )
    {
LABEL_56:
      FileName = -1073741811;
      goto LABEL_57;
    }
  }
  v15 = *(_DWORD *)(a2 + 112);
  if ( v15 >= 0 )
  {
    v16 = (UUID *)(a2 + 24);
  }
  else
  {
    if ( EtwpBootPhase )
    {
      goto LABEL_56;
    }
    if ( (v15 & 2) == 0 )
    {
      goto LABEL_56;
    }
    if ( (*(_DWORD *)(a2 + 64) & 0x2000000) == 0 )
    {
      goto LABEL_56;
    }
    if ( ((*(_DWORD *)(a2 + 40) - 2) & 0xFFFFFFFD) == 0 )
    {
      goto LABEL_56;
    }
    v16 = (UUID *)(a2 + 24);
    if ( !memcmp((const void *)(a2 + 24), &NullGuid, 0x10uLL) )
    {
      goto LABEL_56;
    }
  }
  FileName = EtwpValidateFlagExtension((unsigned int *)a2);
  if ( FileName < 0 )
  {
    goto LABEL_57;
  }
  DesiredAccess = v8 != 0 ? 160 : 128;
  v17 = 0;
  if ( *(_WORD *)(a2 + 128) )
  {
    DesiredAccess = v8 != 0 ? 224 : 192;
  }
  if ( !(unsigned int)EtwpLookupLoggerIdByName(v74, &DestinationString, &v70) )
  {
LABEL_75:
    FileName = -1073741771;
    goto LABEL_57;
  }
  if ( !memcmp(v16, &NullGuid, 0x10uLL) )
  {
    FileName = ExUuidCreate(&Uuid);
    if ( FileName < 0 )
    {
      goto LABEL_57;
    }
    v17 = 0;
  }
  else
  {
    Uuid = *v16;
  }
  if ( (v5 & 0xC00000) == 0 )
  {
    if ( KeGetCurrentThread()->PreviousMode
      && (unsigned int)PsGetSessionId((__int64)KeGetCurrentThread()->ApcState.Process) )
    {
      v5 |= 0x400000u;
    }
    else
    {
      v5 |= 0x800000u;
    }
  }
  v18 = v74;
  v19 = *(_QWORD *)(v74 + 712);
  v77 = v19;
  if ( !memcmp(&Uuid, &SystemTraceControlGuid, 0x10uLL) || !memcmp(&Uuid, CKCLGuid, 0x10uLL) )
  {
    RtlFreeAnsiString(&DestinationString);
    if ( !memcmp(&Uuid, &SystemTraceControlGuid, 0x10uLL) )
    {
      v20 = 0;
      v32 = L"NT Kernel Logger";
      v70 = 0;
    }
    else
    {
      v17 = 2;
      v70 = 1;
      v20 = 1;
      v32 = L"Circular Kernel Context Logger";
    }
    v72 = v17;
    if ( RtlCreateUnicodeString(&DestinationString, v32) )
    {
      v33 = v5;
      v5 |= 0x80u;
      if ( (v33 & 0x1000000) != 0 )
      {
        goto LABEL_56;
      }
      v21 = _InterlockedCompareExchange64((volatile signed __int64 *)(v19 + 8LL * v17), v19 | 1, 1LL) == 1;
      goto LABEL_131;
    }
    goto LABEL_128;
  }
  v20 = 8;
  v70 = 8;
  if ( !memcmp(&Uuid, &GlobalLoggerGuid, 0x10uLL) )
  {
    v72 = 1;
    v17 = 1;
    if ( !EtwpGetFlagExtension(a2, 1) )
    {
LABEL_92:
      v21 = _InterlockedCompareExchange64((volatile signed __int64 *)(v19 + 8), v19 | 1, 1LL) == 1;
LABEL_131:
      if ( v21 )
      {
        goto LABEL_98;
      }
      goto LABEL_75;
    }
    if ( (v5 & 0x1000000) != 0 )
    {
      goto LABEL_56;
    }
    RtlFreeAnsiString(&DestinationString);
    if ( RtlCreateUnicodeString(&DestinationString, L"NT Kernel Logger") )
    {
      v20 = 0;
      v70 = 0;
      goto LABEL_92;
    }
LABEL_128:
    FileName = -1073741801;
    goto LABEL_57;
  }
  if ( !memcmp(&Uuid, AuditLoggerGuid, 0x10uLL) )
  {
    if ( (v5 & 0x1000000) != 0 )
    {
      goto LABEL_56;
    }
    RtlFreeAnsiString(&DestinationString);
    if ( RtlCreateUnicodeString(&DestinationString, L"Eventlog-Security") )
    {
      v5 |= 0x80u;
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v19 + 24), v19 | 1, 1LL) == 1 )
      {
        v17 = 3;
        goto LABEL_98;
      }
      goto LABEL_75;
    }
    goto LABEL_128;
  }
  if ( !wcsicmp(DestinationString.Buffer, L"Eventlog-Security") && memcmp(&Uuid, AuditLoggerGuid, 0x10uLL) )
  {
    goto LABEL_75;
  }
  v25 = (ACCESS_MASK *)(v18 + 16);
  v26 = 4;
  if ( *v25 <= 4 )
  {
    goto LABEL_112;
  }
  while ( 1 )
  {
    v27 = EtwpAcquireLoggerContextByLoggerId(v74, v26, 0);
    v28 = v27;
    if ( v27 )
    {
      break;
    }
LABEL_108:
    if ( ++v26 >= *v25 )
    {
      goto LABEL_111;
    }
  }
  if ( memcmp(v27 + 69, &Uuid, 0x10uLL) )
  {
    EtwpReleaseLoggerContext(v28, 0);
    goto LABEL_108;
  }
  EtwpReleaseLoggerContext(v28, 0);
LABEL_111:
  v19 = v77;
LABEL_112:
  v29 = *v25;
  if ( v26 < *v25 )
  {
    goto LABEL_75;
  }
  v17 = 4;
  v72 = 4;
  if ( v29 > 4 )
  {
    do
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v19 + 8LL * v17), v19 | 1, 1LL) == 1 )
      {
        break;
      }
      ++v17;
    }
    while ( v17 < *v25 );
    v72 = v17;
  }
  if ( v17 >= *v25 )
  {
    if ( !byte_140E3EEB9 )
    {
      byte_140E3EEB9 = 1;
      UserData.Ptr = (ULONGLONG)v25;
      *(_QWORD *)&UserData.Size = 4LL;
      EtwWrite(EtwpEventTracingProvRegHandle, &ETW_EVENT_OUT_OF_LOGGER_SLOTS, 0LL, 1u, &UserData);
      if ( (unsigned int)dword_140E09038 > 5 && tlgKeywordOn((__int64)&dword_140E09038, 0x200000000000LL) )
      {
        v79 = 1LL;
        v84 = &v79;
        v85 = 8LL;
        v86 = &v77;
        DesiredAccess = *v25;
        p_DesiredAccess = &DesiredAccess;
        v77 = 0x1000000LL;
        v87 = 8LL;
        v89 = 4LL;
        tlgWriteAgg((__int64)&dword_140E09038, (unsigned __int8 *)&byte_140056795, v30, 5u, (unsigned __int8 *)&v83);
      }
    }
    FileName = -1073741670;
    if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_NOT_ENOUGH_LOGGER_SLOTS) )
    {
      EtwpEventWriteTemplateSessionMaxLoggers(v31, &ETW_EVENT_NOT_ENOUGH_LOGGER_SLOTS, &DestinationString.Length, *v25);
    }
    goto LABEL_57;
  }
  v18 = v74;
LABEL_98:
  ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v18 + 704) + 8LL * v17), 1u);
  if ( *(int *)(a2 + 112) >= 0 )
  {
    EtwpGetSecurityDescriptorByGuid(&Uuid.Data1, &SecurityDescriptor);
    v22 = DesiredAccess;
    v79 = (__int64)SecurityDescriptor;
    FileName = EtwpAccessCheck(SecurityDescriptor, DesiredAccess, 0LL);
    if ( FileName < 0 )
    {
      if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_START_TRACE_ACCESS_DENIED) )
      {
        EtwpEventWriteTemplateSessionDesiredAccess(v24, v23, &DestinationString.Length, (__int64)&Uuid, v22);
      }
      goto LABEL_168;
    }
    v18 = v74;
  }
  if ( !memcmp(&HeapGuid, &Uuid, 0x10uLL) )
  {
    v71 = 0;
    DesiredAccess = 0;
  }
  else if ( !memcmp(&CritSecGuid, &Uuid, 0x10uLL) )
  {
    v71 = 1;
    DesiredAccess = 1;
  }
  else
  {
    v71 = 9;
    DesiredAccess = 9;
  }
  if ( (*(_DWORD *)(a2 + 64) & 0x2000000) != 0 && v20 == 8 )
  {
    if ( *(int *)(a2 + 112) < 0
      || (FileName = EtwpCheckGuidAccess((unsigned int *)&SystemTraceControlGuid, 0x80u, 0LL), FileName >= 0) )
    {
      v34 = 2;
      v70 = 2;
      while ( _bittest((const signed __int32 *)(v18 + 4520), v34) )
      {
        v70 = ++v34;
        if ( v34 >= 8 )
        {
          if ( v34 != 8 )
          {
            v70 = v34;
            goto LABEL_151;
          }
          FileName = -1073741670;
          if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_NOT_ENOUGH_SYSTEM_LOGGER_SLOTS) )
          {
            EtwpEventWriteTemplateSessionMaxLoggers(
              v35,
              &ETW_EVENT_NOT_ENOUGH_SYSTEM_LOGGER_SLOTS,
              &DestinationString.Length,
              8);
          }
          goto LABEL_168;
        }
      }
      goto LABEL_151;
    }
LABEL_168:
    v44 = v72;
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v74 + 704) + 8LL * v72), 1u);
    _InterlockedExchange64((volatile __int64 *)(v77 + 8 * v44), 1LL);
    goto LABEL_57;
  }
LABEL_151:
  inited = EtwpInitLoggerContext((const void **)&DestinationString, v5, *(_DWORD *)(a2 + 112));
  if ( !inited )
  {
    FileName = -1073741801;
    goto LABEL_168;
  }
  FlagExtension = EtwpGetFlagExtension(a2, 6);
  v39 = FlagExtension;
  if ( FlagExtension )
  {
    if ( 4 * *FlagExtension == v38 + 6 )
    {
      FileName = EtwpSetPartitionContext((__int64 *)(inited + 1600), *(_QWORD *)(FlagExtension + 2));
      if ( FileName < 0 )
      {
        if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_INVALID_MEMORY_PARTITION) )
        {
          EtwpEventWriteTemplateSessionAndHandle(v41, v40, &DestinationString.Length, *(_QWORD *)(v39 + 2));
        }
        goto LABEL_158;
      }
    }
  }
  RtlFreeAnsiString(&DestinationString);
  *(UUID *)(inited + 276) = Uuid;
  *(_DWORD *)(inited + 292) = *(_DWORD *)(a2 + 60);
  if ( (*(_BYTE *)(a2 + 80) & 1) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(inited + 816), 0x10u);
  }
  *(_DWORD *)(inited + 200) = *(_DWORD *)(a2 + 40);
  if ( (*(_BYTE *)(a2 + 80) & 2) != 0 )
  {
    FileName = EtwpSetQpcDeltaTracking(inited);
    if ( FileName < 0 )
    {
      goto LABEL_158;
    }
  }
  if ( (*(_BYTE *)(a2 + 80) & 8) != 0 )
  {
    *(_DWORD *)(inited + 816) |= 0x40000000u;
  }
  v45 = *(_DWORD *)(a2 + 68);
  if ( v45 )
  {
    *(_DWORD *)(inited + 208) = v45;
  }
  else if ( (v5 & 0x100) != 0 )
  {
    *(_DWORD *)(inited + 208) = (v5 & 0x10) != 0 ? 1000 : 1;
  }
  v46 = *(_DWORD *)(a2 + 76);
  if ( v46 )
  {
    if ( *(_DWORD *)(inited + 208) || v46 < 0 )
    {
      *(_DWORD *)(a2 + 76) = 0;
      goto LABEL_183;
    }
  }
  else
  {
LABEL_183:
    v46 = 0;
  }
  *(_DWORD *)(inited + 212) = v46;
  FileName = 0;
  *(_DWORD *)inited = v72;
  *(_QWORD *)(inited + 1360) = v74;
  if ( *(_WORD *)(a2 + 128) )
  {
    if ( *(_QWORD *)(a2 + 136) )
    {
      FileName = EtwpCaptureString((unsigned __int16 *)(a2 + 128), &UnicodeString);
      if ( FileName < 0 )
      {
        goto LABEL_158;
      }
    }
  }
  if ( (*(_DWORD *)(a2 + 112) & 2) != 0 )
  {
    *(_DWORD *)(inited + 296) = *(_DWORD *)(a2 + 96);
    *(_DWORD *)(a2 + 96) = 0;
  }
  v47 = (UNICODE_STRING *)(inited + 152);
  if ( (*(_DWORD *)(inited + 12) & 8) != 0 )
  {
    *(UNICODE_STRING *)(inited + 168) = UnicodeString;
    RtlInitUnicodeString(&UnicodeString, 0LL);
    FileName = EtwpGenerateFileName(
                 (unsigned __int16 *)(inited + 168),
                 (volatile signed __int32 *)(inited + 296),
                 (UNICODE_STRING *)(inited + 152));
    if ( FileName < 0 )
    {
      goto LABEL_158;
    }
  }
  else
  {
    *v47 = UnicodeString;
    RtlInitUnicodeString(&UnicodeString, 0LL);
  }
  if ( (unsigned int)Feature_1697881403__private_IsEnabledDeviceUsageNoInline()
    && *(unsigned __int16 *)(inited + 136) + (unsigned int)v47->Length > 0x7FFF )
  {
    FileName = -1073741811;
    goto LABEL_158;
  }
  if ( *(int *)(a2 + 112) >= 0 )
  {
    UserData.Ptr = 0x20000000CLL;
    LOWORD(UserData.Size) = 257;
    FileName = SeCreateClientSecurity(
                 KeGetCurrentThread(),
                 (PSECURITY_QUALITY_OF_SERVICE)&UserData,
                 0,
                 (PSECURITY_CLIENT_CONTEXT)(inited + 704));
  }
  if ( FileName < 0 )
  {
LABEL_158:
    LODWORD(v42) = v70;
LABEL_159:
    if ( (*(_DWORD *)(inited + 12) & 0x2000000) != 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)(v74 + 4520), v42);
    }
    EtwpFreeApcPool(inited + 832);
    if ( (*(_DWORD *)(inited + 816) & 0x80u) != 0 )
    {
      ExFreePoolWithTag(*(PVOID *)(inited + 1048), 0);
    }
    if ( (*(_DWORD *)(inited + 816) & 0x2000) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)&qword_140E28B10);
    }
    RtlFreeAnsiString((PUNICODE_STRING)(inited + 152));
    RtlFreeAnsiString((PUNICODE_STRING)(inited + 168));
    v43 = *(void **)(inited + 800);
    if ( v43 )
    {
      ZwClose(v43);
    }
    ExFreePoolWithTag((PVOID)inited, 0);
    goto LABEL_168;
  }
  v48 = (volatile signed __int32 *)(inited + 816);
  if ( (*(_DWORD *)(inited + 12) & 0x100) != 0 )
  {
    _InterlockedOr(v48, 8u);
  }
  else
  {
    _InterlockedAnd(v48, 0xFFFFFFF7);
  }
  if ( (*(_DWORD *)(a2 + 112) & 2) != 0 )
  {
    _InterlockedOr(v48, 2u);
  }
  if ( *(int *)(a2 + 112) < 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(inited + 816), 0x80000000);
  }
  if ( (*(_DWORD *)(a2 + 112) & 1) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(inited + 816), 1u);
  }
  v49 = 0x4000;
  if ( (*(_DWORD *)(a2 + 112) & 0x4000) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(inited + 816), 0x4000u);
  }
  EtwpInitializeTimeStamp(inited);
  v42 = v70;
  if ( v70 < 8 )
  {
    *(_DWORD *)(inited + 12) |= 0x2000000u;
    *(_BYTE *)(inited + 818) = v42;
    if ( (unsigned int)v42 <= 1 )
    {
      _InterlockedOr((volatile signed __int32 *)(inited + 816), 0x20u);
    }
    v50 = v74;
    *(_BYTE *)(v74 + 2 * v42 + 4504) = v72;
    if ( (unsigned int)(*(_DWORD *)(inited + 200) - 1) >= 4 )
    {
      v51 = 1;
    }
    else
    {
      v51 = *(_BYTE *)(inited + 200);
    }
    *(_BYTE *)(v50 + 2 * v42 + 4505) = v51;
    _interlockedbittestandset((volatile signed __int32 *)(v50 + 4520), v42);
  }
  FileName = EtwpCheckForStackTracingExtension(a2, (RTL_BITMAP *)inited);
  if ( FileName < 0 )
  {
    goto LABEL_159;
  }
  v52 = *(_DWORD *)(a2 + 52);
  if ( v52 )
  {
    *(_DWORD *)(inited + 224) = v52;
  }
  v53 = *(_DWORD *)(a2 + 56);
  if ( v53 )
  {
    *(_DWORD *)(inited + 236) = v53;
  }
  v54 = *(_DWORD *)(a2 + 48);
  if ( v54 )
  {
    if ( v54 <= 0x4000 )
    {
      v49 = *(_DWORD *)(a2 + 48);
    }
    else
    {
      *(_DWORD *)(a2 + 48) = 0x4000;
    }
    *(_DWORD *)(inited + 4) = v49 << 10;
  }
  if ( (*(_BYTE *)(a2 + 80) & 4) != 0 )
  {
    *(_DWORD *)(inited + 4) = (*(_DWORD *)(inited + 4) + 0x1FFFFF) & 0xFFE00000;
    _InterlockedOr((volatile signed __int32 *)(inited + 816), 0x20000000u);
  }
  if ( *(_WORD *)(inited + 152) )
  {
    *(_QWORD *)(inited + 32) = KeGetCurrentThread();
    while ( 1 )
    {
      _InterlockedOr((volatile signed __int32 *)(inited + 824), 1u);
      FileName = EtwpCreateLogFile(inited, 0, &v76);
      if ( FileName >= 0 )
      {
        break;
      }
      if ( FileName != -1073741306 )
      {
        goto LABEL_159;
      }
      v55 = *(_DWORD *)(inited + 4);
      v56 = ~(v76 - 1) & (v76 - 1 + v55);
      if ( v55 == v56 )
      {
        goto LABEL_159;
      }
      *(_DWORD *)(inited + 4) = v56;
    }
  }
  if ( *(_DWORD *)(inited + 4) < 0x1000u && (*(_WORD *)(inited + 152) || (*(_DWORD *)(inited + 12) & 0x400) != 0) )
  {
    _InterlockedOr((volatile signed __int32 *)(inited + 816), 0x1000u);
  }
  v57 = *(unsigned int *)(inited + 4) - 72LL;
  if ( v57 >= 0xFFFF )
  {
    LODWORD(v57) = 0xFFFF;
  }
  *(_DWORD *)(inited + 8) = v57 & 0xFFFFFFF8;
  FileName = EtwpAllocateTraceBufferPool((unsigned int *)inited);
  if ( FileName < 0 )
  {
LABEL_242:
    EtwpFreeTraceBufferPool((unsigned int *)inited);
    goto LABEL_159;
  }
  if ( (v5 & 0x4000000) != 0 && (v5 & 0x400) == 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, *(unsigned int *)(inited + 4), 'ZwtE');
    *(_QWORD *)(inited + 1416) = Pool2;
    if ( !Pool2 )
    {
      FileName = -1073741801;
      goto LABEL_159;
    }
  }
  v59 = *(_DWORD *)(inited + 292);
  if ( !v59 || (*(_DWORD *)(inited + 12) & 0x2000) != 0 )
  {
    v60 = 10485760LL;
  }
  else
  {
    v60 = (unsigned __int64)v59 << 20;
  }
  v61 = *(_DWORD *)(inited + 4) * *(_DWORD *)(inited + 236);
  if ( v60 <= (unsigned int)(2 * v61) )
  {
    v60 = (unsigned int)(2 * v61);
  }
  *(_QWORD *)(inited + 416) = v60;
  if ( *(int *)(a2 + 112) >= 0 )
  {
    FileName = EtwpInitializeLoggerSecurityDescriptor(inited, (void *)v79);
    EtwpFreeSecurityDescriptor(&SecurityDescriptor);
    if ( FileName < 0 )
    {
      goto LABEL_242;
    }
  }
  v62 = v74;
  _InterlockedAdd((volatile signed __int32 *)(v74 + 4404), 1u);
  v63 = v72;
  ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v62 + 704) + 8LL * v72), 1u);
  if ( (*(_DWORD *)(inited + 12) & 0x400) == 0 && *(int *)(a2 + 112) >= 0 )
  {
    CurrentServerSilo = PsGetCurrentServerSilo();
    FileName = EtwpStartLoggerThread((__int64)CurrentServerSilo, inited);
    if ( FileName < 0 )
    {
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v62 + 704) + 8 * v63), 1u);
      goto LABEL_259;
    }
  }
  if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_START_TRACE) )
  {
    EtwpEventWriteTemplateSession(v65, &ETW_EVENT_START_TRACE, inited);
  }
  KeWaitForSingleObject((PVOID)(inited + 632), Executive, 0, 0, 0LL);
  _InterlockedExchange64((volatile __int64 *)(v77 + 8 * v63), inited);
  EtwpSendSessionNotification(inited, 5, 0);
  if ( (*(_DWORD *)(inited + 12) & 0x2000000) == 0 )
  {
    goto LABEL_269;
  }
  if ( v62 != EtwpHostSiloState )
  {
    goto LABEL_266;
  }
  FileName = EtwpCheckForPoolTagFilterExtension(inited, a2, 1);
  if ( FileName >= 0 )
  {
    v69 = 5 * v42;
    EtwpObjectTypeFilter[2 * v69] = 1;
    *(_DWORD *)&EtwpObjectTypeFilter[2 * v69 + 2] = 42;
LABEL_266:
    FileName = EtwpUpdateLoggerGroupMasks(inited, a2);
    if ( FileName >= 0 )
    {
      goto LABEL_269;
    }
  }
  *(_DWORD *)(inited + 40) = FileName;
  EtwpStopLoggerInstance(inited, v66, v67, v68);
  if ( (*(_DWORD *)(inited + 12) & 0x400) != 0 )
  {
    EtwpGetLoggerInfoFromContext(a2, inited);
    EtwpReleaseLoggerContext((unsigned int *)inited, 1);
LABEL_259:
    EtwpFreeLoggerContext((char *)inited);
  }
  else
  {
LABEL_269:
    if ( v71 != 9 )
    {
      EtwpUpdatePerProcessTracing(a2, v62, *(_DWORD *)inited, DesiredAccess);
    }
    EtwpGetLoggerInfoFromContext(a2, inited);
    EtwpReleaseLoggerContext((unsigned int *)inited, 1);
  }
  return (unsigned int)FileName;
}
