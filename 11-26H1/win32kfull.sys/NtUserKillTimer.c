/*
 * XREFs of NtUserKillTimer
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     FreeTimer
 */

BOOL NtUserKillTimer(HWND WindowHandle, ULONG_PTR IDEvent)
{
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdi
  _QWORD **v8; // r15
  BOOL v9; // ebp
  _QWORD *i; // rsi
  int v11; // eax
  __int64 CurrentProcessWin32Process; // rax
  _BYTE v14[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v15; // [rsp+28h] [rbp-20h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v14, v4);
  if ( WindowHandle )
  {
    v7 = ValidateHwnd((__int64)WindowHandle);
    if ( !v7 )
    {
      v9 = 0;
      goto LABEL_14;
    }
  }
  else
  {
    v7 = 0LL;
  }
  v8 = (_QWORD **)(W32GetUserSessionState(v6, v5) + 16 * ((((_BYTE)IDEvent + BYTE1(v7)) & 0x3F) + 3924LL));
  v9 = 0;
  for ( i = *v8; i != v8; i = (_QWORD *)*i )
  {
    if ( *(i - 2) == v7 && *(i - 1) == IDEvent )
    {
      v11 = *((_DWORD *)i - 18);
      if ( (v11 & 0x1006) == 0 )
      {
        if ( (v11 & 0x40) != 0 )
        {
          goto LABEL_13;
        }
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v6);
        if ( CurrentProcessWin32Process )
        {
          v5 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
          CurrentProcessWin32Process &= v5;
        }
        v6 = *(i - 12);
        if ( CurrentProcessWin32Process == *(_QWORD *)(v6 + 456) || !v7 && (*(_DWORD *)(i - 9) & 4) == 0 )
        {
LABEL_13:
          FreeTimer((struct tagTIMER *)(i - 15));
          v9 = 1;
          break;
        }
      }
    }
  }
LABEL_14:
  if ( v14[0] )
  {
    v6 = v15;
    --*(_DWORD *)(v15 + 28);
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return v9;
}
