/*
 * XREFs of NtUserSetTaskmanWindow
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     _SetTaskmanWindow
 */

LOGICAL NtUserSetTaskmanWindow(HWND hwnd)
{
  __int64 v2; // rdx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  LOGICAL v6; // ebx
  _BYTE v8[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+28h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v8, v2);
  if ( hwnd )
  {
    v3 = ValidateHwnd((__int64)hwnd);
    if ( !v3 )
    {
      v6 = 0;
      goto LABEL_4;
    }
  }
  else
  {
    v3 = 0LL;
  }
  v6 = SetTaskmanWindow(v3);
LABEL_4:
  if ( v8[0] )
  {
    v5 = v9;
    --*(_DWORD *)(v9 + 28);
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v6;
}
