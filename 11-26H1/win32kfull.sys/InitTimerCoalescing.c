/*
 * XREFs of InitTimerCoalescing
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     SetTimerCoalescingTolerance
 */

int InitTimerCoalescing()
{
  unsigned int v0; // ebx
  int result; // eax
  __int64 v2; // r8
  unsigned int i; // ecx
  unsigned int j; // ecx
  unsigned int k; // ecx
  unsigned int m; // ecx
  __int64 UserSessionState; // rax
  _DWORD *v8; // rcx
  __int64 v9; // r9
  __int64 v10; // r8
  _DWORD *v11; // rcx
  ULONG ResultLength; // [rsp+30h] [rbp-69h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-61h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-59h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-49h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+80h] [rbp-19h] BYREF
  int v17; // [rsp+84h] [rbp-15h]
  int v18; // [rsp+88h] [rbp-11h]
  int v19; // [rsp+8Ch] [rbp-Dh]
  _DWORD v20[3]; // [rsp+90h] [rbp-9h]
  _DWORD v21[8]; // [rsp+9Ch] [rbp+3h] BYREF
  _DWORD v22[9]; // [rsp+BCh] [rbp+23h] BYREF

  v0 = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  KeyHandle = 0LL;
  ResultLength = 0;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\software\\microsoft\\Windows NT\\CurrentVersion\\Windows");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"TimerCoalescing");
    if ( ZwQueryValueKey(
           KeyHandle,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x60u,
           &ResultLength) >= 0
      && v17 == 3
      && v18 == 80
      && !v19 )
    {
      for ( i = 0; i < 3; ++i )
      {
        if ( v20[i] )
        {
          return ZwClose(KeyHandle);
        }
      }
      for ( j = 0; j < 4; ++j )
      {
        if ( v21[j + 4] )
        {
          return ZwClose(KeyHandle);
        }
      }
      for ( k = 0; k < 4; ++k )
      {
        if ( v22[k + 4] )
        {
          return ZwClose(KeyHandle);
        }
      }
      for ( m = 0; m < 4; ++m )
      {
        if ( v21[m] > 0x7FFFFFF5u )
        {
          return ZwClose(KeyHandle);
        }
      }
      while ( v0 < 4 )
      {
        if ( v22[v0] > 0x7FFFFFF5u )
        {
          return ZwClose(KeyHandle);
        }
        ++v0;
      }
      UserSessionState = W32GetUserSessionState(m, 2147483637, v2);
      v8 = v21;
      v9 = 4LL;
      do
      {
        *(_DWORD *)((char *)v8 + UserSessionState + 58672 - (_QWORD)v21 + 5220) = *v8;
        ++v8;
        --v9;
      }
      while ( v9 );
      v10 = 4LL;
      v11 = v22;
      do
      {
        *(_DWORD *)((char *)v11 + UserSessionState + 58672 - (_QWORD)v22 + 5204) = *v11;
        ++v11;
        --v10;
      }
      while ( v10 );
      SetTimerCoalescingTolerance(0);
    }
    return ZwClose(KeyHandle);
  }
  return result;
}
