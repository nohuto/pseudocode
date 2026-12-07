/*
 * XREFs of BiResolveLocateDevice
 * Callers:
 *     BiConvertRegistryDataToElement
 * Callees:
 *     __security_check_cookie
 *     BiGetBcdDeviceType
 *     BiGetLocateTarget
 *     BiLogMessage
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlAppendUnicodeToString
 *     ZwQueryAttributesFile
 */

__int64 __fastcall BiResolveLocateDevice(void *a1, __int64 a2)
{
  __int64 v2; // r14
  WCHAR *v5; // rdi
  unsigned int v6; // ecx
  NTSTATUS v7; // ebx
  const wchar_t *BcdDeviceType; // rax
  int LocateTarget; // eax
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rcx
  char v14[8]; // [rsp+20h] [rbp-49h] BYREF
  PCWSTR Source; // [rsp+28h] [rbp-41h] BYREF
  UNICODE_STRING Destination; // [rsp+30h] [rbp-39h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-29h] BYREF
  struct _FILE_BASIC_INFORMATION FileInformation; // [rsp+70h] [rbp+7h] BYREF

  v2 = *(unsigned int *)(a2 + 24);
  Source = 0LL;
  v14[0] = 0;
  memset(&FileInformation, 0, sizeof(FileInformation));
  v5 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  Destination = 0LL;
  v6 = *(_DWORD *)(v2 + a2);
  if ( v6 != 2 )
  {
    v7 = STATUS_NOT_SUPPORTED;
    BcdDeviceType = BiGetBcdDeviceType(v6);
    BiLogMessage(
      3LL,
      (__int64)L"BiResolveLocateDevice: Parent device (%ws) is not partition. Status %x",
      (__int64)BcdDeviceType,
      3221225659LL);
    BiLogMessage(3LL, (__int64)L"BiResolveLocateDevice: Failed Status %x", 3221225659LL);
    goto LABEL_14;
  }
  LocateTarget = BiGetLocateTarget(a1, a2, &Source, v14);
  v7 = LocateTarget;
  if ( LocateTarget >= 0 )
  {
    v5 = (WCHAR *)Source;
    BiLogMessage(2LL, (__int64)L"BiResolveLocateDevice: LOCATE=[%ws]", (__int64)Source);
    v10 = v2 + a2;
    v11 = -1LL;
    v12 = -1LL;
    do
    {
      ++v12;
    }
    while ( v5[v12] );
    do
    {
      ++v11;
    }
    while ( *(_WORD *)(v10 + 2 * v11 + 20) );
    Destination.MaximumLength = 2 * (v12 + v11) + 2;
    Destination.Buffer = (wchar_t *)ExAllocatePool2(
                                      POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED,
                                      Destination.MaximumLength,
                                      'KDCB');
    if ( !Destination.Buffer )
    {
      v7 = STATUS_INSUFFICIENT_RESOURCES;
      BiLogMessage(3LL, (__int64)L"BiResolveLocateDevice: Failed Status %x", 3221225626LL);
      goto LABEL_14;
    }
    RtlAppendUnicodeToString(&Destination, (PCWSTR)(v10 + 20));
    RtlAppendUnicodeToString(&Destination, v5);
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &Destination;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v7 = ZwQueryAttributesFile(&ObjectAttributes, &FileInformation);
    if ( v7 >= 0 )
    {
      BiLogMessage(2LL, (__int64)L"BiResolveLocateDevice: Partition:%ws", v10 + 20);
      goto LABEL_14;
    }
  }
  else
  {
    BiLogMessage(2LL, (__int64)L"BiResolveLocateDevice: Failed to get locate target %x", (unsigned int)LocateTarget);
    v5 = (WCHAR *)Source;
  }
  BiLogMessage(3LL, (__int64)L"BiResolveLocateDevice: Failed Status %x", (unsigned int)v7);
LABEL_14:
  if ( Destination.Buffer )
  {
    ExFreePoolWithTag(Destination.Buffer, 'KDCB');
  }
  if ( v5 && v14[0] )
  {
    ExFreePoolWithTag(v5, 'KDCB');
  }
  return (unsigned int)v7;
}
