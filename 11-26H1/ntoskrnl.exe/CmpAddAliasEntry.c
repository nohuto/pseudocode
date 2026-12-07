/*
 * XREFs of CmpAddAliasEntry
 * Callers:
 *     CmpCreateHardwareProfiles
 * Callees:
 *     __security_check_cookie
 *     CmpAddDockingInfo
 *     RtlUnicodeStringPrintf
 *     ZwClose
 *     ZwCreateKey
 *     ZwOpenKey
 *     ZwSetValueKey
 */

__int64 __fastcall CmpAddAliasEntry(void *a1, __int64 a2, int a3)
{
  NTSTATUS v5; // ebx
  unsigned int v6; // edi
  NTSTATUS v7; // eax
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  ULONG Disposition; // [rsp+48h] [rbp-B8h] BYREF
  int Data; // [rsp+4Ch] [rbp-B4h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-A8h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-98h] BYREF
  char v15; // [rsp+A0h] [rbp-60h] BYREF

  ObjectAttributes.RootDirectory = a1;
  KeyHandle = 0LL;
  Handle = 0LL;
  Data = 0;
  Disposition = 0;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&CmpStrAliasString;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  DestinationString = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v5 = ZwOpenKey(&KeyHandle, 0x2001Fu, &ObjectAttributes);
  if ( v5 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    v5 = ZwCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
  }
  if ( v5 < 0 )
  {
    KeyHandle = 0LL;
    goto LABEL_15;
  }
  v6 = 0;
  while ( 1 )
  {
    if ( v6 >= 0xC8 )
    {
      goto LABEL_11;
    }
    *(_QWORD *)&DestinationString.Length = 0x1000000LL;
    ++v6;
    DestinationString.Buffer = (wchar_t *)&v15;
    RtlUnicodeStringPrintf(&DestinationString, L"%04d", v6);
    ObjectAttributes.RootDirectory = KeyHandle;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v7 = ZwOpenKey(&Handle, 0x2001Fu, &ObjectAttributes);
    v5 = v7;
    if ( v7 < 0 )
    {
      break;
    }
    ZwClose(Handle);
  }
  if ( v7 != STATUS_OBJECT_NAME_NOT_FOUND )
  {
LABEL_10:
    Handle = 0LL;
    goto LABEL_13;
  }
LABEL_11:
  v5 = ZwCreateKey(&Handle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
  if ( v5 < 0 )
  {
    goto LABEL_10;
  }
  CmpAddDockingInfo(Handle, a2);
  Data = a3;
  v5 = ZwSetValueKey(Handle, (PUNICODE_STRING)&CmpStrProfileNumberString, 0, 4u, &Data, 4u);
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
  return (unsigned int)v5;
}
