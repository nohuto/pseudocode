/*
 * XREFs of NtUserGetDoubleClickTime
 * Callers:
 *     <none>
 * Callees:
 *     EnterSharedCrit
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

ULONG NtUserGetDoubleClickTime(void)
{
  __int64 v0; // r8
  __int64 v1; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v3; // rcx
  ULONG v4; // ebx
  _QWORD *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8

  EnterSharedCrit(0LL, 1LL, v0);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v1);
  v4 = 0;
  v5 = (_QWORD *)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v3 = -*(_QWORD *)CurrentProcessWin32Process;
    v5 = (_QWORD *)(-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process);
  }
  v7 = *(_QWORD *)(W32GetUserGdiSessionState(v3) + 40);
  if ( *v5 == v7 )
  {
    goto LABEL_8;
  }
  v8 = PsGetCurrentProcessWin32Process(v7);
  v9 = v8;
  if ( v8 )
  {
    v9 = ((unsigned __int128)-(__int128)*(unsigned __int64 *)v8 >> 64) & v8;
  }
  if ( RtlAreAllAccessesGranted(*(_DWORD *)(v9 + 688), 2u) )
  {
LABEL_8:
    v4 = *(_DWORD *)(W32GetUserSessionState(v7, v6) + 15728);
  }
  else
  {
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v11, v10, v12);
  return v4;
}
