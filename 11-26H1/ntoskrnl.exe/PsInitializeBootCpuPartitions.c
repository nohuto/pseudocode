/*
 * XREFs of PsInitializeBootCpuPartitions
 * Callers:
 *     Phase1InitializationDiscard
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     PsCpuPartitionMoveCpus
 *     PsCreateCpuPartition
 *     PspCopyNodeRelativeMaskToAffinityEx
 *     RtlInitUnicodeString
 *     RtlOrAffinityEx
 *     RtlUnicodeStringToInteger
 *     ZwClose
 *     ZwEnumerateKey
 *     ZwEnumerateValueKey
 *     ZwOpenKey
 */

__int64 PsInitializeBootCpuPartitions()
{
  ULONG v0; // r14d
  char *Pool2; // rax
  char *v2; // rdi
  NTSTATUS v3; // ebx
  struct _KAFFINITY_EX *v4; // r13
  void *v5; // r12
  unsigned __int16 *v6; // rsi
  NTSTATUS v7; // eax
  const WCHAR *v8; // rbx
  NTSTATUS v9; // eax
  ULONG v10; // ebx
  NTSTATUS v11; // eax
  unsigned int v12; // eax
  size_t v13; // r8
  unsigned __int16 i; // cx
  HANDLE KeyHandle; // [rsp+40h] [rbp-79h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-71h] BYREF
  PVOID Object; // [rsp+78h] [rbp-41h] BYREF
  UNICODE_STRING String; // [rsp+80h] [rbp-39h] BYREF
  _QWORD v20[2]; // [rsp+90h] [rbp-29h] BYREF
  _QWORD v21[2]; // [rsp+A0h] [rbp-19h] BYREF
  _DWORD v22[2]; // [rsp+B0h] [rbp-9h] BYREF
  char *v23; // [rsp+B8h] [rbp-1h]
  UNICODE_STRING DestinationString; // [rsp+C0h] [rbp+7h] BYREF
  ULONG ResultLength; // [rsp+120h] [rbp+67h] BYREF
  ULONG Value; // [rsp+128h] [rbp+6Fh] BYREF
  HANDLE v27; // [rsp+130h] [rbp+77h] BYREF
  HANDLE Handle; // [rsp+138h] [rbp+7Fh] BYREF

  v0 = 0;
  v20[0] = 11665584LL;
  Object = 0LL;
  Value = 0;
  v20[1] = L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control\\Session Manager\\kernel\\CPU Partitions";
  ResultLength = 0;
  v22[1] = 0;
  v21[0] = 786442LL;
  String = 0LL;
  v21[1] = L"Masks";
  memset(&ObjectAttributes, 0, 44);
  KeyHandle = 0LL;
  Handle = 0LL;
  DestinationString = 0LL;
  v27 = 0LL;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x640uLL, 'PpsP');
  v2 = Pool2;
  if ( !Pool2 )
  {
    v3 = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_32;
  }
  *((_DWORD *)Pool2 + 135) = 0;
  v4 = (struct _KAFFINITY_EX *)(Pool2 + 536);
  *((_WORD *)Pool2 + 268) = 1;
  *((_WORD *)Pool2 + 269) = 32;
  memset_0(Pool2 + 544, 0, 0x100uLL);
  *((_WORD *)v2 + 401) = 32;
  v5 = v2 + 808;
  *((_DWORD *)v2 + 201) = 0;
  v6 = (unsigned __int16 *)(v2 + 800);
  *((_WORD *)v2 + 400) = 1;
  memset_0(v2 + 808, 0, 0x100uLL);
  v22[0] = 256;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v20;
  v23 = v2;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  v7 = ZwOpenKey(&KeyHandle, KEY_ENUMERATE_SUB_KEYS, &ObjectAttributes);
  v3 = v7;
  if ( v7 >= 0 )
  {
    v8 = (const WCHAR *)(v2 + 1080);
    while ( 1 )
    {
      v9 = ZwEnumerateKey(KeyHandle, v0, KeyBasicInformation, v2 + 1064, 0x216u, &ResultLength);
      if ( v9 == STATUS_NO_MORE_ENTRIES )
      {
        goto LABEL_30;
      }
      if ( v9 >= 0 )
      {
        *(_WORD *)&v2[2 * ((unsigned __int64)*((unsigned int *)v2 + 269) >> 1) + 1080] = 0;
        RtlInitUnicodeString(&DestinationString, v8);
        ObjectAttributes.RootDirectory = KeyHandle;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v3 = ZwOpenKey(&Handle, KEY_ENUMERATE_SUB_KEYS, &ObjectAttributes);
        if ( v3 < 0 )
        {
          goto LABEL_31;
        }
        ObjectAttributes.RootDirectory = Handle;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = (PUNICODE_STRING)v21;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v3 = ZwOpenKey(&v27, KEY_QUERY_VALUE, &ObjectAttributes);
        if ( v3 < 0 )
        {
          goto LABEL_31;
        }
        v10 = 0;
        v11 = ZwEnumerateValueKey(v27, 0, KeyValueFullInformation, v2 + 256, 0x118u, &ResultLength);
        if ( v11 != STATUS_NO_MORE_ENTRIES )
        {
          do
          {
            ++v10;
            if ( v11 >= 0 )
            {
              String.Length = *((_WORD *)v2 + 136);
              String.MaximumLength = String.Length;
              *(_DWORD *)(&String.MaximumLength + 1) = 0;
              String.Buffer = (wchar_t *)(v2 + 276);
              if ( RtlUnicodeStringToInteger(&String, 0xAu, &Value) >= 0 )
              {
                memset_0(v2, 0, 0x100uLL);
                v12 = *((_DWORD *)v2 + 67);
                v13 = 256LL;
                if ( v12 <= 0x100 )
                {
                  v13 = v12;
                }
                memmove(v2, &v2[*((unsigned int *)v2 + 66) + 256], v13);
                PspCopyNodeRelativeMaskToAffinityEx(Value, (__int64)v22, &v4->Count);
                RtlOrAffinityEx((struct _KAFFINITY_EX *)(v2 + 800), v4, (struct _KAFFINITY_EX *)(v2 + 800));
              }
            }
            v11 = ZwEnumerateValueKey(v27, v10, KeyValueFullInformation, v2 + 256, 0x118u, &ResultLength);
          }
          while ( v11 != STATUS_NO_MORE_ENTRIES );
          v5 = v2 + 808;
        }
        for ( i = 0; i < *v6; ++i )
        {
          if ( *(_QWORD *)&v2[8 * i + 808] )
          {
            ObjectAttributes.RootDirectory = (HANDLE)PspCpuPartitionDirectoryHandle;
            ObjectAttributes.ObjectName = &DestinationString;
            ObjectAttributes.SecurityDescriptor = (PVOID)PsCpuPartitionDefaultSd;
            ObjectAttributes.Length = 48;
            ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
            ObjectAttributes.SecurityQualityOfService = 0LL;
            if ( (int)PsCreateCpuPartition(
                        &ObjectAttributes,
                        917511,
                        0,
                        1114665808LL,
                        1,
                        PspSystemCpuPartition,
                        &Object,
                        0LL) < 0 )
            {
              goto LABEL_28;
            }
            if ( (int)PsCpuPartitionMoveCpus(
                        (__int64 *)Object,
                        (_WORD ***)PspSystemCpuPartition,
                        (struct _KAFFINITY_EX *)(v2 + 800)) < 0 )
            {
              ObfDereferenceObjectWithTag(Object, 'tlfD');
              goto LABEL_28;
            }
            memset_0(v5, 0, 8LL * *v6);
            *v6 = 1;
            break;
          }
        }
        ZwClose(Handle);
        Handle = 0LL;
        ZwClose(v27);
        v27 = 0LL;
LABEL_28:
        v8 = (const WCHAR *)(v2 + 1080);
      }
      ++v0;
    }
  }
  if ( v7 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
LABEL_30:
    v3 = 0;
  }
LABEL_31:
  ExFreePoolWithTag(v2, 0);
LABEL_32:
  if ( v27 )
  {
    ZwClose(v27);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return (unsigned int)v3;
}
