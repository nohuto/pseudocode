/*
 * XREFs of RtlCapabilityCheck
 * Callers:
 *     RtlCapabilityCheckForSingleSessionSku
 * Callees:
 *     __security_check_cookie
 *     EtwEventWriteTransfer
 *     NtClose
 *     NtOpenKey
 *     NtQueryValueKey
 *     RtlCheckTokenCapability
 *     RtlCheckTokenMembershipEx
 *     RtlDeriveCapabilitySidsFromName
 *     RtlIsMultiSessionSku
 *     RtlpCapabilityCheckSystemCapability
 *     RtlQueryPerformanceCounter
 *     RtlReportCriticalFailure
 *     RtlRunOnceBeginInitialize
 *     RtlRunOnceComplete
 *     TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation
 *     wcslen
 */

NTSTATUS RtlCapabilityCheck(HANDLE TokenHandle, PCUNICODE_STRING CapabilityName, PBOOLEAN HasCapability)
{
  BOOLEAN v4; // r15
  BOOLEAN v5; // di
  BOOLEAN v6; // r13
  NTSTATUS v9; // ebx
  size_t v10; // rax
  NTSTATUS v11; // eax
  NTSTATUS v12; // eax
  bool v13; // zf
  BOOLEAN v14; // di
  NTSTATUS v15; // eax
  NTSTATUS v17; // eax
  NTSTATUS v18; // eax
  NTSTATUS v19; // eax
  BOOLEAN v20; // cl
  BOOLEAN IsMember[8]; // [rsp+38h] [rbp-D0h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+40h] [rbp-C8h] BYREF
  LARGE_INTEGER v23; // [rsp+48h] [rbp-C0h] BYREF
  ULONG ResultLength[2]; // [rsp+50h] [rbp-B8h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-B0h] BYREF
  HANDLE KeyHandle_8[2]; // [rsp+60h] [rbp-A8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+70h] [rbp-98h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-88h] BYREF
  __int128 KeyValueInformation; // [rsp+B0h] [rbp-58h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+C8h] [rbp-40h] BYREF
  void *v31; // [rsp+D8h] [rbp-30h]
  int v32; // [rsp+E0h] [rbp-28h]
  int v33; // [rsp+E4h] [rbp-24h]
  LARGE_INTEGER *v34; // [rsp+E8h] [rbp-20h]
  __int64 v35; // [rsp+F0h] [rbp-18h]
  BOOLEAN *v36; // [rsp+F8h] [rbp-10h]
  __int64 v37; // [rsp+100h] [rbp-8h]
  BOOLEAN *v38; // [rsp+108h] [rbp+0h]
  __int64 v39; // [rsp+110h] [rbp+8h]
  BOOLEAN *v40; // [rsp+118h] [rbp+10h]
  __int64 v41; // [rsp+120h] [rbp+18h]
  BOOLEAN *v42; // [rsp+128h] [rbp+20h]
  __int64 v43; // [rsp+130h] [rbp+28h]
  int SidToCheck; // [rsp+138h] [rbp+30h] BYREF
  int v45; // [rsp+13Ch] [rbp+34h]
  int v46; // [rsp+140h] [rbp+38h]
  int v47; // [rsp+144h] [rbp+3Ch]
  _BYTE CapabilityGroupSid[48]; // [rsp+148h] [rbp+40h] BYREF
  _BYTE CapabilitySid[48]; // [rsp+178h] [rbp+70h] BYREF

  IsMember[5] = 0;
  IsMember[0] = 0;
  ResultLength[0] = 0;
  v4 = 0;
  KeyHandle = 0LL;
  v5 = 0;
  PerformanceCounter.QuadPart = 0LL;
  v6 = 0;
  v23.QuadPart = 0LL;
  IsMember[1] = 0;
  IsMember[2] = 0;
  *(_OWORD *)KeyHandle_8 = 0LL;
  IsMember[3] = 0;
  memset(&ObjectAttributes, 0, 44);
  IsMember[4] = 0;
  KeyValueInformation = 0LL;
  RtlQueryPerformanceCounter(&PerformanceCounter);
  if ( !CapabilityName || !HasCapability )
  {
    v9 = STATUS_INVALID_PARAMETER;
    goto LABEL_20;
  }
  *HasCapability = 0;
  v9 = RtlDeriveCapabilitySidsFromName((PUNICODE_STRING)CapabilityName, CapabilityGroupSid, CapabilitySid);
  if ( v9 < 0 )
  {
    goto LABEL_20;
  }
  if ( !RtlIsMultiSessionSku() )
  {
    goto LABEL_36;
  }
  KeyHandle_8[0] = 0LL;
  KeyHandle_8[1] = (HANDLE)L"\\Registry\\Machine\\Software\\Microsoft\\SecurityManager\\AdminCapabilities";
  v10 = 2 * wcslen(L"\\Registry\\Machine\\Software\\Microsoft\\SecurityManager\\AdminCapabilities");
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  if ( v10 >= 0xFFFE )
  {
    LOWORD(v10) = -4;
  }
  LOWORD(KeyHandle_8[0]) = v10;
  WORD1(KeyHandle_8[0]) = v10 + 2;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)KeyHandle_8;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( NtOpenKey(&KeyHandle, 0x80000000, &ObjectAttributes) >= 0
    && NtQueryValueKey(KeyHandle, CapabilityName, KeyValuePartialInformation, &KeyValueInformation, 0x10u, ResultLength) >= 0 )
  {
    IsMember[5] = 1;
    SidToCheck = 257;
    v45 = 83886080;
    v46 = 18;
    v11 = RtlCheckTokenMembershipEx(TokenHandle, &SidToCheck, 0, &IsMember[2]);
    v5 = IsMember[2];
    v9 = v11;
    if ( v11 < 0 )
    {
      goto LABEL_20;
    }
    if ( IsMember[2] )
    {
      goto LABEL_14;
    }
    SidToCheck = 513;
    v45 = 83886080;
    v46 = 32;
    v47 = 544;
    v12 = RtlCheckTokenMembershipEx(TokenHandle, &SidToCheck, 0, &IsMember[1]);
    v4 = IsMember[1];
    v9 = v12;
    if ( v12 < 0 )
    {
      goto LABEL_20;
    }
    v13 = IsMember[1] == 0;
  }
  else
  {
LABEL_36:
    v9 = RtlCheckTokenMembershipEx(TokenHandle, CapabilityGroupSid, 2u, &IsMember[4]);
    if ( v9 < 0 )
    {
      goto LABEL_20;
    }
    if ( IsMember[4] )
    {
      goto LABEL_14;
    }
    SidToCheck = 257;
    v45 = 83886080;
    v46 = 18;
    v17 = RtlCheckTokenMembershipEx(TokenHandle, &SidToCheck, 0, &IsMember[2]);
    v5 = IsMember[2];
    v9 = v17;
    if ( v17 < 0 )
    {
      goto LABEL_20;
    }
    if ( IsMember[2] )
    {
      goto LABEL_14;
    }
    SidToCheck = 513;
    v45 = 83886080;
    v46 = 32;
    v47 = 544;
    v18 = RtlCheckTokenMembershipEx(TokenHandle, &SidToCheck, 0, &IsMember[1]);
    v4 = IsMember[1];
    v9 = v18;
    if ( v18 < 0 )
    {
      goto LABEL_20;
    }
    if ( IsMember[1] )
    {
      goto LABEL_14;
    }
    SidToCheck = 257;
    v45 = 83886080;
    v46 = 4;
    v19 = RtlCheckTokenMembershipEx(TokenHandle, &SidToCheck, 2u, &IsMember[3]);
    v6 = IsMember[3];
    v9 = v19;
    if ( v19 < 0 )
    {
      goto LABEL_20;
    }
    v13 = IsMember[3] == 0;
  }
  if ( !v13 )
  {
LABEL_14:
    v9 = RtlCheckTokenCapability(TokenHandle, CapabilitySid, IsMember);
    if ( v9 < 0 )
    {
      goto LABEL_20;
    }
    *HasCapability = IsMember[0];
  }
  if ( *HasCapability && !v4 && !v5 )
  {
    v9 = RtlpCapabilityCheckSystemCapability(TokenHandle, (const void **)CapabilityName, HasCapability);
  }
