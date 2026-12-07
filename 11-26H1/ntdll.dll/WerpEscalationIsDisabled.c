/*
 * XREFs of WerpEscalationIsDisabled
 * Callers:
 *     WerEscalationLazyInit
 * Callees:
 *     NtClose
 *     NtOpenKey
 *     RtlInitUnicodeString
 *     WerpEscalationReadUlongFromKey
 */

_BOOL8 WerpEscalationIsDisabled()
{
  int v0; // ebx
  NTSTATUS v1; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  int v5; // [rsp+70h] [rbp+10h] BYREF
  HANDLE KeyHandle; // [rsp+78h] [rbp+18h] BYREF

  v0 = 0;
  KeyHandle = 0LL;
  v5 = 0;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\Software\\Microsoft\\Windows\\Windows Error Reporting\\Escalation");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( NtOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
  {
    v1 = WerpEscalationReadUlongFromKey(KeyHandle, (wchar_t *)L"DisableEscalation", &v5);
    v0 = v5;
    if ( v1 < 0 )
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
