/*
 * XREFs of ExpGetOriginalImageVersionRegistryValue
 * Callers:
 *     ExInitSystemPhase2
 * Callees:
 *     __security_check_cookie
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwOpenKey
 *     ZwQueryValueKey
 */

__int64 __fastcall ExpGetOriginalImageVersionRegistryValue(_DWORD *a1)
{
  int v2; // edi
  NTSTATUS v3; // ebx
  HANDLE v4; // rcx
  ULONG ResultLength; // [rsp+30h] [rbp-49h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-41h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-39h] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-9h] BYREF
  UNICODE_STRING ValueName; // [rsp+80h] [rbp+7h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+90h] [rbp+17h] BYREF
  int v12; // [rsp+94h] [rbp+1Bh]
  int v13; // [rsp+98h] [rbp+1Fh]
  int v14; // [rsp+9Ch] [rbp+23h]

  ResultLength = 0;
  KeyHandle = 0LL;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  v2 = 0;
  DestinationString = 0LL;
  ValueName = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\REGISTRY\\MACHINE\\SYSTEM\\CURRENTCONTROLSET\\Control\\HAL\\OriginalImageFeatures");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  v3 = ZwOpenKey(&KeyHandle, 0x80000000, &ObjectAttributes);
  if ( v3 >= 0 )
  {
    RtlInitUnicodeString(&ValueName, L"OriginalImageVersion");
    v3 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, KeyValueInformation, 0x10u, &ResultLength);
    if ( v3 >= 0 )
    {
      if ( v12 == 3 && v13 == 4 )
      {
        v2 = v14;
      }
      else
      {
        v3 = STATUS_UNSUCCESSFUL;
      }
    }
  }
  v4 = KeyHandle;
  *a1 = v2;
  if ( v4 )
  {
    ZwClose(v4);
  }
  return (unsigned int)v3;
}
