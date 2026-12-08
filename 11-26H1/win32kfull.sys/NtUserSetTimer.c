/*
 * XREFs of NtUserSetTimer
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     InternalSetTimer
 *     UserSetLastError
 */

ULONG_PTR NtUserSetTimer(HWND WindowHandle, ULONG_PTR IDEvent, ULONG Elapse, TIMERPROC TimerFunc, ULONG ToleranceDelay)
{
  __int64 v9; // rdx
  ULONG_PTR v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdi
  ULONG v14; // esi
  ULONG v15; // ebp
  _QWORD *CurrentProcessWin32Process; // rax
  _BYTE v18[8]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v19; // [rsp+38h] [rbp-20h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v18, v9);
  v10 = 0LL;
  if ( WindowHandle )
  {
    v13 = ValidateHwnd((__int64)WindowHandle);
    if ( !v13 )
    {
      goto LABEL_17;
    }
  }
  else
  {
    v13 = 0LL;
  }
  v14 = 10;
  if ( Elapse >= 0xA )
  {
    v14 = Elapse;
  }
  v15 = ToleranceDelay;
  if ( v14 > 0x7FFFFFFF )
  {
    v14 = 0x7FFFFFFF;
  }
  if ( ToleranceDelay == 2147483637 )
  {
    v15 = 0x7FFFFFFF - v14;
  }
  else if ( ToleranceDelay != -1 && (v14 + ToleranceDelay < v14 || v14 + ToleranceDelay > 0x7FFFFFFF) )
  {
    UserSetLastError(87);
    goto LABEL_17;
  }
  if ( !v13 )
  {
    goto LABEL_16;
  }
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(0x7FFFFFFFLL);
  if ( CurrentProcessWin32Process && !*CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process = 0LL;
  }
  if ( CurrentProcessWin32Process != *(_QWORD **)(*(_QWORD *)(v13 + 16) + 456LL) )
  {
    UserSetLastError(5);
  }
  else
  {
LABEL_16:
    v10 = InternalSetTimer(v13, IDEvent, v14, (__int64)TimerFunc, v15, 0);
  }
LABEL_17:
  if ( v18[0] )
  {
    --*(_DWORD *)(v19 + 28);
  }
  UserSessionSwitchLeaveCrit(v12, v11);
  return v10;
}
