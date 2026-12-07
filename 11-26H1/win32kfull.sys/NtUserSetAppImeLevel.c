/*
 * XREFs of NtUserSetAppImeLevel
 * Callers:
 *     <none>
 * Callees:
 *     InternalSetProp
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetAppImeLevel(__int64 a1, int a2)
{
  __int64 v2; // rsi
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rbx
  __int64 v9; // rdi
  _DWORD *v10; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v12; // r8
  __int64 UserSessionState; // rax

  v2 = a2;
  EnterCrit(0LL, 0LL);
  v4 = ValidateHwnd(a1);
  v8 = 0LL;
  v9 = v4;
  if ( v4 )
  {
    v10 = *(_DWORD **)(W32GetUserSessionState(v6, v5, v7) + 21040);
    if ( (*v10 & 4) != 0 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v10);
      if ( CurrentProcessWin32Process )
      {
        v5 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
        CurrentProcessWin32Process &= v5;
      }
      v6 = *(_QWORD *)(v9 + 16);
      if ( *(_QWORD *)(v6 + 456) == CurrentProcessWin32Process )
      {
        UserSessionState = W32GetUserSessionState(v6, v5, v12);
        InternalSetProp(v9, *(unsigned __int16 *)(UserSessionState + 42528), v2, 5LL);
        v8 = 1LL;
      }
    }
    else
    {
      UserSetLastError(120);
    }
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return v8;
}
