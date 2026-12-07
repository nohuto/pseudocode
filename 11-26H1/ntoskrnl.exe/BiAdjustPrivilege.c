/*
 * XREFs of BiAdjustPrivilege
 * Callers:
 *     BiAcquirePrivilege
 *     BiReleasePrivilege
 * Callees:
 *     __security_check_cookie
 *     BiOpenEffectiveToken
 *     ZwAdjustPrivilegesToken
 *     ZwClose
 */

__int64 __fastcall BiAdjustPrivilege(ULONG a1, char a2, bool *a3)
{
  int v6; // ebx
  NTSTATUS v7; // eax
  ULONG ReturnLength; // [rsp+30h] [rbp-40h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-38h] BYREF
  struct _TOKEN_PRIVILEGES NewState; // [rsp+40h] [rbp-30h] BYREF
  struct _TOKEN_PRIVILEGES PreviousState; // [rsp+50h] [rbp-20h] BYREF

  ReturnLength = 0;
  TokenHandle = (HANDLE)-1LL;
  NewState = 0LL;
  PreviousState = 0LL;
  v6 = BiOpenEffectiveToken(&TokenHandle);
  if ( v6 >= 0 )
  {
    *(_QWORD *)&NewState.Privileges[0].Luid.HighPart = 0LL;
    NewState.PrivilegeCount = 1;
    NewState.Privileges[0].Luid.LowPart = a1;
    if ( a2 )
    {
      NewState.Privileges[0].Attributes = 2;
    }
    v7 = ZwAdjustPrivilegesToken(TokenHandle, 0, &NewState, 0x10u, &PreviousState, &ReturnLength);
    v6 = v7;
    if ( v7 == STATUS_NOT_ALL_ASSIGNED )
    {
      v6 = -1073741727;
    }
    else if ( v7 >= 0 )
    {
      if ( PreviousState.PrivilegeCount )
      {
        *a3 = (PreviousState.Privileges[0].Attributes & 2) != 0;
      }
      else
      {
        *a3 = a2 != 0;
      }
    }
    if ( TokenHandle != (HANDLE)-1LL )
    {
      ZwClose(TokenHandle);
    }
  }
  return (unsigned int)v6;
}
