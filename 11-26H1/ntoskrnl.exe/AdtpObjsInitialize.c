/*
 * XREFs of AdtpObjsInitialize
 * Callers:
 *     AdtpInitializeAuditingCommon
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExInitializeResourceLite
 *     NtClose
 *     NtEnumerateKey
 *     NtEnumerateValueKey
 *     NtOpenKeyEx
 *     RtlCopyUnicodeString
 *     RtlInitUnicodeString
 *     RtlIntegerToUnicodeString
 */

NTSTATUS AdtpObjsInitialize()
{
  unsigned int v0; // ebx
  unsigned int i; // edi
  unsigned __int64 v2; // rdx
  NTSTATUS result; // eax
  unsigned int j; // edi
  unsigned __int64 v5; // rdx
  NTSTATUS v6; // ebx
  char *v7; // r14
  bool v8; // di
  ULONG v9; // r12d
  unsigned __int16 *Pool2; // rsi
  char *v11; // rax
  UNICODE_STRING *v12; // rbx
  unsigned __int16 v13; // cx
  SIZE_T v14; // rdx
  PVOID v15; // rax
  ULONG k; // r15d
  bool v17; // zf
  NTSTATUS v18; // esi
  unsigned __int16 *v19; // rbx
  _WORD *v20; // rax
  _WORD *v21; // rdi
  unsigned __int16 v22; // cx
  SIZE_T v23; // rdx
  PVOID v24; // rax
  UNICODE_STRING SourceString; // [rsp+30h] [rbp-39h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-29h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-19h] BYREF
  ULONG ResultLength; // [rsp+D0h] [rbp+67h] BYREF
  HANDLE v29; // [rsp+D8h] [rbp+6Fh] BYREF
  HANDLE KeyHandle; // [rsp+E0h] [rbp+77h] BYREF
  HANDLE Handle; // [rsp+E8h] [rbp+7Fh] BYREF

  KeyHandle = 0LL;
  Handle = 0LL;
  v29 = 0LL;
  ResultLength = 0;
  memset(&ObjectAttributes, 0, 44);
  AdtpSourceModules = 0LL;
  DestinationString = 0LL;
  SourceString = 0LL;
  ExInitializeResourceLite(&AdtpSourceModuleLock);
  v0 = 0;
  for ( i = 0; i <= 6; ++i )
  {
    v2 = 8LL * i;
    qword_140EF4D08[v2 / 4] = (__int64)&AdtpAccessIdsStringBuffer + 2 * v0;
    word_140EF4D02[v2] = 24;
    *(_WORD *)((char *)&AdtpEventIdStringStandard + v2 * 2) = 0;
    result = RtlIntegerToUnicodeString(i + 1537, 0xAu, (PUNICODE_STRING)((char *)&AdtpEventIdStringStandard + v2 * 2));
    if ( result < 0 )
    {
      return result;
    }
    v0 += 12;
  }
  for ( j = 0; j <= 0xF; ++j )
  {
    v5 = 8LL * j;
    qword_140EF4E08[v5 / 4] = (__int64)&AdtpAccessIdsStringBuffer + 2 * v0;
    word_140EF4E02[v5] = 24;
    *(_WORD *)((char *)&AdtpEventIdStringSpecific + v5 * 2) = 0;
    result = RtlIntegerToUnicodeString(j + 1552, 0xAu, (PUNICODE_STRING)((char *)&AdtpEventIdStringSpecific + v5 * 2));
    if ( result < 0 )
    {
      return result;
    }
    v0 += 12;
  }
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\EventLog\\Security");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v6 = NtOpenKeyEx(&KeyHandle, KEY_READ, &ObjectAttributes, 0);
  if ( v6 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    return 0;
  }
  v7 = 0LL;
  v8 = 1;
  v9 = 0;
  while ( v6 >= 0 )
  {
    v6 = NtEnumerateKey(KeyHandle, v9, KeyBasicInformation, 0LL, 0, &ResultLength);
    if ( v6 == STATUS_BUFFER_TOO_SMALL )
    {
      Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, 'kAeS');
      if ( !Pool2 )
      {
        return STATUS_NO_MEMORY;
      }
      v6 = NtEnumerateKey(KeyHandle, v9, KeyBasicInformation, Pool2, ResultLength, &ResultLength);
      if ( v6 >= 0 )
      {
        v11 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'kAeS');
        v7 = v11;
        if ( !v11 )
        {
          return STATUS_NO_MEMORY;
        }
        v12 = (UNICODE_STRING *)(v11 + 8);
        *(_QWORD *)v11 = AdtpSourceModules;
        AdtpSourceModules = (__int64)v11;
        *((_QWORD *)v11 + 3) = 0LL;
        v13 = Pool2[6];
        *((_WORD *)v11 + 4) = v13;
        v14 = (unsigned __int16)(v13 + 2);
        *((_WORD *)v11 + 5) = v14;
        v15 = ExAllocatePool2(POOL_FLAG_PAGED, v14, 'kAeS');
        *((_QWORD *)v7 + 2) = v15;
        if ( !v15 )
        {
          return STATUS_NO_MEMORY;
        }
        SourceString.Length = Pool2[6];
        SourceString.MaximumLength = SourceString.Length;
        SourceString.Buffer = Pool2 + 8;
        RtlCopyUnicodeString(v12, &SourceString);
        ExFreePoolWithTag(Pool2, 0);
        ObjectAttributes.RootDirectory = KeyHandle;
        ObjectAttributes.Length = 48;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        ObjectAttributes.ObjectName = v12;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        result = NtOpenKeyEx(&Handle, KEY_READ, &ObjectAttributes, 0);
        if ( result < 0 )
        {
          return result;
        }
        RtlInitUnicodeString(&SourceString, L"ObjectNames");
        ObjectAttributes.RootDirectory = Handle;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &SourceString;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v6 = NtOpenKeyEx(&v29, KEY_READ, &ObjectAttributes, 0);
        NtClose(Handle);
        v8 = 1;
        if ( v6 == STATUS_OBJECT_NAME_NOT_FOUND )
        {
          v8 = 0;
          v6 = 0;
        }
      }
    }
    for ( k = 0; ; ++k )
    {
      v17 = v6 == 0;
      if ( v6 < 0 )
      {
        break;
      }
      if ( !v8 )
      {
        v17 = v6 == 0;
        break;
      }
      v18 = NtEnumerateValueKey(v29, k, KeyValueFullInformation, 0LL, 0, &ResultLength);
      if ( v18 == STATUS_BUFFER_TOO_SMALL )
      {
        v19 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, 'kAeS');
        if ( !v19 )
        {
          return STATUS_NO_MEMORY;
        }
        v18 = NtEnumerateValueKey(v29, k, KeyValueFullInformation, v19, ResultLength, &ResultLength);
        if ( v18 >= 0 )
        {
          v20 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'kAeS');
          v21 = v20;
          if ( !v20 )
          {
            return STATUS_NO_MEMORY;
          }
          *(_QWORD *)v20 = *((_QWORD *)v7 + 3);
          *((_QWORD *)v7 + 3) = v20;
          v22 = v19[8];
          v20[4] = v22;
          v23 = (unsigned __int16)(v22 + 2);
          v20[5] = v23;
          v24 = ExAllocatePool2(POOL_FLAG_PAGED, v23, 'kAeS');
          *((_QWORD *)v21 + 2) = v24;
          if ( !v24 )
          {
            return STATUS_NO_MEMORY;
          }
          SourceString.Length = v19[8];
          SourceString.MaximumLength = SourceString.Length;
          SourceString.Buffer = v19 + 10;
          RtlCopyUnicodeString((PUNICODE_STRING)(v21 + 4), &SourceString);
          if ( *((_DWORD *)v19 + 3) >= 4u )
          {
            *((_DWORD *)v21 + 6) = *(_DWORD *)((char *)v19 + *((unsigned int *)v19 + 2));
          }
          else
          {
            *((_DWORD *)v21 + 6) = 1552;
          }
        }
        ExFreePoolWithTag(v19, 0);
      }
      v6 = 0;
      v8 = v18 != STATUS_NO_MORE_ENTRIES;
      if ( v18 != STATUS_NO_MORE_ENTRIES )
      {
        v6 = v18;
      }
    }
    if ( v17 && !v8 && v29 )
    {
      NtClose(v29);
      v29 = 0LL;
    }
    ++v9;
  }
  NtClose(KeyHandle);
  if ( v6 == STATUS_NO_MORE_ENTRIES )
  {
    return 0;
  }
  return v6;
}
