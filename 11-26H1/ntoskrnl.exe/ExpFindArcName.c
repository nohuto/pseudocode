/*
 * XREFs of ExpFindArcName
 * Callers:
 *     ExpCreateOutputARC
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpTranslateSymbolicLink
 *     RtlEqualUnicodeString
 *     RtlInitUnicodeString
 *     wcscpy_s
 *     wcsncat_s
 *     wcsncpy_s
 *     ZwClose
 *     ZwOpenDirectoryObject
 *     ZwQueryDirectoryObject
 */

__int64 __fastcall ExpFindArcName(const UNICODE_STRING *a1, wchar_t **a2)
{
  wchar_t *Pool2; // rax
  WCHAR *v3; // rbx
  NTSTATUS v5; // edi
  BOOLEAN v6; // r15
  UNICODE_STRING *v7; // rdi
  SIZE_T v8; // r14
  BOOLEAN RestartScan; // r12
  NTSTATUS v10; // ebx
  SIZE_T v11; // rdx
  wchar_t *v12; // rax
  wchar_t *v13; // rsi
  unsigned int v14; // r13d
  HANDLE DirectoryHandle; // [rsp+40h] [rbp-49h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-41h] BYREF
  UNICODE_STRING String2; // [rsp+58h] [rbp-31h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-21h] BYREF
  ULONG Length; // [rsp+100h] [rbp+77h] BYREF
  ULONG Context; // [rsp+108h] [rbp+7Fh] BYREF

  DirectoryHandle = 0LL;
  Length = 0;
  Context = 0;
  DestinationString = 0LL;
  String2 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x12uLL, 'rvnE');
  v3 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  wcscpy_s(Pool2, 9uLL, L"\\ArcName");
  RtlInitUnicodeString(&DestinationString, v3);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v5 = ZwOpenDirectoryObject(&DirectoryHandle, 1u, &ObjectAttributes);
  ExFreePoolWithTag(v3, 0);
  if ( v5 < 0 )
  {
    return (unsigned int)v5;
  }
  v6 = 0;
  v7 = 0LL;
  LODWORD(v8) = 0;
  RestartScan = 1;
  RtlInitUnicodeString(&String2, L"SymbolicLink");
  while ( 1 )
  {
    v10 = ZwQueryDirectoryObject(DirectoryHandle, v7, v8, 1u, RestartScan, &Context, &Length);
    if ( v10 == STATUS_BUFFER_TOO_SMALL )
    {
      v8 = Length;
      if ( v7 )
      {
        ExFreePoolWithTag(v7, 0);
      }
      v7 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v8, 'rvnE');
      if ( !v7 )
      {
        v10 = STATUS_INSUFFICIENT_RESOURCES;
        goto LABEL_26;
      }
      v10 = ZwQueryDirectoryObject(DirectoryHandle, v7, v8, 1u, RestartScan, &Context, &Length);
    }
    if ( v10 < 0 )
    {
      break;
    }
    RestartScan = 0;
    if ( RtlEqualUnicodeString(v7 + 1, &String2, 0) )
    {
      v11 = (unsigned int)v7->Length + 18 + 2LL;
      Length = v7->Length + 18;
      v12 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v11, 'rvnE');
      v13 = v12;
      if ( !v12 )
      {
        v10 = STATUS_INSUFFICIENT_RESOURCES;
        goto LABEL_24;
      }
      v14 = v7->Length >> 1;
      wcscpy_s(v12, ((unsigned __int64)Length >> 1) + 1, L"\\ArcName\\");
      wcsncat_s(v13, ((unsigned __int64)Length >> 1) + 1, v7->Buffer, v14);
      v13[(unsigned __int64)Length >> 1] = 0;
      v10 = ExpTranslateSymbolicLink(v13, &DestinationString);
      if ( v10 < 0 )
      {
        ExFreePoolWithTag(v13, 0);
        goto LABEL_24;
      }
      v6 = RtlEqualUnicodeString(&DestinationString, a1, 1u);
      ExFreePoolWithTag(DestinationString.Buffer, 0);
      if ( v6 == 1 )
      {
        wcsncpy_s(v13, ((unsigned __int64)Length >> 1) + 1, v7->Buffer, v14);
        v13[v14] = 0;
        *a2 = v13;
        goto LABEL_24;
      }
      ExFreePoolWithTag(v13, 0);
    }
  }
  if ( v10 == STATUS_NO_MORE_ENTRIES )
  {
    v10 = 0;
    if ( !v6 )
    {
      v10 = STATUS_OBJECT_PATH_NOT_FOUND;
    }
  }
LABEL_24:
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
LABEL_26:
  ZwClose(DirectoryHandle);
  return (unsigned int)v10;
}
