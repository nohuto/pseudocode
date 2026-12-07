/*
 * XREFs of NtUserUnregisterHotKey
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?_UnregisterHotKey@@YA_NPEAUtagWND@@H@Z
 */

BOOL NtUserUnregisterHotKey(HWND WindowHandle, LONG Id)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  struct tagWND *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // ebx
  _BYTE v12[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v13; // [rsp+28h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v12, v4, v5, v6);
  if ( !WindowHandle )
  {
    v7 = 0LL;
    goto LABEL_3;
  }
  v7 = (struct tagWND *)ValidateHwnd((__int64)WindowHandle);
  if ( v7 )
  {
LABEL_3:
    v10 = (unsigned __int8)_UnregisterHotKey(v7, Id);
    goto LABEL_4;
  }
  v10 = 0;
LABEL_4:
  if ( v12[0] )
  {
    v9 = v13;
    --*(_DWORD *)(v13 + 28);
  }
  UserSessionSwitchLeaveCrit(v9, v8);
  return v10;
}
