/*
 * XREFs of IsRegistryOverrideSet @ 0x140059340
 * Callers:
 *     IsNoOffloadRegistryOverrideSet @ 0x14005931C (IsNoOffloadRegistryOverrideSet.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsRegistryOverrideSet(__int64 a1, bool *a2)
{
  NTSTATUS v3; // ebx
  _DWORD *Pool2; // rdi
  _UNICODE_STRING ValueName; // [rsp+30h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  ULONG ResultLength; // [rsp+A0h] [rbp+20h] BYREF
  int v10; // [rsp+A4h] [rbp+24h]
  HANDLE KeyHandle; // [rsp+A8h] [rbp+28h] BYREF

  v10 = HIDWORD(a1);
  KeyHandle = 0LL;
  *a2 = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  ResultLength = 0;
  DestinationString = 0LL;
  ValueName = 0LL;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\EFS\\Overrides");
  RtlInitUnicodeString(&ValueName, L"NoCryptoOffload");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v3 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( v3 >= 0 )
  {
    v3 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, 0LL, 0, &ResultLength);
    if ( (int)(v3 + 0x80000000) < 0 || v3 == -1073741789 )
    {
      Pool2 = (_DWORD *)ExAllocatePool2(256LL, ResultLength, 1163154260LL);
      if ( Pool2 )
      {
        v3 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, Pool2, ResultLength, &ResultLength);
        if ( v3 >= 0 )
        {
          if ( Pool2[1] == 4 && Pool2[2] == 4 )
            *a2 = Pool2[3] != 0;
          else
            v3 = -1073741788;
        }
        ExFreePoolWithTag(Pool2, 0x45545354u);
      }
      else
      {
        v3 = -1073741670;
      }
    }
  }
  if ( KeyHandle )
    ZwClose(KeyHandle);
  return (unsigned int)v3;
}
