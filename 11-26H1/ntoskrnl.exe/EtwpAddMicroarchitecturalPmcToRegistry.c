/*
 * XREFs of EtwpAddMicroarchitecturalPmcToRegistry
 * Callers:
 *     EtwSetPerformanceTraceInformation
 * Callees:
 *     EtwpAddMicroarchitecturalPmcToPmcGroup
 *     EtwpFindMatchingPmcRegistryGroup
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KiGetCpuVendor
 *     RtlInitUnicodeString
 *     RtlStringCbPrintfW
 *     ZwClose
 *     ZwCreateKey
 *     ZwSetValueKey
 */

__int64 __fastcall EtwpAddMicroarchitecturalPmcToRegistry(unsigned __int8 *a1, __int64 a2)
{
  __int64 v4; // rax
  unsigned int v5; // ebx
  size_t v6; // rsi
  wchar_t *Pool2; // rax
  __int64 v8; // rcx
  wchar_t *v9; // rdi
  int MatchingPmcRegistryGroup; // ebx
  __int64 i; // rbx
  unsigned int j; // esi
  __int64 CreateOptions; // [rsp+28h] [rbp-51h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-39h] BYREF
  PCWSTR SourceString[3]; // [rsp+50h] [rbp-29h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-11h] BYREF
  int Data; // [rsp+F0h] [rbp+77h] BYREF
  HANDLE KeyHandle; // [rsp+F8h] [rbp+7Fh] BYREF

  SourceString[0] = L"Family";
  Data = 0;
  SourceString[1] = L"Model";
  KeyHandle = 0LL;
  SourceString[2] = L"Stepping";
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  Data = KiGetCpuVendor();
  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( aRegistryMachin_227[v4] );
  v5 = 2 * v4 + 514;
  v6 = v5;
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v5, 'PwtE');
  v9 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  MatchingPmcRegistryGroup = EtwpFindMatchingPmcRegistryGroup(v8, Data, a2, v5, Pool2);
  if ( MatchingPmcRegistryGroup >= 0 )
  {
    goto LABEL_16;
  }
  RtlStringCbPrintfW(
    v9,
    v6,
    L"%ws\\%ws:%d",
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\WMI\\ProfileSource",
    L"Architecture",
    Data);
  for ( i = 0LL; i != 3; ++i )
  {
    if ( *(_DWORD *)(a2 + 4 * i) != -1 )
    {
      LODWORD(CreateOptions) = *(_DWORD *)(a2 + 4 * i);
      RtlStringCbPrintfW(v9, v6, L"%ws-%ws:%d", v9, SourceString[i], CreateOptions);
    }
  }
  RtlInitUnicodeString(&DestinationString, v9);
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  MatchingPmcRegistryGroup = ZwCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, 0LL);
  if ( MatchingPmcRegistryGroup >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"Architecture");
    MatchingPmcRegistryGroup = ZwSetValueKey(KeyHandle, &DestinationString, 0, 4u, &Data, 4u);
    for ( j = 0; j < 3; ++j )
    {
      if ( *(_DWORD *)(a2 + 4LL * j) != -1 )
      {
        RtlInitUnicodeString(&DestinationString, SourceString[j]);
        MatchingPmcRegistryGroup = ZwSetValueKey(KeyHandle, &DestinationString, 0, 4u, (PVOID)(a2 + 4LL * j), 4u);
        if ( MatchingPmcRegistryGroup < 0 )
        {
          break;
        }
      }
    }
    ZwClose(KeyHandle);
    if ( MatchingPmcRegistryGroup >= 0 )
    {
LABEL_16:
      EtwpAddMicroarchitecturalPmcToPmcGroup((__int64)v9, a1);
    }
  }
  ExFreePoolWithTag(v9, 'PwtE');
  return (unsigned int)MatchingPmcRegistryGroup;
}
