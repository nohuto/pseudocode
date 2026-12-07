/*
 * XREFs of _GetProcessDefaultLayout
 * Callers:
 *     NtUserGetProcessDefaultLayout
 * Callees:
 *     RtlWriteULongToUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall GetProcessDefaultLayout(_DWORD *a1)
{
  unsigned int v2; // esi
  __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 CurrentProcessWin32Process; // rax

  v2 = 0;
  v3 = *(_QWORD *)(W32GetUserGdiSessionState(a1) + 40);
  if ( PsGetCurrentProcess(v5, v4, v6, v7) == v3 )
  {
    UserSetLastError(12);
  }
  else
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v8);
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    RtlWriteULongToUser(a1, *(_DWORD *)(CurrentProcessWin32Process + 816));
    return 1;
  }
  return v2;
}
