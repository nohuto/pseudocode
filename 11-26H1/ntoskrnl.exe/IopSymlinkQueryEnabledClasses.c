/*
 * XREFs of IopSymlinkQueryEnabledClasses
 * Callers:
 *     IopSymlinkRegistryCallback
 * Callees:
 *     __security_check_cookie
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwOpenKey
 *     ZwQueryValueKey
 */

__int64 __fastcall IopSymlinkQueryEnabledClasses(PCWSTR SourceString)
{
  NTSTATUS v1; // esi
  __int32 v2; // ebx
  unsigned __int16 v3; // di
  ULONG ResultLength; // [rsp+30h] [rbp-99h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-91h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-89h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-79h] BYREF
  UNICODE_STRING v9; // [rsp+80h] [rbp-49h] BYREF
  _DWORD v10[2]; // [rsp+90h] [rbp-39h]
  UNICODE_STRING v11; // [rsp+98h] [rbp-31h] BYREF
  int v12; // [rsp+A8h] [rbp-21h]
  UNICODE_STRING v13; // [rsp+B0h] [rbp-19h] BYREF
  int v14; // [rsp+C0h] [rbp-9h]
  UNICODE_STRING v15; // [rsp+C8h] [rbp-1h] BYREF
  int v16; // [rsp+D8h] [rbp+Fh]
  _BYTE KeyValueInformation[12]; // [rsp+E0h] [rbp+17h] BYREF
  int v18; // [rsp+ECh] [rbp+23h]

  KeyHandle = 0LL;
  ResultLength = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v1 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v1 >= 0 )
  {
    v2 = 0;
    RtlInitUnicodeString(&v9, L"SymlinkLocalToLocalEvaluation");
    v10[0] = 1;
    RtlInitUnicodeString(&v11, L"SymlinkLocalToRemoteEvaluation");
    v12 = 2;
    RtlInitUnicodeString(&v13, L"SymlinkRemoteToRemoteEvaluation");
    v14 = 8;
    RtlInitUnicodeString(&v15, L"SymlinkRemoteToLocalEvaluation");
    v3 = 0;
    v16 = 4;
    while ( v3 < 4u )
    {
      v1 = ZwQueryValueKey(
             KeyHandle,
             (UNICODE_STRING *)((char *)&v9 + 24 * v3),
             KeyValuePartialInformation,
             KeyValueInformation,
             0x14u,
             &ResultLength);
      if ( v1 < 0 )
      {
        goto LABEL_9;
      }
      if ( v18 )
      {
        v2 += v10[6 * v3];
      }
      ++v3;
    }
    _InterlockedExchange(&IopSymlinkEnabledTypes, v2);
  }
LABEL_9:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return (unsigned int)v1;
}
