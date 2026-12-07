/*
 * XREFs of CmpLinkKeyToHive
 * Callers:
 *     CmpFinishSystemHivesLoad
 * Callees:
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwCreateKey
 *     ZwSetValueKey
 */

bool __fastcall CmpLinkKeyToHive(PCWSTR SourceString, PCWSTR a2)
{
  NTSTATUS v4; // ebx
  UNICODE_STRING v5; // [rsp+40h] [rbp+7h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp+17h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp+27h] BYREF
  ULONG Disposition; // [rsp+B0h] [rbp+77h] BYREF
  HANDLE KeyHandle; // [rsp+B8h] [rbp+7Fh] BYREF

  KeyHandle = 0LL;
  Disposition = 0;
  DestinationString = 0LL;
  v5 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwCreateKey(&KeyHandle, KEY_CREATE_LINK, &ObjectAttributes, 0, 0LL, 3u, &Disposition) < 0 )
  {
    return 0;
  }
  if ( Disposition != 1 )
  {
    ZwClose(KeyHandle);
    return 0;
  }
  RtlInitUnicodeString(&v5, a2);
  v4 = ZwSetValueKey(KeyHandle, &CmSymbolicLinkValueName, 0, 6u, v5.Buffer, v5.Length);
  ZwClose(KeyHandle);
  return v4 >= 0;
}
