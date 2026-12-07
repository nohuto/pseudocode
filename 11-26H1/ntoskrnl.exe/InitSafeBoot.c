/*
 * XREFs of InitSafeBoot
 * Callers:
 *     Phase1InitializationIoReady
 * Callees:
 *     __security_check_cookie
 *     NtClose
 *     NtQueryValueKey
 *     NtSetValueKey
 *     RtlInitUnicodeString
 *     ZwCreateKey
 *     ZwOpenKey
 */

int __fastcall InitSafeBoot(char a1)
{
  int result; // eax
  NTSTATUS v3; // ebx
  int Data; // [rsp+40h] [rbp-49h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-41h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-39h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-31h] BYREF
  ULONG ResultLength; // [rsp+68h] [rbp-21h] BYREF
  ULONG Disposition; // [rsp+6Ch] [rbp-1Dh] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-19h] BYREF
  __int128 KeyValueInformation; // [rsp+A0h] [rbp+17h] BYREF
  _BYTE v12[28]; // [rsp+B0h] [rbp+27h] BYREF

  Disposition = 0;
  ResultLength = 0;
  ObjectAttributes.RootDirectory = 0LL;
  Data = 0;
  KeyHandle = 0LL;
  memset(v12, 0, sizeof(v12));
  ObjectAttributes.ObjectName = &CmRegistryMachineSystemCurrentControlSetControlSafeBoot;
  Handle = 0LL;
  DestinationString = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
  KeyValueInformation = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes);
  if ( result >= 0 )
  {
    if ( a1 )
    {
      RtlInitUnicodeString(&DestinationString, L"AlternateShell");
      memset(v12, 0, sizeof(v12));
      KeyValueInformation = 0LL;
      if ( NtQueryValueKey(
             KeyHandle,
             &DestinationString,
             KeyValuePartialInformation,
             &KeyValueInformation,
             0x2Cu,
             &ResultLength) < 0 )
      {
        a1 = 0;
      }
    }
    RtlInitUnicodeString(&DestinationString, L"Option");
    ObjectAttributes.RootDirectory = KeyHandle;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v3 = ZwCreateKey(&Handle, KEY_ALL_ACCESS, &ObjectAttributes, 0, 0LL, 1u, &Disposition);
    result = NtClose(KeyHandle);
    if ( v3 >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, L"OptionValue");
      NtSetValueKey(Handle, &DestinationString, 0, 4u, &InitSafeBootMode, 4u);
      if ( a1 == 1 )
      {
        RtlInitUnicodeString(&DestinationString, L"UseAlternateShell");
        Data = 1;
        NtSetValueKey(Handle, &DestinationString, 0, 4u, &Data, 4u);
      }
      return NtClose(Handle);
    }
  }
  return result;
}
