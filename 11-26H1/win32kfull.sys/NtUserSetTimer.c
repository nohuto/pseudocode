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
  __int64 v10; // r8
  __int64 v11; // r9
  ULONG_PTR v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdi
  ULONG v16; // esi
  ULONG v17; // ebp
  _QWORD *CurrentProcessWin32Process; // rax
  _BYTE v20[8]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v21; // [rsp+38h] [rbp-20h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v20, v9, v10, v11);
  v12 = 0LL;
  if ( WindowHandle )
  {
    v15 = ValidateHwnd((__int64)WindowHandle);
    if ( !v15 )
    {
      goto LABEL_17;
    }
  }
  else
  {
    v15 = 0LL;
  }
  v16 = 10;
  if ( Elapse >= 0xA )
  {
    v16 = Elapse;
  }
  v17 = ToleranceDelay;
  if ( v16 > 0x7FFFFFFF )
  {
    v16 = 0x7FFFFFFF;
  }
  if ( ToleranceDelay == 2147483637 )
  {
    v17 = 0x7FFFFFFF - v16;
  }
  else if ( ToleranceDelay != -1 && (v16 + ToleranceDelay < v16 || v16 + ToleranceDelay > 0x7FFFFFFF) )
  {
    UserSetLastError(87);
    goto LABEL_17;
  }
  if ( !v15 )
  {
    goto LABEL_16;
  }
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(0x7FFFFFFFLL);
  if ( CurrentProcessWin32Process && !*CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process = 0LL;
  }
  if ( CurrentProcessWin32Process != *(_QWORD **)(*(_QWORD *)(v15 + 16) + 456LL) )
  {
    UserSetLastError(5);
  }
  else
  {
LABEL_16:
    v12 = InternalSetTimer(v15, IDEvent, v16, (__int64)TimerFunc, v17, 0);
  }
LABEL_17:
  if ( v20[0] )
  {
    --*(_DWORD *)(v21 + 28);
  }
  UserSessionSwitchLeaveCrit(v14, v13);
  return v12;
}
