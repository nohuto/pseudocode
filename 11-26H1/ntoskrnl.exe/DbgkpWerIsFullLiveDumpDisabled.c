/*
 * XREFs of DbgkpWerIsFullLiveDumpDisabled
 * Callers:
 *     DbgkCaptureLiveKernelDump
 *     DbgkWerCaptureLiveKernelDump2
 * Callees:
 *     __security_check_cookie
 *     ZwClose
 *     ZwOpenKey
 *     ZwQueryValueKey
 */

bool DbgkpWerIsFullLiveDumpDisabled()
{
  HANDLE KeyHandle; // [rsp+30h] [rbp-29h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-21h] BYREF
  _QWORD v3[2]; // [rsp+40h] [rbp-19h] BYREF
  UNICODE_STRING ValueName; // [rsp+50h] [rbp-9h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp+7h] BYREF
  __int128 KeyValueInformation; // [rsp+90h] [rbp+37h] BYREF
  int v7; // [rsp+A0h] [rbp+47h]

  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  v7 = 0;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  v3[0] = 11272362LL;
  v3[1] = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\CrashControl\\FullLiveKernelReports";
  *(_QWORD *)&ValueName.Length = 2490404LL;
  ValueName.Buffer = L"FullLiveReportsMax";
  KeyHandle = 0LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v3;
  KeyValueInformation = 0LL;
  ResultLength = 0;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
  {
    if ( ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, &KeyValueInformation, 0x14u, &ResultLength) >= 0
      && *(_QWORD *)((char *)&KeyValueInformation + 4) == 0x400000004LL )
    {
      ZwClose(KeyHandle);
      return HIDWORD(KeyValueInformation) == 0;
    }
    ZwClose(KeyHandle);
  }
  return 0;
}
