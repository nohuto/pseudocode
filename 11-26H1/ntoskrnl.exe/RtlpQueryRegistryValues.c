/*
 * XREFs of RtlpQueryRegistryValues
 * Callers:
 *     EtwpEnableAutoLoggerProvider
 *     EtwpGetAutoLoggerEventNameFilter
 *     EtwpGetAutoLoggerLevelKwFilter
 *     EtwpGetAutoLoggerProviderFilter
 *     EtwpGetPmcCpuHierarchyRegistry
 *     EtwpLoadMicroarchitecturalProfileGroup
 *     EtwpLoadMicroarchitecturalProfileSource
 *     EtwStartAutoLogger
 *     ExIsStateSeparationEnabled
 *     ExpGetNumberOfInitialSessionsFromRegistry
 *     ExpPcwDisabledStatus
 *     ExpReadTimeZoneInformation
 *     FsRtlOpenFileSystemRegistryKeyFromFsGuid
 *     IopQueryPassiveInterruptRegistryOptions
 *     PerfDiagpUpdatePerfDiagLoggerEnableFlags
 *     PiCreateDriverSwDeviceCallback
 *     PiDevCfgClearDeviceMigrationNode
 *     PiDevCfgConfigureDevice
 *     PiDevCfgQueryDeviceMigrationNode
 *     PiDevCfgQueryDriverConfiguration
 *     PiDevCfgQueryDriverNode
 *     PiDrvDbQuerySystemPathWin32
 *     PspQueryForwardersEnabled
 *     PspSiloGetMultiUserTsFromRegistry
 *     PspSiloGetSuiteMaskStringFromRegistry
 *     RtlpQueryTimeZoneInformationWorker
 *     RtlpUpdateDynamicTimeZones
 *     RtlQueryRegistryValues
 *     RtlQueryRegistryValuesEx
 *     RtlSetActiveTimeBias
 *     SmHwAcceleratorMgrAcquireAccelerators
 *     VRegSetup
 *     WmipGetGuidSecurityDescriptor
 *     WmipQueryWmiDataBlock
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DbgPrint
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlInitUnicodeString
 *     RtlpCallQueryRegistryRoutine
 *     RtlpGetRegistryHandle
 *     ZwClose
 *     ZwDeleteValueKey
 *     ZwEnumerateValueKey
 *     ZwOpenKey
 *     ZwQueryValueKey
 */

__int64 __fastcall RtlpQueryRegistryValues(int a1, const WCHAR *a2, __int64 a3, __int64 a4, ULONG a5, char a6)
{
  __int64 v6; // r12
  const WCHAR *v8; // rbx
  __int64 result; // rax
  int v11; // esi
  unsigned __int16 *Pool2; // rax
  unsigned __int16 *v13; // rdi
  ULONG Length; // r13d
  int v15; // ebx
  int v16; // eax
  int v17; // eax
  const WCHAR *v18; // rdx
  int v19; // r15d
  NTSTATUS v20; // eax
  NTSTATUS v21; // eax
  __int64 v22; // rsi
  unsigned __int16 *v23; // rax
  int v24; // r12d
  ULONG i; // esi
  NTSTATUS v26; // eax
  NTSTATUS v27; // eax
  char v28; // al
  NTSTATUS v29; // eax
  __int64 v30; // r15
  unsigned __int16 *v31; // rax
  int ResultLength; // [rsp+28h] [rbp-61h]
  int ResultLengtha; // [rsp+28h] [rbp-61h]
  HANDLE KeyHandle; // [rsp+40h] [rbp-49h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-41h] BYREF
  UNICODE_STRING ValueName; // [rsp+50h] [rbp-39h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-29h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-19h] BYREF
  int v39; // [rsp+E0h] [rbp+57h]

  v6 = a4;
  Handle = 0LL;
  KeyHandle = 0LL;
  a5 = 0;
  v8 = a2;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  ValueName = 0LL;
  result = RtlpGetRegistryHandle(a1, a2, 0, &Handle);
  if ( (int)result < 0 )
  {
    return result;
  }
  v11 = a1 & 0x40000000;
  v39 = v11;
  if ( v11 )
  {
    v8 = 0LL;
  }
  RtlInitUnicodeString(&DestinationString, v8);
  Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x88uLL, 'vrqR');
  v13 = Pool2;
  if ( !Pool2 )
  {
    if ( !v11 )
    {
      ZwClose(Handle);
    }
    return 3221225495LL;
  }
  *((_DWORD *)Pool2 + 2) = 0;
  Length = 134;
  v15 = 0;
  KeyHandle = Handle;
