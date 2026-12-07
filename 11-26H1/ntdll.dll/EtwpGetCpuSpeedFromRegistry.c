/*
 * XREFs of EtwpGetCpuSpeedFromRegistry
 * Callers:
 *     EtwpAddLogHeaderToLogFile
 *     EtwpGetCpuSpeed
 * Callees:
 *     __security_check_cookie
 *     NtClose
 *     NtOpenKey
 *     NtQueryValueKey
 *     wcslen
 */

NTSTATUS __fastcall EtwpGetCpuSpeedFromRegistry(_DWORD *a1)
{
  size_t v2; // rax
  NTSTATUS result; // eax
  size_t v4; // rax
  NTSTATUS v5; // ebx
  ULONG ResultLength; // [rsp+30h] [rbp-49h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-41h] BYREF
  UNICODE_STRING ValueName; // [rsp+40h] [rbp-39h] BYREF
  _QWORD v9[2]; // [rsp+50h] [rbp-29h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-19h] BYREF
  __int128 KeyValueInformation; // [rsp+90h] [rbp+17h] BYREF

  ResultLength = 0;
  KeyHandle = 0LL;
  v9[1] = L"\\Registry\\Machine\\HARDWARE\\DESCRIPTION\\System\\CentralProcessor\\0";
  *(_OWORD *)(&ObjectAttributes.Attributes + 1) = 0LL;
  v9[0] = 0LL;
  ValueName = 0LL;
  memset(&ObjectAttributes.Length + 1, 0, 20);
  KeyValueInformation = 0LL;
  v2 = 2 * wcslen(L"\\Registry\\Machine\\HARDWARE\\DESCRIPTION\\System\\CentralProcessor\\0");
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  if ( v2 >= 0xFFFE )
  {
    LOWORD(v2) = -4;
  }
  LOWORD(v9[0]) = v2;
  WORD1(v9[0]) = v2 + 2;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)v9;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = NtOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( result >= 0 )
  {
    *(_QWORD *)&ValueName.Length = 0LL;
    ValueName.Buffer = (wchar_t *)L"~MHz";
    v4 = 2 * wcslen(L"~MHz");
    if ( v4 >= 0xFFFE )
    {
      LOWORD(v4) = -4;
    }
    ValueName.Length = v4;
    ValueName.MaximumLength = v4 + 2;
    v5 = NtQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, &KeyValueInformation, 0x10u, &ResultLength);
    if ( v5 >= 0 )
    {
      *a1 = HIDWORD(KeyValueInformation);
    }
    NtClose(KeyHandle);
    return v5;
  }
  return result;
}
