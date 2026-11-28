/*
 * XREFs of OlmReadTestHookParameter @ 0x1C008FE34
 * Callers:
 *     TcpStartOlmModule @ 0x1C008FC40 (TcpStartOlmModule.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 */

NTSTATUS OlmReadTestHookParameter()
{
  __int128 v0; // xmm1
  __int128 v1; // xmm0
  __int128 v2; // xmm1
  __int128 v3; // xmm0
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  NTSTATUS result; // eax
  NTSTATUS v7; // ebx
  HANDLE KeyHandle; // [rsp+30h] [rbp-D0h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING ValueName; // [rsp+40h] [rbp-C0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  _BYTE KeyValueInformation[12]; // [rsp+90h] [rbp-70h] BYREF
  int v14; // [rsp+9Ch] [rbp-64h]
  _OWORD SourceString[8]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v16; // [rsp+150h] [rbp+50h]
  wchar_t v17; // [rsp+158h] [rbp+58h]

  v0 = *(_OWORD *)L"y\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters";
  SourceString[0] = *(_OWORD *)L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters";
  v1 = *(_OWORD *)L"e\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters";
  SourceString[1] = v0;
  v2 = *(_OWORD *)L"\\CurrentControlSet\\Services\\Tcpip\\Parameters";
  SourceString[2] = v1;
  v3 = *(_OWORD *)L"ControlSet\\Services\\Tcpip\\Parameters";
  SourceString[3] = v2;
  v4 = *(_OWORD *)L"et\\Services\\Tcpip\\Parameters";
  SourceString[4] = v3;
  v5 = *(_OWORD *)L"ces\\Tcpip\\Parameters";
  SourceString[5] = v4;
  SourceString[6] = v5;
  SourceString[7] = *(_OWORD *)L"p\\Parameters";
  v16 = *(_QWORD *)L"ters";
  v17 = aRegistryMachin_5[68];
  RtlInitUnicodeString(&DestinationString, (PCWSTR)SourceString);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&ValueName, L"OlmEnableBulkOperations");
    v7 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, KeyValueInformation, 0x40u, &ResultLength);
    if ( v7 >= 0 )
      OlmPerformBulkOffloadFromTimerDpc = v14 != 0;
    ZwClose(KeyHandle);
    return v7;
  }
  return result;
}
