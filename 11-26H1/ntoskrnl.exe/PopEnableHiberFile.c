/*
 * XREFs of PopEnableHiberFile
 * Callers:
 *     PopHibernateEvaluation
 *     PopNotifyPolicyDevice
 * Callees:
 *     __security_check_cookie
 *     EmClientQueryRuleState
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     MmAllocateDumpHibernateResources
 *     MmGetHighestPhysicalPage
 *     MmReleaseDumpHibernateResources
 *     MmReturnChargesToLockPagedPool
 *     MmZeroPageFileAtShutdown
 *     ObfDereferenceObjectWithTag
 *     PopCalculateHiberFileSize
 *     PopCheckDisabledReason
 *     PopClearHiberFileSignature
 *     PopCreateHiberFile
 *     PopLogSleepDisabled
 *     PopOpenPowerKey
 *     PopPreallocateHibernateMemory
 *     PopRemoveReasonRecordByReasonCode
 *     PopResetCurrentPolicies
 *     PopZeroHiberFile
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwQueryValueKey
 */

__int64 __fastcall PopEnableHiberFile(char a1)
{
  unsigned int v1; // ebx
  PVOID v3; // r15
  unsigned __int64 v4; // rsi
  PVOID v5; // r12
  unsigned int v6; // edi
  int v7; // ecx
  char v8; // al
  char v9; // r11
  char v10; // r14
  int v11; // eax
  HANDLE v12; // rbx
  unsigned __int64 DumpHibernateResources; // rax
  unsigned __int64 v14; // r14
  int HiberFile; // eax
  PVOID Pool2; // rax
  char v18[8]; // [rsp+30h] [rbp-59h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-51h] BYREF
  ULONG ResultLength; // [rsp+40h] [rbp-49h] BYREF
  __int64 v21; // [rsp+48h] [rbp-41h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-39h] BYREF
  UNICODE_STRING ValueName; // [rsp+60h] [rbp-29h] BYREF
  UNICODE_STRING v24; // [rsp+70h] [rbp-19h] BYREF
  __int128 KeyValueInformation; // [rsp+80h] [rbp-9h] BYREF
  int v26; // [rsp+90h] [rbp+7h]

  v1 = 0;
  v21 = 0LL;
  v18[0] = 0;
  ResultLength = 0;
  v26 = 0;
  DestinationString = 0LL;
  KeyHandle = 0LL;
  v3 = 0LL;
  v24 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  KeyValueInformation = 0LL;
  ValueName = 0LL;
  PopRemoveReasonRecordByReasonCode(6);
  PopRemoveReasonRecordByReasonCode(8);
  PopRemoveReasonRecordByReasonCode(22);
  PopRemoveReasonRecordByReasonCode(23);
  PopRemoveReasonRecordByReasonCode(24);
  PopRemoveReasonRecordByReasonCode(25);
  v6 = (unsigned __int64)MmGetHighestPhysicalPage(0) >= 0x100000000LL ? 8 : 0;
  if ( !PopCheckDisabledReason(2) && !PopCheckDisabledReason(1) )
  {
    PopCheckDisabledReason(15);
  }
  if ( PopCheckDisabledReason(16) )
  {
    v7 = -1073741637;
    v1 = -1073741637;
    LODWORD(KeyHandle) = -1073741637;
    goto LABEL_14;
  }
  v8 = PopCheckDisabledReason(13);
  v10 = v9;
  if ( v8 )
  {
    v10 = 1;
  }
  if ( a1 )
  {
    if ( FileObject )
    {
      goto LABEL_56;
    }
    dword_140F11364 = 1;
    dword_140F11344 = 1601;
    byte_140F11361 = 0;
    dword_140F113F8 = 0;
    if ( (int)PopOpenPowerKey(&KeyHandle) >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, L"MaxHuffRatio");
      v12 = KeyHandle;
      v26 = 0;
      KeyValueInformation = 0LL;
      if ( ZwQueryValueKey(
             KeyHandle,
             &DestinationString,
             KeyValuePartialInformation,
             &KeyValueInformation,
             0x14u,
             &ResultLength) >= 0
        && *(_QWORD *)((char *)&KeyValueInformation + 4) == 0x400000004LL )
      {
        dword_140F11364 = HIDWORD(KeyValueInformation);
        if ( (unsigned int)(HIDWORD(KeyValueInformation) - 1) > 0x62 )
        {
          dword_140F11364 = 1;
        }
      }
      RtlInitUnicodeString(&ValueName, L"HybridBootAnimationTime");
      v26 = 0;
      KeyValueInformation = 0LL;
      if ( ZwQueryValueKey(v12, &ValueName, KeyValuePartialInformation, &KeyValueInformation, 0x14u, &ResultLength) >= 0
        && *(_QWORD *)((char *)&KeyValueInformation + 4) == 0x400000004LL )
      {
        dword_140F11344 = HIDWORD(KeyValueInformation);
      }
      RtlInitUnicodeString(&v24, L"MultiPhaseResumeDisabled");
      v26 = 0;
      KeyValueInformation = 0LL;
      if ( ZwQueryValueKey(v12, &v24, KeyValuePartialInformation, &KeyValueInformation, 0x14u, &ResultLength) >= 0
        && *(_QWORD *)((char *)&KeyValueInformation + 4) == 0x400000004LL )
      {
        byte_140F11361 = HIDWORD(KeyValueInformation) == 1;
        dword_140F113F8 |= 0x20u;
      }
      ZwClose(v12);
    }
    PopHiberEnabled = 1;
    if ( v10 )
    {
      v7 = -1073741637;
LABEL_31:
      v1 = v7;
      LODWORD(KeyHandle) = v7;
      goto LABEL_47;
    }
    DumpHibernateResources = MmAllocateDumpHibernateResources(0x13000uLL);
    v4 = DumpHibernateResources;
    if ( !DumpHibernateResources )
    {
      v6 = 23;
LABEL_34:
      v7 = -1073741670;
      goto LABEL_31;
    }
    if ( (DumpHibernateResources & 0x1FFFFF) != 0 )
    {
      v14 = (DumpHibernateResources + 0x1FFFFF) & 0xFFFFFFFFFFE00000uLL;
    }
    else
    {
      v14 = DumpHibernateResources + 0x200000;
    }
    if ( v14 - DumpHibernateResources >= 0xA000 )
    {
      v14 = DumpHibernateResources;
    }
    PopCalculateHiberFileSize(&v21, (unsigned __int8 *)v18);
    HiberFile = PopCreateHiberFile(v21);
    LODWORD(KeyHandle) = HiberFile;
    v1 = HiberFile;
    if ( HiberFile >= 0 )
    {
      *(_QWORD *)&xmmword_140F11348 = v4;
      v4 = 0LL;
      *((_QWORD *)&xmmword_140F11348 + 1) = v14;
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1F0uLL, 'pamH');
      v3 = Pool2;
      if ( !Pool2 )
      {
        v6 = 24;
        goto LABEL_34;
      }
      MemoryMap = Pool2;
      v3 = 0LL;
      HiberFile = PopPreallocateHibernateMemory();
      LODWORD(KeyHandle) = HiberFile;
      v1 = HiberFile;
      if ( HiberFile >= 0 )
      {
        LODWORD(KeyHandle) = 1;
        EmClientQueryRuleState(EM_RULE_DISABLE_MULTI_PHASE_RESUME, &KeyHandle);
        if ( (_DWORD)KeyHandle == 2 )
        {
          dword_140F113F8 |= 0x10u;
          byte_140F11361 = 1;
        }
        byte_140F11F76 = v18[0];
        byte_140F11F68 = 1;
        if ( !InitSafeBootMode )
        {
          byte_140F11F72 = 1;
        }
        if ( (unk_140E67968 & 1) == 0 )
        {
          PopClearHiberFileSignature();
        }
        PopResetCurrentPolicies();
        v1 = 0;
        goto LABEL_56;
      }
      v6 = 25;
    }
    else
    {
      v6 = 6;
    }
    v7 = HiberFile;
