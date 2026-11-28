/*
 * XREFs of MyRtlAdjustPrivilege @ 0x140031090
 * Callers:
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x140033560 (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14004ADA0 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     WinMain @ 0x140094394 (WinMain.c)
 *     ?PerformEmergencyShutdown@@YAKE@Z @ 0x140098A0C (-PerformEmergencyShutdown@@YAKE@Z.c)
 *     WlSecureDesktoppReadCredential @ 0x1400A0498 (WlSecureDesktoppReadCredential.c)
 * Callees:
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall MyRtlAdjustPrivilege(unsigned int a1, bool a2, char a3, bool *a4)
{
  LUID v4; // rbx
  NTSTATUS result; // eax
  NTSTATUS v8; // ebx
  HANDLE TokenHandle; // [rsp+30h] [rbp-48h] BYREF
  ULONG ReturnLength; // [rsp+38h] [rbp-40h] BYREF
  _TOKEN_PRIVILEGES NewState; // [rsp+40h] [rbp-38h] BYREF
  _TOKEN_PRIVILEGES PreviousState; // [rsp+50h] [rbp-28h] BYREF

  v4 = (LUID)a1;
  TokenHandle = 0LL;
  ReturnLength = 0;
  if ( a3 == 1 )
    result = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0x28u, 1u, &TokenHandle);
  else
    result = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0x28u, &TokenHandle);
  if ( result >= 0 )
  {
    NewState.PrivilegeCount = 1;
    NewState.Privileges[0].Luid = v4;
    NewState.Privileges[0].Attributes = a2 ? 2 : 0;
    v8 = NtAdjustPrivilegesToken(TokenHandle, 0, &NewState, 0x10u, &PreviousState, &ReturnLength);
    NtClose(TokenHandle);
    if ( v8 == 262 )
      return -1073741727;
    if ( v8 >= 0 )
    {
      if ( PreviousState.PrivilegeCount )
        *a4 = (PreviousState.Privileges[0].Attributes & 2) != 0;
      else
        *a4 = a2;
    }
    return v8;
  }
  return result;
}
