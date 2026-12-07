/*
 * XREFs of WerpEscalationIsWMRSendStringSet
 * Callers:
 *     WerEscalationLazyInit
 * Callees:
 *     NtClose
 *     NtOpenKey
 *     wcslen
 *     WerpEscalationReadUlongFromKey
 */

_BOOL8 WerpEscalationIsWMRSendStringSet()
{
  int v0; // ebx
  size_t v1; // rax
  NTSTATUS v3; // eax
  _QWORD v4[2]; // [rsp+20h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  int v6; // [rsp+70h] [rbp+10h] BYREF
  HANDLE KeyHandle; // [rsp+78h] [rbp+18h] BYREF

  v4[1] = L"\\Registry\\Machine\\Software\\Microsoft\\SQMClient\\Windows\\WMR";
  v0 = 0;
  KeyHandle = 0LL;
  *(_OWORD *)(&ObjectAttributes.Attributes + 1) = 0LL;
  v6 = 0;
  memset(&ObjectAttributes.Length + 1, 0, 20);
  v4[0] = 0LL;
  v1 = 2 * wcslen(L"\\Registry\\Machine\\Software\\Microsoft\\SQMClient\\Windows\\WMR");
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  if ( v1 >= 0xFFFE )
  {
    LOWORD(v1) = -4;
  }
  LOWORD(v4[0]) = v1;
  WORD1(v4[0]) = v1 + 2;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)v4;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( NtOpenKey(&KeyHandle, 0x20119u, &ObjectAttributes) >= 0 )
  {
    v3 = WerpEscalationReadUlongFromKey(KeyHandle, (wchar_t *)L"WMRSendMessageString", &v6);
    v0 = v6;
    if ( v3 < 0 )
    {
      v0 = 0;
    }
  }
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
  }
  return v0 != 0;
}
