/*
 * XREFs of InitializeMediaChange
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IsRemoteConnection
 */

__int64 __fastcall InitializeMediaChange(HANDLE Handle, int a2, __int64 a3)
{
  __int64 UserSessionState; // rdi
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  NTSTATUS v13; // ebx
  __int64 v14; // rax
  ULONG ResultLength; // [rsp+38h] [rbp-39h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-31h] BYREF
  PVOID Object; // [rsp+48h] [rbp-29h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-21h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-11h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+90h] [rbp+1Fh] BYREF
  int v22; // [rsp+94h] [rbp+23h]
  int v23; // [rsp+9Ch] [rbp+2Bh]

  KeyHandle = 0LL;
  DestinationString = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  ResultLength = 0;
  UserSessionState = W32GetUserSessionState((_DWORD)Handle, a2, a3);
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\PnP");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"MaxOpenAttempts");
    if ( ZwQueryValueKey(
           KeyHandle,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x28u,
           &ResultLength) >= 0
      && v22 == 4 )
    {
      *(_DWORD *)(UserSessionState + 71312) = v23;
    }
    ZwClose(KeyHandle);
  }
  v8 = *(_DWORD *)(UserSessionState + 71312);
  *(_DWORD *)(W32GetUserSessionState(v6, v5, v7) + 312) = v8;
  if ( IsRemoteConnection(v10, v9, v11, v12) )
  {
    return 0;
  }
  else
  {
    *(_QWORD *)(UserSessionState + 71264) = UserSessionState + 71256;
    *(_QWORD *)(UserSessionState + 71256) = UserSessionState + 71256;
    *(_QWORD *)(UserSessionState + 71280) = UserSessionState + 71272;
    *(_QWORD *)(UserSessionState + 71272) = UserSessionState + 71272;
    Object = 0LL;
    v13 = ObReferenceObjectByHandle(Handle, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 0, &Object, 0LL);
    *(_QWORD *)(UserSessionState + 71304) = Object;
    if ( v13 >= 0 )
    {
      v14 = Win32AllocPoolNonPagedZInit(56LL, 1886417749LL);
      *(_QWORD *)(UserSessionState + 71296) = v14;
      if ( v14 )
      {
        *(_QWORD *)(v14 + 8) = 0LL;
        *(_DWORD *)v14 = 1;
        *(_DWORD *)(v14 + 16) = 0;
        KeInitializeEvent((PRKEVENT)(v14 + 24), SynchronizationEvent, 0);
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
  }
  return (unsigned int)v13;
}
