/*
 * XREFs of CmpAddAcpiAliasEntry
 * Callers:
 *     CmSetAcpiHwProfile
 * Callees:
 *     RtlInitUnicodeString
 *     swprintf_s
 *     ZwClose
 *     ZwCreateKey
 *     ZwOpenKey
 *     ZwSetValueKey
 */

__int64 __fastcall CmpAddAcpiAliasEntry(
        void *a1,
        unsigned __int16 *a2,
        int a3,
        wchar_t *a4,
        ULONG Disposition,
        HANDLE KeyHandle,
        __int64 a7,
        int Data)
{
  NTSTATUS v12; // ebx
  unsigned int v13; // edi
  NTSTATUS v14; // eax
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  HANDLE Handle; // [rsp+B0h] [rbp+30h] BYREF

  KeyHandle = 0LL;
  Handle = 0LL;
  Data = 0;
  Disposition = 0;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"AcpiAlias");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = a1;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v12 = ZwOpenKey(&KeyHandle, 0x2001Fu, &ObjectAttributes);
  if ( v12 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    v12 = ZwCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
  }
  if ( v12 < 0 )
  {
    KeyHandle = 0LL;
    goto LABEL_15;
  }
  v13 = 0;
  while ( 1 )
  {
    if ( v13 >= 0xC8 )
    {
      goto LABEL_11;
    }
    swprintf_s(a4, 0x80uLL, L"%04d", ++v13);
    RtlInitUnicodeString(&DestinationString, a4);
    ObjectAttributes.RootDirectory = KeyHandle;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v14 = ZwOpenKey(&Handle, 0x2001Fu, &ObjectAttributes);
    v12 = v14;
    if ( v14 < 0 )
    {
      break;
    }
    ZwClose(Handle);
    Handle = 0LL;
  }
  if ( v14 != STATUS_OBJECT_NAME_NOT_FOUND )
  {
LABEL_10:
    Handle = 0LL;
    goto LABEL_13;
  }
LABEL_11:
  v12 = ZwCreateKey(&Handle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
  if ( v12 < 0 )
  {
    goto LABEL_10;
  }
  Data = *a2;
  RtlInitUnicodeString(&DestinationString, L"DockingState");
  ZwSetValueKey(Handle, &DestinationString, 0, 4u, &Data, 4u);
  RtlInitUnicodeString(&DestinationString, L"AcpiSerialNumber");
  ZwSetValueKey(Handle, &DestinationString, 0, 3u, a2 + 2, a2[1]);
  Data = a3;
  RtlInitUnicodeString(&DestinationString, L"ProfileNumber");
  v12 = ZwSetValueKey(Handle, &DestinationString, 0, 4u, &Data, 4u);
LABEL_13:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
LABEL_15:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)v12;
}
