/*
 * XREFs of NtUserRegisterCloakedNotification
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _IsTopLevelWindow
 *     UserSetLastError
 */

BOOL NtUserRegisterCloakedNotification(HWND WindowHandle, BOOL Register)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  BOOL v9; // ebx
  __int64 v10; // rdi
  int v11; // ecx
  __int16 v12; // ax
  __int16 v13; // ax
  BOOL v14; // r8d
  _BYTE v16[24]; // [rsp+20h] [rbp-18h] BYREF

  EnterSharedCrit(0LL, 0LL);
  v4 = ValidateHwnd((__int64)WindowHandle);
  v9 = 0;
  v10 = v4;
  if ( v4 )
  {
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v16, v5, v7, v8);
    if ( *(struct tagTHREADINFO **)(v10 + 16) != PtiCurrent() || !IsTopLevelWindow(v10) )
    {
      v11 = 5023;
LABEL_4:
      UserSetLastError(v11);
      AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v16);
      goto LABEL_14;
    }
    v12 = *(_WORD *)(v10 + 376);
    if ( Register )
    {
      if ( v12 == -1 )
      {
        v11 = 170;
        goto LABEL_4;
      }
      v13 = v12 + 1;
    }
    else
    {
      if ( !v12 )
      {
LABEL_13:
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v16);
        v9 = v14;
        goto LABEL_14;
      }
      v13 = v12 - 1;
    }
    *(_WORD *)(v10 + 376) = v13;
    goto LABEL_13;
  }
LABEL_14:
  UserSessionSwitchLeaveCrit(v6, v5);
  return v9;
}
