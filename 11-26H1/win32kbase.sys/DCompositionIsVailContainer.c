/*
 * XREFs of DCompositionIsVailContainer
 * Callers:
 *     ?CreateDwmHandle@CCrossContainerHostReadOnlySharedSectionMarshaler@DirectComposition@@EEAAPEAXXZ
 *     ?CreateSection@CCrossContainerGuestReadWriteSharedSectionMarshaler@DirectComposition@@EEAAJ_KPEAPEAX@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall DCompositionIsVailContainer(__int64 a1)
{
  _BYTE *DCompSessionState; // rbx
  ULONG ResultLength; // [rsp+30h] [rbp-29h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-21h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-19h] BYREF
  UNICODE_STRING ValueName; // [rsp+50h] [rbp-9h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp+7h] BYREF
  _BYTE KeyValueInformation[12]; // [rsp+90h] [rbp+37h] BYREF
  int v9; // [rsp+9Ch] [rbp+43h]

  DCompSessionState = (_BYTE *)W32GetDCompSessionState(a1);
  if ( !*DCompSessionState )
  {
    DestinationString = 0LL;
    RtlInitUnicodeString(
      &DestinationString,
      L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows");
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
    ObjectAttributes.RootDirectory = 0LL;
    KeyHandle = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
    {
      ValueName = 0LL;
      RtlInitUnicodeString(&ValueName, L"IsVailContainer");
      ResultLength = 0;
      if ( ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, KeyValueInformation, 0x14u, &ResultLength) >= 0 )
      {
        DCompSessionState[1] = v9 != 0;
      }
      ZwClose(KeyHandle);
    }
    *DCompSessionState = 1;
  }
  return (unsigned __int8)DCompSessionState[1];
}
