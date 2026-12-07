/*
 * XREFs of IopQueryRegistryKeySystemPath
 * Callers:
 *     IopBuildFullDriverPath
 *     PiDrvDbResolveKeyFilePaths
 * Callees:
 *     ExAllocatePool2
 *     ExFreePool
 *     ExFreePoolWithTag
 *     NtQueryObject
 *     RtlAppendUnicodeStringToString
 *     RtlCopyUnicodeString
 *     RtlEqualUnicodeString
 *     RtlInitUnicodeString
 *     RtlPrefixUnicodeString
 *     ZwClose
 *     ZwOpenSymbolicLinkObject
 */

__int64 __fastcall IopQueryRegistryKeySystemPath(HANDLE Handle, PUNICODE_STRING DestinationString)
{
  UNICODE_STRING *Pool2; // rsi
  NTSTATUS appended; // ebx
  unsigned __int64 v6; // rdx
  unsigned __int16 v7; // di
  unsigned __int16 v8; // cx
  ULONG v10; // edx
  UNICODE_STRING DestinationStringa; // [rsp+30h] [rbp-49h] BYREF
  UNICODE_STRING String1; // [rsp+40h] [rbp-39h] BYREF
  UNICODE_STRING String2; // [rsp+50h] [rbp-29h] BYREF
  UNICODE_STRING v14; // [rsp+60h] [rbp-19h] BYREF
  UNICODE_STRING SourceString; // [rsp+70h] [rbp-9h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp+7h] BYREF
  ULONG ReturnLength; // [rsp+F0h] [rbp+77h] BYREF
  HANDLE LinkHandle; // [rsp+F8h] [rbp+7Fh] BYREF

  *(_QWORD *)&String2.Length = 917516LL;
  *(_QWORD *)&SourceString.Length = 1703960LL;
  *(_QWORD *)&v14.Length = 2621478LL;
  String2.Buffer = L"System";
  SourceString.Buffer = (wchar_t *)L"\\SystemRoot\\";
  LinkHandle = 0LL;
  v14.Buffer = L"\\DriverStore\\Nodes\\";
  String1 = 0LL;
  ReturnLength = 0;
  DestinationStringa = 0LL;
  memset(&ObjectAttributes, 0, 44);
  RtlInitUnicodeString(DestinationString, 0LL);
  RtlInitUnicodeString(&DestinationStringa, 0LL);
  RtlInitUnicodeString(&String1, 0LL);
  Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, 0x1000uLL, '  oI');
  if ( Pool2 )
  {
    appended = NtQueryObject(Handle, ObjectNameInformation, Pool2, 0x1000u, &ReturnLength);
    if ( appended < 0 )
    {
LABEL_16:
      ExFreePoolWithTag(Pool2, 0);
      goto LABEL_17;
    }
    ReturnLength = CmRegistryMachineName.Length + 2;
    if ( Pool2->Length < (unsigned __int16)(CmRegistryMachineName.Length + 2)
      || !RtlPrefixUnicodeString(&CmRegistryMachineName, Pool2, 1u)
      || (v6 = (unsigned __int64)&Pool2->Buffer[(unsigned __int64)ReturnLength >> 1], *(_WORD *)(v6 - 2) != 92) )
    {
      appended = STATUS_INTERNAL_ERROR;
      goto LABEL_16;
    }
    v7 = 0;
    v8 = Pool2->Length - ReturnLength;
    String1.Buffer = &Pool2->Buffer[(unsigned __int64)ReturnLength >> 1];
    String1.MaximumLength = v8;
    String1.Length = 0;
    if ( v8 )
    {
      do
      {
        if ( *(_WORD *)(v6 + 2 * ((unsigned __int64)v7 >> 1)) == 92 )
        {
          break;
        }
        v7 += 2;
        String1.Length = v7;
      }
      while ( v7 < v8 );
    }
    if ( !RtlEqualUnicodeString(&String1, &String2, 1u) )
    {
      v10 = v7 + 42;
      ReturnLength = v10;
      if ( v10 > 0xFFFF )
      {
        appended = STATUS_BUFFER_OVERFLOW;
        goto LABEL_16;
      }
      DestinationStringa.MaximumLength = v7 + 42;
      DestinationStringa.Length = 0;
      DestinationStringa.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int16)v10, '  oI');
      if ( !DestinationStringa.Buffer )
      {
        goto LABEL_15;
      }
      RtlCopyUnicodeString(&DestinationStringa, &v14);
      appended = RtlAppendUnicodeStringToString(&DestinationStringa, &String1);
      if ( appended < 0 )
      {
        goto LABEL_16;
      }
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationStringa;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      appended = ZwOpenSymbolicLinkObject(&LinkHandle, 1u, &ObjectAttributes);
      if ( appended < 0 )
      {
        DestinationStringa.Length = 0;
      }
      else
      {
        ZwClose(LinkHandle);
        DestinationStringa.Buffer[(unsigned __int64)DestinationStringa.Length >> 1] = 92;
        DestinationStringa.Length += 2;
        DestinationStringa.Buffer[(unsigned __int64)DestinationStringa.Length >> 1] = 0;
      }
    }
    if ( !DestinationStringa.Length )
    {
      if ( DestinationStringa.MaximumLength < 0x1Au )
      {
        if ( DestinationStringa.Buffer )
        {
          ExFreePoolWithTag(DestinationStringa.Buffer, 0);
        }
        DestinationStringa.MaximumLength = 26;
        DestinationStringa.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x1AuLL, '  oI');
        if ( !DestinationStringa.Buffer )
        {
LABEL_15:
          appended = STATUS_INSUFFICIENT_RESOURCES;
          goto LABEL_16;
        }
      }
      RtlCopyUnicodeString(&DestinationStringa, &SourceString);
    }
    *DestinationString = DestinationStringa;
    RtlInitUnicodeString(&DestinationStringa, 0LL);
    goto LABEL_16;
  }
  appended = STATUS_INSUFFICIENT_RESOURCES;
LABEL_17:
  if ( DestinationStringa.Buffer )
  {
    ExFreePool(DestinationStringa.Buffer);
  }
  return (unsigned int)appended;
}
