/*
 * XREFs of GetPortTrackerModeFromRegistry @ 0x14015A648
 * Callers:
 *     GetPortTrackerMode @ 0x14015A5C4 (GetPortTrackerMode.c)
 * Callees:
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall GetPortTrackerModeFromRegistry(PCWSTR SourceString, _DWORD *a2)
{
  NTSTATUS v3; // ebx
  ULONG ResultLength; // [rsp+30h] [rbp-59h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-51h] BYREF
  _UNICODE_STRING ValueName; // [rsp+40h] [rbp-49h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-39h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-9h] BYREF
  __int128 KeyValueInformation; // [rsp+90h] [rbp+7h] BYREF
  int v11; // [rsp+A0h] [rbp+17h]
  __int128 v12; // [rsp+A8h] [rbp+1Fh] BYREF
  _OWORD v13[2]; // [rsp+B8h] [rbp+2Fh]

  *a2 = 0;
  ResultLength = 0;
  KeyHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 576;
  v3 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( v3 >= 0 )
  {
    *(_QWORD *)&ValueName.Length = 3014700LL;
    ValueName.Buffer = (PWCH)&v12;
    v12 = *(_OWORD *)L"PortTrackerEnabledMode";
    v11 = 0;
    ResultLength = 20;
    v13[0] = *(_OWORD *)L"kerEnabledMode";
    *(_OWORD *)((char *)v13 + 14) = *(_OWORD *)L"ledMode";
    KeyValueInformation = 0LL;
    v3 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, &KeyValueInformation, 0x14u, &ResultLength);
    if ( v3 >= 0 && DWORD1(KeyValueInformation) == 4 )
      *a2 = HIDWORD(KeyValueInformation);
  }
  if ( KeyHandle )
    ZwClose(KeyHandle);
  return (unsigned int)v3;
}
