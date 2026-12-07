/*
 * XREFs of HalpMcaExtendedLogGetL1DirectoryBase
 * Callers:
 *     HalpMcaExtendedLogInitialize
 * Callees:
 *     __security_check_cookie
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwOpenKey
 *     ZwQueryValueKey
 */

NTSTATUS __fastcall HalpMcaExtendedLogGetL1DirectoryBase(_QWORD *a1)
{
  NTSTATUS result; // eax
  NTSTATUS v3; // ebx
  ULONG ResultLength; // [rsp+30h] [rbp-29h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-21h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-19h] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp+17h] BYREF
  UNICODE_STRING ValueName; // [rsp+80h] [rbp+27h] BYREF
  _BYTE KeyValueInformation[12]; // [rsp+90h] [rbp+37h] BYREF
  __int64 v10; // [rsp+9Ch] [rbp+43h]

  *a1 = 0LL;
  ResultLength = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  KeyHandle = 0LL;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  DestinationString = 0LL;
  ValueName = 0LL;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\ACPI\\Parameters");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  result = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&ValueName, L"EMcaL1DirectoryBase");
    v3 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, KeyValueInformation, 0x17u, &ResultLength);
    if ( v3 >= 0 )
    {
      *a1 = v10;
    }
    ZwClose(KeyHandle);
    return v3;
  }
  return result;
}
