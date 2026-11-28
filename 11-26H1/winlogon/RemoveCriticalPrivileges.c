/*
 * XREFs of RemoveCriticalPrivileges @ 0x140043888
 * Callers:
 *     WinMain @ 0x140094394 (WinMain.c)
 * Callees:
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 */

__int64 __fastcall RemoveCriticalPrivileges(HANDLE *a1)
{
  NTSTATUS v2; // ebx
  NTSTATUS v3; // eax
  HANDLE Handle; // [rsp+30h] [rbp-89h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-81h] BYREF
  _TOKEN_PRIVILEGES NewState; // [rsp+40h] [rbp-79h] BYREF
  __int64 v8; // [rsp+50h] [rbp-69h]
  int v9; // [rsp+58h] [rbp-61h]
  __int64 v10; // [rsp+5Ch] [rbp-5Dh]
  int v11; // [rsp+64h] [rbp-55h]
  __int64 v12; // [rsp+68h] [rbp-51h]
  int v13; // [rsp+70h] [rbp-49h]
  __int64 v14; // [rsp+74h] [rbp-45h]
  int v15; // [rsp+7Ch] [rbp-3Dh]
  __int64 v16; // [rsp+80h] [rbp-39h]
  int v17; // [rsp+88h] [rbp-31h]
  __int64 v18; // [rsp+8Ch] [rbp-2Dh]
  int v19; // [rsp+94h] [rbp-25h]
  __int64 v20; // [rsp+98h] [rbp-21h]
  int v21; // [rsp+A0h] [rbp-19h]
  __int64 v22; // [rsp+A4h] [rbp-15h]
  int v23; // [rsp+ACh] [rbp-Dh]
  __int64 v24; // [rsp+B0h] [rbp-9h]
  int v25; // [rsp+B8h] [rbp-1h]
  __int64 v26; // [rsp+BCh] [rbp+3h]
  int v27; // [rsp+C4h] [rbp+Bh]
  __int64 v28; // [rsp+C8h] [rbp+Fh]
  int v29; // [rsp+D0h] [rbp+17h]
  __int64 v30; // [rsp+D4h] [rbp+1Bh]
  int v31; // [rsp+DCh] [rbp+23h]

  TokenHandle = 0LL;
  Handle = 0LL;
  v2 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0xAu, &TokenHandle);
  if ( v2 >= 0 )
  {
    v2 = NtDuplicateToken(TokenHandle, 0x2Fu, 0LL, 0, TokenPrimary, &Handle);
    if ( v2 >= 0 )
    {
      NewState.Privileges[0].Attributes = 4;
      v9 = 4;
      v11 = 4;
      v13 = 4;
      v15 = 4;
      v17 = 4;
      v19 = 4;
      v21 = 4;
      v23 = 4;
      v25 = 4;
      v27 = 4;
      v29 = 4;
      v31 = 4;
      NewState.PrivilegeCount = 13;
      NewState.Privileges[0].Luid = (LUID)28LL;
      v8 = 7LL;
      v10 = 10LL;
      v12 = 17LL;
      v14 = 18LL;
      v16 = 8LL;
      v18 = 9LL;
      v20 = 25LL;
      v22 = 3LL;
      v24 = 5LL;
      v26 = 31LL;
      v28 = 32LL;
      v30 = 36LL;
      v3 = NtAdjustPrivilegesToken(Handle, 0, &NewState, 0xA0u, 0LL, 0LL);
      if ( v3 < 0 )
      {
        v2 = v3;
        NtClose(Handle);
      }
      else
      {
        *a1 = Handle;
        v2 = 0;
        if ( v3 != 262 )
          v2 = v3;
      }
    }
    NtClose(TokenHandle);
  }
  return (unsigned int)v2;
}
