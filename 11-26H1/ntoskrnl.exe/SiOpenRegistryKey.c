/*
 * XREFs of SiOpenRegistryKey
 * Callers:
 *     SiGetRegistryValue
 * Callees:
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwOpenKey
 */

__int64 __fastcall SiOpenRegistryKey(__int64 a1, const WCHAR *a2, __int64 a3, HANDLE *a4)
{
  NTSTATUS v5; // ebx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+70h] [rbp+10h] BYREF

  KeyHandle = 0LL;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  RtlInitUnicodeString(&DestinationString, a2);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v5 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v5 < 0 )
  {
    if ( KeyHandle )
    {
      ZwClose(KeyHandle);
    }
  }
  else
  {
    *a4 = KeyHandle;
  }
  return (unsigned int)v5;
}
