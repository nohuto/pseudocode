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
  struct tagWND *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ebx
  _BYTE v10[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+28h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v10, v4);
  if ( !WindowHandle )
  {
    v5 = 0LL;
    goto LABEL_3;
  }
  v5 = (struct tagWND *)ValidateHwnd((__int64)WindowHandle);
  if ( v5 )
  {
LABEL_3:
    v8 = (unsigned __int8)_UnregisterHotKey(v5, Id);
    goto LABEL_4;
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
