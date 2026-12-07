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
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdi
  _QWORD **v11; // r15
  BOOL v12; // ebp
  _QWORD *i; // rsi
  int v14; // eax
  __int64 CurrentProcessWin32Process; // rax
  _BYTE v17[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v18; // [rsp+28h] [rbp-20h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v17, v4, v5, v6);
  if ( WindowHandle )
  {
    v10 = ValidateHwnd((__int64)WindowHandle);
    if ( !v10 )
    {
      v12 = 0;
      goto LABEL_14;
    }
  }
  else
  {
    v10 = 0LL;
  }
  v11 = (_QWORD **)(W32GetUserSessionState(v8, v7, v9) + 16 * ((((_BYTE)IDEvent + BYTE1(v10)) & 0x3F) + 3924LL));
  v12 = 0;
  for ( i = *v11; i != v11; i = (_QWORD *)*i )
  {
    if ( *(i - 2) == v10 && *(i - 1) == IDEvent )
    {
      v14 = *((_DWORD *)i - 18);
      if ( (v14 & 0x1006) == 0 )
      {
        if ( (v14 & 0x40) != 0 )
        {
          goto LABEL_13;
        }
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v8);
        if ( CurrentProcessWin32Process )
        {
          v7 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
          CurrentProcessWin32Process &= v7;
        }
        v8 = *(i - 12);
        if ( CurrentProcessWin32Process == *(_QWORD *)(v8 + 456) || !v10 && (*(_DWORD *)(i - 9) & 4) == 0 )
        {
LABEL_13:
          FreeTimer((struct tagTIMER *)(i - 15));
          v12 = 1;
          break;
        }
      }
    }
  }
LABEL_14:
  if ( v17[0] )
  {
    v8 = v18;
    --*(_DWORD *)(v18 + 28);
  }
  UserSessionSwitchLeaveCrit(v8, v7);
  return v12;
}
