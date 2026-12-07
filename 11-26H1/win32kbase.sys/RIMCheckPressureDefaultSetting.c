/*
 * XREFs of RIMCheckPressureDefaultSetting
 * Callers:
 *     RIMRegisterForInputWithCallbacks
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 */

int __fastcall RIMCheckPressureDefaultSetting(__int64 a1)
{
  int result; // eax
  PVOID v3; // rbx
  UNICODE_STRING ValueName; // [rsp+30h] [rbp-50h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  ULONG ResultLength; // [rsp+90h] [rbp+10h] BYREF
  HANDLE KeyHandle; // [rsp+98h] [rbp+18h] BYREF

  *(_BYTE *)(a1 + 1041) = 1;
  KeyHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\Software\\Microsoft\\Windows\\CurrentVersion\\DefaultPressure");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( result >= 0 )
  {
    ValueName = 0LL;
    RtlInitUnicodeString(&ValueName, L"Disable");
    ResultLength = 0;
    if ( ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, 0LL, 0, &ResultLength) != STATUS_OBJECT_NAME_NOT_FOUND )
    {
      if ( ResultLength )
      {
        v3 = Win32AllocPoolZInitImpl(256LL, ResultLength, 1668313938LL);
        if ( v3 )
        {
          if ( ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, v3, ResultLength, &ResultLength) >= 0
            && *((_DWORD *)v3 + 1) == 4
            && *((_BYTE *)v3 + 12) == 1 )
          {
            *(_BYTE *)(a1 + 1041) = 0;
          }
          GreDeleteFastMutex((char *)v3);
        }
      }
    }
    return ZwClose(KeyHandle);
  }
  return result;
}
