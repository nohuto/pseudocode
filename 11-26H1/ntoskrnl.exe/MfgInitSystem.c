/*
 * XREFs of MfgInitSystem
 * Callers:
 *     Phase1InitializationDiscard
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     RtlInitUnicodeStringEx
 *     RtlStringCbCopyW
 *     RtlStringCbPrintfW
 *     ZwClose
 *     ZwCreateKey
 *     ZwDeleteKey
 *     ZwOpenKey
 *     ZwOpenKeyEx
 *     ZwSetValueKey
 */

__int64 __fastcall MfgInitSystem(__int64 a1)
{
  NTSTATUS inited; // ebx
  __int64 v2; // rdi
  unsigned __int16 v3; // ax
  PVOID Pool2; // rax
  __int64 v5; // rax
  HANDLE v7; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  UNICODE_STRING ValueName; // [rsp+98h] [rbp-68h] BYREF
  WCHAR pszDest[256]; // [rsp+B0h] [rbp-50h] BYREF

  Handle = 0LL;
  ExpManufacturingInformation = 0LL;
  Data = 0LL;
  inited = 0;
  v2 = *(_QWORD *)(a1 + 240);
  v7 = 0LL;
  DestinationString = 0LL;
  KeyHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  ValueName = 0LL;
  v3 = *(_WORD *)(v2 + 2840);
  if ( !v3 )
  {
    return (unsigned int)inited;
  }
  if ( v3 >= 0x80u )
  {
    return (unsigned int)-1073741811;
  }
  DWORD2(ExpManufacturingInformation) = *(_DWORD *)(v2 + 2840);
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, WORD5(ExpManufacturingInformation), 'PgfM');
  Data = Pool2;
  if ( Pool2 )
  {
    inited = RtlStringCbCopyW(
               (NTSTRSAFE_PWSTR)Pool2,
               WORD5(ExpManufacturingInformation),
               *(NTSTRSAFE_PCWSTR *)(v2 + 2848));
    if ( inited < 0 )
    {
      goto LABEL_21;
    }
    inited = RtlStringCbPrintfW(
               pszDest,
               0x200uLL,
               L"%s%s",
               L"\\registry\\machine\\",
               L"System\\CurrentControlSet\\Control\\ManufacturingMode\\");
    if ( inited < 0 )
    {
      goto LABEL_21;
    }
    inited = RtlInitUnicodeStringEx(&DestinationString, pszDest);
    if ( inited < 0 )
    {
      goto LABEL_21;
    }
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    inited = ZwOpenKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes);
    if ( inited < 0 )
    {
      goto LABEL_21;
    }
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = KeyHandle;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)((char *)&ExpManufacturingInformation + 8);
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    inited = ZwOpenKey(&Handle, KEY_ALL_ACCESS, &ObjectAttributes);
    if ( inited < 0 )
    {
      goto LABEL_21;
    }
    ZwClose(Handle);
    LODWORD(ExpManufacturingInformation) = ExpManufacturingInformation | 1;
    RtlInitUnicodeStringEx(&ValueName, L"LastProfile");
    inited = ZwSetValueKey(KeyHandle, &ValueName, 0, 1u, Data, WORD5(ExpManufacturingInformation));
    if ( inited < 0 )
    {
      goto LABEL_21;
    }
    inited = RtlInitUnicodeStringEx(&DestinationString, L"Current");
    if ( inited < 0 )
    {
      goto LABEL_21;
    }
    ObjectAttributes.RootDirectory = KeyHandle;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_OPENLINK|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenKeyEx(&v7, KEY_ALL_ACCESS, &ObjectAttributes, 8u) >= 0 )
    {
      inited = ZwDeleteKey(v7);
      if ( inited < 0 )
      {
        goto LABEL_21;
      }
      ZwClose(v7);
      v7 = 0LL;
    }
    inited = ZwCreateKey(&v7, KEY_ALL_ACCESS, &ObjectAttributes, 0, 0LL, 3u, 0LL);
    if ( inited >= 0 )
    {
      inited = RtlStringCbPrintfW(
                 pszDest,
                 0x200uLL,
                 L"%s%s%wZ",
                 L"\\registry\\machine\\",
                 L"System\\CurrentControlSet\\Control\\ManufacturingMode\\",
                 (char *)&ExpManufacturingInformation + 8);
      if ( inited >= 0 )
      {
        v5 = -1LL;
        do
        {
          ++v5;
        }
        while ( pszDest[v5] );
        inited = ZwSetValueKey(v7, &CmSymbolicLinkValueName, 0, 6u, pszDest, 2 * v5);
      }
    }
    goto LABEL_21;
  }
  inited = STATUS_INSUFFICIENT_RESOURCES;
LABEL_21:
  if ( v7 )
  {
    ZwClose(v7);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return (unsigned int)inited;
}
