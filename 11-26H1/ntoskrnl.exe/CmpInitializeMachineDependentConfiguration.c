/*
 * XREFs of CmpInitializeMachineDependentConfiguration
 * Callers:
 *     CmInitSystem1
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     CmpAddProcessorConfigurationEntry
 *     CmpInitializeSystemBiosInformation
 *     CmpSetSystemBiosInformation
 *     CmpSetVideoBiosInformation
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalpAcpiGetTable
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwCreateKey
 *     ZwOpenKey
 *     ZwOpenSection
 *     ZwSetValueKey
 */

NTSTATUS __fastcall CmpInitializeMachineDependentConfiguration(__int64 a1)
{
  __int64 v1; // rsi
  unsigned int v2; // ecx
  NTSTATUS result; // eax
  unsigned int v4; // r14d
  int v5; // edi
  __int64 v6; // rbx
  unsigned int v7; // ecx
  unsigned int SecondLevelCacheSize; // r9d
  unsigned __int8 *v9; // rax
  int v10; // ecx
  int v11; // edx
  bool v12; // zf
  int v13; // ebx
  char *Table; // rax
  HANDLE Handle; // [rsp+40h] [rbp-F8h] BYREF
  ULONG Disposition; // [rsp+48h] [rbp-F0h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-E8h] BYREF
  HANDLE SectionHandle; // [rsp+58h] [rbp-E0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-D8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-A8h] BYREF
  int Data; // [rsp+A0h] [rbp-98h] BYREF
  _GROUP_AFFINITY Affinity; // [rsp+A8h] [rbp-90h] BYREF
  __int64 v23; // [rsp+B8h] [rbp-80h]
  UNICODE_STRING v24; // [rsp+C0h] [rbp-78h] BYREF
  UNICODE_STRING v25; // [rsp+D0h] [rbp-68h] BYREF
  __int64 v26; // [rsp+E0h] [rbp-58h] BYREF
  int v27; // [rsp+E8h] [rbp-50h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+F0h] [rbp-48h] BYREF

  v23 = a1;
  v26 = 0LL;
  Disposition = 0;
  v1 = a1;
  Handle = 0LL;
  KeyHandle = 0LL;
  v24 = 0LL;
  SectionHandle = 0LL;
  v2 = 0;
  memset(&ObjectAttributes, 0, 44);
  v27 = 0;
  v25 = 0LL;
  Affinity = 0LL;
  PreviousAffinity = 0LL;
  DestinationString = 0LL;
  while ( v2 < 0x2A )
  {
    if ( 2 * (unsigned __int64)v2 >= 0x54 )
    {
      _report_rangecheckfailure();
    }
    CmpDeviceIndexTable[v2++] = 0;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = &CmRegistryMachineSystemCurrentControlSetControlSessionManagerMemoryManagement;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, 0x2001Fu, &ObjectAttributes) >= 0 )
  {
    Data = 1;
    RtlInitUnicodeString(&DestinationString, L"PhysicalAddressExtension");
    ZwSetValueKey(KeyHandle, &DestinationString, 0, 4u, &Data, 4u);
    ZwClose(KeyHandle);
  }
  ObjectAttributes.ObjectName = &CmRegistryMachineHardwareDescriptionSystemName;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  result = ZwCreateKey(&Handle, KEY_READ, &ObjectAttributes, 0, 0LL, 0, 0LL);
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&v24, L"CentralProcessor");
    ObjectAttributes.RootDirectory = Handle;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &v24;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    ZwCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
    ZwClose(KeyHandle);
    if ( Disposition == 1 )
    {
      v4 = 0;
      CmpConfigurationData = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)CmpConfigurationAreaSize, '  MC');
      v5 = 0;
      if ( (_DWORD)KeNumberProcessors_0 )
      {
        while ( 1 )
        {
          v6 = KiProcessorBlock[v5];
          v7 = *((_DWORD *)KiGlobalState + *(unsigned int *)(v6 + 36));
          Affinity.Reserved[1] = 0;
          Affinity.Reserved[2] = 0;
          *(_DWORD *)&Affinity.Group = (unsigned __int16)(v7 >> 6);
          Affinity.Mask = 1LL << v7;
          KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
          CmpAddProcessorConfigurationEntry(v6, v5, Handle);
          SecondLevelCacheSize = KeGetPcr()->SecondLevelCacheSize;
          if ( v5 )
          {
            if ( *(_BYTE *)(v6 + 65) )
            {
              v9 = (unsigned __int8 *)(v6 + 36944);
              do
              {
                v10 = v9[KiProcessorBlock[0] - v6];
                v11 = *v9 - v10;
                if ( v11 )
                {
                  break;
                }
                ++v9;
              }
              while ( v10 );
              if ( v11 )
              {
                CmProcessorMismatch |= 1u;
              }
              if ( SecondLevelCacheSize != v4 )
              {
                CmProcessorMismatch |= 4u;
              }
              if ( *(_BYTE *)(v6 + 64) != *(_BYTE *)(KiProcessorBlock[0] + 64) )
              {
LABEL_25:
                CmProcessorMismatch |= 2u;
                goto LABEL_26;
              }
              v12 = *(_WORD *)(v6 + 66) == *(_WORD *)(KiProcessorBlock[0] + 66);
            }
            else
            {
              v12 = *(_BYTE *)(KiProcessorBlock[0] + 65) == 0;
            }
            if ( !v12 )
            {
              goto LABEL_25;
            }
          }
          else
          {
            v4 = SecondLevelCacheSize;
          }
LABEL_26:
          KeRevertToUserGroupAffinityThread(&PreviousAffinity);
          if ( ++v5 >= (unsigned int)KeNumberProcessors_0 )
          {
            v1 = v23;
            break;
          }
        }
      }
      if ( CmpConfigurationData )
      {
        ExFreePoolWithTag(CmpConfigurationData, 0);
        CmpConfigurationData = 0LL;
      }
    }
    RtlInitUnicodeString(&v25, L"\\Device\\PhysicalMemory");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &v25;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenSection(&SectionHandle, 0xF001Fu, &ObjectAttributes) >= 0 )
    {
      v13 = qword_140F03C30;
      if ( (_DWORD)qword_140F03C30 == 1 )
      {
        CmpSetSystemBiosInformation(v1, SectionHandle, Handle);
      }
      else
      {
        CmpInitializeSystemBiosInformation(v1);
      }
      v26 = 0LL;
      v27 = 0;
      Table = HalpAcpiGetTable(v1, 1346584902, 0LL, 0LL);
      if ( Table )
      {
        if ( (unsigned __int8)Table[8] > 1u )
        {
          LODWORD(v26) = *(unsigned __int16 *)(Table + 109);
          v27 = *((_DWORD *)Table + 28);
          HIDWORD(v26) = (unsigned __int8)Table[45];
          if ( (unsigned __int8)Table[8] > 1u )
          {
            RtlInitUnicodeString(&DestinationString, L"BootArchitecture");
            ZwSetValueKey(Handle, &DestinationString, 0, 4u, &v26, 4u);
            RtlInitUnicodeString(&DestinationString, L"PreferredProfile");
            ZwSetValueKey(Handle, &DestinationString, 0, 4u, (char *)&v26 + 4, 4u);
            RtlInitUnicodeString(&DestinationString, L"Capabilities");
            ZwSetValueKey(Handle, &DestinationString, 0, 4u, &v27, 4u);
          }
        }
      }
      if ( v13 == 1 )
      {
        CmpSetVideoBiosInformation(SectionHandle, Handle);
      }
      ZwClose(SectionHandle);
    }
    ZwClose(Handle);
    return 0;
  }
  return result;
}
