/*
 * XREFs of BapdpProcessVsmKeyBlobs
 * Callers:
 *     BootApplicationPersistentDataProcess
 * Callees:
 *     BapdGetISRegistryKey
 *     BapdpQueryData
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_49798962__private_IsEnabledDeviceUsageNoInline
 *     Feature_SrtmAntiRollback__private_IsEnabledDeviceUsageNoInline
 *     RtlInitUnicodeString
 *     RtlInitUnicodeStringEx
 *     RtlIsStateSeparationEnabled
 *     RtlStringCchCatW
 *     RtlStringCchCopyW
 *     ZwClose
 *     ZwCreateFile
 *     ZwDeleteValueKey
 *     ZwQueryValueKey
 *     ZwSetValueKey
 *     ZwWriteFile
 */

void __fastcall BapdpProcessVsmKeyBlobs(int a1)
{
  unsigned int v1; // esi
  __int64 *v2; // r13
  unsigned int v3; // r12d
  wchar_t **v4; // r15
  wchar_t **v5; // r14
  ULONG *Data; // rbx
  WCHAR *Pool2; // rdi
  __int64 v8; // rsi
  int v9; // eax
  __int64 v10; // rsi
  NTSTATUS v11; // eax
  BOOLEAN IsStateSeparationEnabled; // al
  const wchar_t *v13; // r8
  HANDLE KeyHandle; // [rsp+60h] [rbp-49h] BYREF
  HANDLE FileHandle; // [rsp+68h] [rbp-41h] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-39h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+80h] [rbp-29h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-19h] BYREF
  SIZE_T NumberOfBytes; // [rsp+118h] [rbp+6Fh] BYREF
  unsigned int v21; // [rsp+120h] [rbp+77h]
  unsigned int v22; // [rsp+128h] [rbp+7Fh]

  v1 = 0;
  LODWORD(NumberOfBytes) = 0;
  KeyHandle = 0LL;
  FileHandle = 0LL;
  IoStatusBlock = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  DestinationString = 0LL;
  if ( (unsigned int)Feature_49798962__private_IsEnabledDeviceUsageNoInline()
    && (unsigned int)Feature_SrtmAntiRollback__private_IsEnabledDeviceUsageNoInline() )
  {
    v2 = VsmKeyBlobsBothArb;
    v3 = 7;
    v4 = off_14000E7A0;
    v5 = &off_14000E7A8;
  }
  else if ( (unsigned int)Feature_49798962__private_IsEnabledDeviceUsageNoInline() )
  {
    v2 = VsmKeyBlobsDrtmArbOnly;
    v3 = 4;
    v4 = off_14000E720;
    v5 = &off_14000E728;
  }
  else if ( (unsigned int)Feature_SrtmAntiRollback__private_IsEnabledDeviceUsageNoInline() )
  {
    v2 = VsmKeyBlobsSrtmArbOnly;
    v3 = 6;
    v4 = off_14000E880;
    v5 = &off_14000E888;
  }
  else
  {
    v2 = VsmKeyBlobsNeitherArb;
    v3 = 3;
    v4 = off_14000E940;
    v5 = &off_14000E948;
  }
  if ( (int)BapdGetISRegistryKey(&KeyHandle) < 0 )
  {
    goto LABEL_42;
  }
  Data = 0LL;
  v21 = 0;
  Pool2 = 0LL;
  v22 = 0;
  while ( 1 )
  {
    if ( Data )
    {
      ExFreePoolWithTag(Data, 0);
      Data = 0LL;
    }
    if ( !a1 )
    {
      LODWORD(NumberOfBytes) = 0;
      v8 = 4LL * v1;
      v9 = BapdpQueryData((__int64)&NumberOfBytes, &v2[v8], 0, 0LL, (unsigned int *)&NumberOfBytes, 0LL);
      if ( v9 == -1073741789 )
      {
        Data = (ULONG *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'dPaB');
        if ( Data )
        {
          goto LABEL_18;
        }
      }
      else if ( v9 >= 0 )
      {
LABEL_18:
        if ( (int)BapdpQueryData(0LL, &v2[v8], 0, Data, (unsigned int *)&NumberOfBytes, 0LL) >= 0 )
        {
          RtlInitUnicodeString(&DestinationString, v4[v8]);
          ZwSetValueKey(KeyHandle, &DestinationString, 0, 3u, Data, NumberOfBytes);
        }
        goto LABEL_37;
      }
      goto LABEL_37;
    }
    if ( (unsigned int)Feature_49798962__private_IsEnabledDeviceUsageNoInline() && !*v5[4 * v1] )
    {
      goto LABEL_37;
    }
    LODWORD(NumberOfBytes) = 0;
    v10 = 4LL * v1;
    RtlInitUnicodeString(&DestinationString, v4[v10]);
    v11 = ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, 0LL, 0, (PULONG)&NumberOfBytes);
    if ( v11 == STATUS_BUFFER_TOO_SMALL )
    {
      break;
    }
    if ( v11 >= 0 )
    {
      goto LABEL_26;
    }
LABEL_37:
    v1 = v22 + 1;
    v22 = v1;
    if ( v1 >= v3 )
    {
      goto LABEL_38;
    }
  }
  Data = (ULONG *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'dPaB');
  if ( !Data )
  {
    goto LABEL_37;
  }
LABEL_26:
  if ( ZwQueryValueKey(
         KeyHandle,
         &DestinationString,
         KeyValuePartialInformation,
         Data,
         NumberOfBytes,
         (PULONG)&NumberOfBytes) < 0 )
  {
    goto LABEL_37;
  }
  ZwDeleteValueKey(KeyHandle, &DestinationString);
  if ( Pool2 )
  {
    Pool2[v21] = 0;
LABEL_34:
    if ( RtlStringCchCatW(Pool2, 0x104uLL, v5[v10]) >= 0 )
    {
      RtlInitUnicodeStringEx(&DestinationString, Pool2);
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = &DestinationString;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( ZwCreateFile(
             &FileHandle,
             0x40100000u,
             &ObjectAttributes,
             &IoStatusBlock,
             0LL,
             0x80u,
             0,
             0,
             FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE,
             0LL,
             0) >= 0 )
      {
        ZwWriteFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, Data + 3, Data[2], 0LL, 0LL);
        ZwClose(FileHandle);
        FileHandle = 0LL;
      }
    }
    goto LABEL_37;
  }
  Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x208uLL, 'dPaB');
  if ( Pool2 )
  {
    IsStateSeparationEnabled = RtlIsStateSeparationEnabled();
    v13 = L"\\OSDataRoot\\Windows\\";
    v21 = IsStateSeparationEnabled != 0 ? 20 : 12;
    if ( !IsStateSeparationEnabled )
    {
      v13 = L"\\SystemRoot\\";
    }
    if ( RtlStringCchCopyW(Pool2, 0x104uLL, v13) >= 0 )
    {
      goto LABEL_34;
    }
  }
LABEL_38:
  if ( Data )
  {
    ExFreePoolWithTag(Data, 0);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
LABEL_42:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
}