LABEL_20:
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
  }
  RtlQueryPerformanceCounter(&v23);
  if ( !v5 && NtCurrentPeb()->ProcessHeap )
  {
    v14 = *HasCapability;
    IsMember[0] = 0;
    v15 = RtlRunOnceBeginInitialize(&RtlpCapChkTelemetryRunOnceCtx, 0, 0LL);
    if ( v15 < 0 )
    {
      v20 = 0;
    }
    else
    {
      if ( v15 != STATUS_PENDING
        || (TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation((char *)&dword_1801C2638),
            RtlpPerformanceCounterFrequency = SharedUserData.QpcFrequency,
            v15 = RtlRunOnceComplete(&RtlpCapChkTelemetryRunOnceCtx, 0, 0LL),
            v15 >= 0) )
      {
LABEL_26:
        if ( PerformanceCounter.QuadPart
          && v23.QuadPart
          && RtlpPerformanceCounterFrequency
          && _InterlockedExchangeAdd16(&TelemetryEventThrottle, 0xFFFFu) == 1 )
        {
          if ( (unsigned int)dword_1801C2638 > 5
            && (qword_1801C2648 & 0x200000000000LL) != 0
            && (qword_1801C2650 & 0x200000000000LL) == qword_1801C2650 )
          {
            v23.QuadPart = 1000000 * (v23.QuadPart - PerformanceCounter.QuadPart) / RtlpPerformanceCounterFrequency;
            EventDescriptor.Keyword = 0x200000000000LL;
            v34 = &v23;
            v35 = 8LL;
            v36 = IsMember;
            IsMember[0] = v4;
            v38 = &IsMember[4];
            v40 = &IsMember[5];
            v42 = &IsMember[3];
            UserData.Ptr = (unsigned __int64)off_1801C2640;
            v37 = 1LL;
            IsMember[4] = v6;
            v39 = 1LL;
            v41 = 1LL;
            IsMember[3] = v14;
            v43 = 1LL;
            *(_DWORD *)&EventDescriptor.Id = 184549376;
            *(_DWORD *)&EventDescriptor.Level = 5;
            UserData.Size = *(unsigned __int16 *)off_1801C2640;
            v31 = &unk_180198134;
            UserData.Reserved = 2;
            v32 = 105;
            v33 = 1;
            PerformanceCounter.LowPart = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
            EtwEventWriteTransfer(qword_1801C2658, &EventDescriptor, 0LL, 0LL, 7u, &UserData);
          }
          TelemetryEventThrottle = 100;
        }
        return v9;
      }
      v20 = 1;
    }
    IsMember[0] = v20;
    RtlReportCriticalFailure(v15, (unsigned __int64)IsMember, 1);
    goto LABEL_26;
  }
  return v9;
}
