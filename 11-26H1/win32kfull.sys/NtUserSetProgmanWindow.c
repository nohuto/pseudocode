/*
 * XREFs of NtUserSetProgmanWindow
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     _SetProgmanWindow
 */

LOGICAL NtUserSetProgmanWindow(HWND hwnd)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  LOGICAL v8; // ebx
  _BYTE v10[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+28h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v10, v2, v3, v4);
  if ( !hwnd )
  {
    v5 = 0LL;
LABEL_3:
    v8 = SetProgmanWindow(v5);
    goto LABEL_4;
  }
  v5 = ValidateHwnd((__int64)hwnd);
  if ( v5 )
  {
    goto LABEL_3;
  }
  v8 = 0;
LABEL_4:
  if ( v10[0] )
  {
    v7 = v11;
    --*(_DWORD *)(v11 + 28);
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v8;
}