LABEL_6:
  if ( !*(_QWORD *)a3 && (*(_DWORD *)(a3 + 8) & 0x21) == 0 )
  {
    goto LABEL_25;
  }
  v16 = *(_DWORD *)(a3 + 8);
  if ( (v16 & 0x20) != 0 && (!*(_QWORD *)(a3 + 16) || (v16 & 1) != 0 || *(_QWORD *)a3) )
  {
    goto LABEL_48;
  }
  if ( (v16 & 3) != 0 && KeyHandle != Handle )
  {
    ZwClose(KeyHandle);
    KeyHandle = Handle;
  }
  v17 = *(_DWORD *)(a3 + 8);
  v18 = *(const WCHAR **)(a3 + 16);
  if ( (v17 & 1) != 0 )
  {
    if ( !v18 )
    {
LABEL_48:
      v15 = -1073741811;
      goto LABEL_25;
    }
    RtlInitUnicodeString(&DestinationString, v18);
    ObjectAttributes.RootDirectory = Handle;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v15 = ZwOpenKey(&KeyHandle, 0x2000000u, &ObjectAttributes);
    if ( v15 < 0 )
    {
      goto LABEL_37;
    }
    if ( !*(_QWORD *)a3 )
    {
      goto LABEL_38;
    }
LABEL_50:
    v24 = 0;
    for ( i = 0; ; ++i )
    {
      v26 = ZwEnumerateValueKey(KeyHandle, i, KeyValueFullInformation, v13, Length, &a5);
      v15 = v26;
      if ( v26 == STATUS_BUFFER_OVERFLOW )
      {
        v15 = -1073741789;
      }
      else
      {
        if ( v26 == STATUS_NO_MORE_ENTRIES )
        {
          if ( i || (*(_DWORD *)(a3 + 8) & 4) == 0 )
          {
            v15 = 0;
          }
          else
          {
            v15 = -1073741772;
          }
          goto LABEL_37;
        }
        if ( v26 >= 0 )
        {
          a5 = Length;
          v29 = RtlpCallQueryRegistryRoutine(KeyHandle, a3, v13, (int *)&a5, a4, ResultLengtha, a6);
          v15 = v29;
          goto LABEL_70;
        }
      }
      v29 = v15;
LABEL_70:
      if ( v29 == STATUS_BUFFER_TOO_SMALL )
      {
        v30 = a5;
        if ( v13 )
        {
          ExFreePoolWithTag(v13, 0);
        }
        v31 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, v30 + 10, 'vrqR');
        v13 = v31;
        if ( !v31 )
        {
LABEL_24:
          v15 = -1073741801;
          goto LABEL_25;
        }
        v15 = 0;
        Length = v30 + 8;
        *((_DWORD *)v31 + 2) = 0;
        if ( v24 > 4 )
        {
          DbgPrint("RtlpQueryRegistryValues: Miscomputed buffer size at line %d\n", 1646);
          goto LABEL_38;
        }
        --i;
        ++v24;
      }
      else
      {
        if ( v29 < 0 )
        {
          goto LABEL_37;
        }
        v24 = 0;
        if ( (*(_DWORD *)(a3 + 8) & 0x40) != 0 )
        {
          ValueName.Buffer = v13 + 10;
          ValueName.Length = v13[8];
          ValueName.MaximumLength = v13[8];
          if ( ZwDeleteValueKey(KeyHandle, &ValueName) >= 0 )
          {
            --i;
          }
        }
      }
    }
  }
  if ( v18 )
  {
    RtlInitUnicodeString(&ValueName, v18);
    v19 = 0;
    while ( 1 )
    {
      if ( v19 > 4 )
      {
        DbgPrint("RtlpQueryRegistryValues: Miscomputed buffer size at line %d\n", 1459);
        goto LABEL_25;
      }
      ++v19;
      v20 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValueFullInformation, v13, Length, &a5);
      v15 = v20;
      if ( v20 == STATUS_BUFFER_OVERFLOW )
      {
        break;
      }
      if ( v20 >= 0 )
      {
        if ( *((_DWORD *)v13 + 1) == 7 )
        {
          *(unsigned __int16 *)((char *)v13 + a5) = 0;
          *((_DWORD *)v13 + 3) += 2;
        }
        a5 = Length;
        v21 = RtlpCallQueryRegistryRoutine(KeyHandle, a3, v13, (int *)&a5, v6, ResultLength, a6);
        v15 = v21;
        if ( v21 != STATUS_BUFFER_TOO_SMALL )
        {
          if ( v21 < 0 )
          {
            goto LABEL_25;
          }
          if ( (*(_DWORD *)(a3 + 8) & 0x40) != 0 )
          {
            ZwDeleteValueKey(KeyHandle, &ValueName);
          }
LABEL_38:
          v6 = a4;
          a3 += 56LL;
          goto LABEL_6;
        }
        v22 = a5;
LABEL_40:
        ExFreePoolWithTag(v13, 0);
        goto LABEL_41;
      }
      if ( v20 != STATUS_OBJECT_NAME_NOT_FOUND )
      {
        goto LABEL_62;
      }
      v28 = a6;
      *((_DWORD *)v13 + 1) = 0;
      *((_DWORD *)v13 + 3) = 0;
      a5 = Length;
      v27 = RtlpCallQueryRegistryRoutine(KeyHandle, a3, v13, (int *)&a5, v6, ResultLength, v28);
      v15 = v27;
LABEL_65:
      if ( v27 != STATUS_BUFFER_TOO_SMALL )
      {
        goto LABEL_37;
      }
      v22 = a5;
      if ( v13 )
      {
        goto LABEL_40;
      }
LABEL_41:
      v23 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, v22 + 10, 'vrqR');
      v13 = v23;
      if ( !v23 )
      {
        goto LABEL_24;
      }
      v15 = 0;
      Length = v22 + 8;
      *((_DWORD *)v23 + 2) = 0;
    }
    v15 = -1073741789;
LABEL_62:
    v27 = v15;
    goto LABEL_65;
  }
  if ( (v17 & 8) == 0 )
  {
    goto LABEL_50;
  }
  v15 = guard_dispatch_icall_no_overrides(0LL, 0LL, 0LL, 0LL, v6, *(_QWORD *)(a3 + 24));
LABEL_37:
  if ( v15 >= 0 )
  {
    goto LABEL_38;
  }
LABEL_25:
  if ( Handle && !v39 )
  {
    ZwClose(Handle);
  }
  if ( KeyHandle && KeyHandle != Handle )
  {
    ZwClose(KeyHandle);
  }
  if ( v13 )
  {
    ExFreePoolWithTag(v13, 0);
  }
  return (unsigned int)v15;
}