LABEL_47:
    if ( (PopSimulateHiberBugcheck & 0x800) != 0 )
    {
      KeBugCheckEx(0xA0u, 9uLL, v7, 0xFFFFFFFFFFFFFFFFuLL, v6);
    }
    goto LABEL_57;
  }
  PopHiberEnabled = 0;
  if ( !FileObject )
  {
LABEL_56:
    LODWORD(KeyHandle) = 0;
    goto LABEL_57;
  }
  if ( (unsigned int)MmZeroPageFileAtShutdown() )
  {
    PopZeroHiberFile(PopHiberInfo, FileObject);
  }
  ObfDereferenceObjectWithTag(FileObject, 'bHoP');
  ZwClose(PopHiberInfo);
  ExFreePoolWithTag(qword_140F11338, 'rbih');
  v4 = xmmword_140F11348;
  v5 = qword_140F11370;
  v3 = MemoryMap;
  xmmword_140F11348 = 0LL;
  byte_140F11F68 = 0;
  byte_140F11F76 = 0;
  byte_140F11F72 = 0;
  qword_140F11358 = 0LL;
  v11 = PopResetCurrentPolicies();
  v1 = v11;
  LODWORD(KeyHandle) = v11;
  if ( v11 < 0 )
  {
    v7 = v11;
LABEL_14:
    if ( !a1 )
    {
      goto LABEL_57;
    }
    goto LABEL_47;
  }
LABEL_57:
  if ( v6 )
  {
    PopLogSleepDisabled(v6, 8, &KeyHandle, 4uLL);
    v1 = (unsigned int)KeyHandle;
  }
  if ( v4 )
  {
    MmReleaseDumpHibernateResources(v4, 0x13000uLL);
  }
  if ( v5 )
  {
    MmReturnChargesToLockPagedPool((unsigned __int64)v5, qword_140F11378);
    ExFreePoolWithTag(v5, 0);
    memset_0(&qword_140F11370, 0, 0x88uLL);
  }
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'pamH');
    MemoryMap = 0LL;
  }
  if ( !a1 )
  {
    memset_0(&PopHiberInfo, 0, 0xE8uLL);
  }
  return v1;
}
