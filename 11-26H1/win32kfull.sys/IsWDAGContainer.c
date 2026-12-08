/*
 * XREFs of ?IsWDAGContainer@@YAHXZ
 * Callers:
 *     WindowMargins::CWindowMarginProp::CalculateWindowMargins
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall IsWDAGContainer(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  __int64 UserSessionState; // rax
  __int64 v4; // rbx
  NTSTATUS v6; // esi
  ULONG ResultLength; // [rsp+38h] [rbp-29h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-21h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-19h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-9h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+88h] [rbp+27h] BYREF
  int v12; // [rsp+8Ch] [rbp+2Bh]
  int v13; // [rsp+94h] [rbp+33h]

  v2 = 0;
  KeyHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  ResultLength = 0;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v4 = UserSessionState;
  if ( *(_DWORD *)(UserSessionState + 71976) )
  {
    return *(unsigned int *)(UserSessionState + 71980);
  }
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Hvsi");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v6 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v6 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"IsHvsiContainer");
    v6 = ZwQueryValueKey(
           KeyHandle,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x28u,
           &ResultLength);
    if ( v6 >= 0 && v12 == 4 )
    {
      LOBYTE(v2) = v13 != 0;
    }
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( (int)(v6 + 0x80000000) < 0 || v6 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    *(_DWORD *)(v4 + 71980) = v2;
    *(_DWORD *)(v4 + 71976) = 1;
  }
  return v2;
}
