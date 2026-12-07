/*
 * XREFs of PoGetLightestSystemStateForEject
 * Callers:
 *     PnpProcessQueryRemoveAndEject
 * Callees:
 *     __security_check_cookie
 *     PopOpenPowerKey
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwPowerInformation
 *     ZwQueryValueKey
 */

int __fastcall PoGetLightestSystemStateForEject(char a1, bool a2, char a3, _DWORD *a4)
{
  bool v4; // bl
  int result; // eax
  NTSTATUS v8; // esi
  int v9; // ecx
  unsigned int v10; // eax
  ULONG ResultLength; // [rsp+30h] [rbp-49h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-41h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-39h] BYREF
  __int128 KeyValueInformation; // [rsp+50h] [rbp-29h] BYREF
  __int128 v15; // [rsp+60h] [rbp-19h]
  _OWORD OutputBuffer[2]; // [rsp+70h] [rbp-9h] BYREF

  v4 = a2;
  KeyHandle = 0LL;
  ResultLength = 0;
  *a4 = 0;
  memset(OutputBuffer, 0, sizeof(OutputBuffer));
  DestinationString = 0LL;
  KeyValueInformation = 0LL;
  v15 = 0LL;
  if ( !a2 )
  {
    v4 = a3 == 0;
  }
  if ( !a1 )
  {
    *a4 = 2 - v4;
    return 0;
  }
  result = PopOpenPowerKey(&KeyHandle);
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"UndockPowerPolicy");
    v8 = ZwQueryValueKey(
           KeyHandle,
           &DestinationString,
           KeyValuePartialInformation,
           &KeyValueInformation,
           0x20u,
           &ResultLength);
    ZwClose(KeyHandle);
    if ( v8 >= 0 )
    {
      if ( DWORD2(KeyValueInformation) < 8 )
      {
        return -1073741492;
      }
      if ( HIDWORD(KeyValueInformation) != 1 )
      {
        return -1073741823;
      }
      if ( DWORD2(KeyValueInformation) < 0x10 || (_DWORD)v15 != DWORD2(KeyValueInformation) )
      {
        return -1073741492;
      }
    }
    else
    {
      if ( v8 != STATUS_OBJECT_NAME_NOT_FOUND )
      {
        return v8;
      }
      *(_QWORD *)((char *)&v15 + 4) = 10LL;
    }
    result = ZwPowerInformation(SystemBatteryState, 0LL, 0, OutputBuffer, 0x20u);
    v9 = result;
    if ( result >= 0 )
    {
      if ( DWORD2(OutputBuffer[0]) && (unsigned int)(100 * HIDWORD(OutputBuffer[0])) > HIDWORD(OutputBuffer[0]) )
      {
        v10 = (unsigned int)(100 * HIDWORD(OutputBuffer[0])) / DWORD2(OutputBuffer[0]);
      }
      else
      {
        v10 = 0;
      }
      if ( v10 >= DWORD1(v15) && v4 )
      {
        *a4 = 1;
      }
      else if ( a3 )
      {
        *a4 = v10 < DWORD2(v15) ? 5 : 2;
      }
      else
      {
        return -1073741090;
      }
      return v9;
    }
  }
  return result;
}
