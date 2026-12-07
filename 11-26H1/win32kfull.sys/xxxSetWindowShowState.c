/*
 * XREFs of ?xxxSetWindowShowState@@YA_NPEAUtagWND@@EPEAUtagRECT@@@Z
 * Callers:
 *     NtUserSetWindowShowState
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?_ShowWindowAsync@@YAHPEAUtagWND@@W4QEVENT_SHOWINDOW_MESSAGE_ID@@H_K@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     ?Restore@CHECKPOINT@@SAPEAU1@PEAUtagWND@@AEBUtagRECT@@@Z
 *     ?SetNormalRect@CHECKPOINT@@QEAAXPEBUtagWND@@AEBUtagRECT@@G@Z
 *     ?TrackedWindowPosChanged@NotifyShell@@YAXPEAUtagWND@@_N@Z
 *     _GetProp
 *     UserSetLastError
 */

bool __fastcall xxxSetWindowShowState(struct tagWND *this, __int64 a2, struct tagRECT *a3, __int64 a4)
{
  unsigned int v5; // ebx
  BOOL v7; // eax
  struct tagWND *v8; // rdx
  __int64 UserSessionState; // rax
  __int64 v11; // r9
  CHECKPOINT *Prop; // rax
  _BYTE v13[24]; // [rsp+20h] [rbp-18h] BYREF

  v5 = (unsigned __int8)a2;
  v7 = (*(_BYTE *)(*((_QWORD *)this + 5) + 31LL) & 0x20) != 0 || IsArranged(this);
  if ( ((_BYTE)v5 == 14 || (_BYTE)v5 == 16 || (_BYTE)v5 == 18) && !v7 )
  {
    goto LABEL_9;
  }
  if ( a3 )
  {
    UserSessionState = W32GetUserSessionState((_DWORD)this, a2, a3);
    Prop = (CHECKPOINT *)GetProp((__int64)this, *(unsigned __int16 *)(UserSessionState + 42518), 1LL, v11);
    if ( Prop )
    {
      CHECKPOINT::SetNormalRect(Prop, this, a3, 0);
    }
    else if ( !CHECKPOINT::Restore(this, a3) )
    {
      UserSetLastError(8);
      return 0;
    }
  }
  if ( ((_BYTE)v5 == 13 || (_BYTE)v5 == 15 || (_BYTE)v5 == 17) && (*(_BYTE *)(*((_QWORD *)this + 5) + 31LL) & 1) != 0 )
  {
LABEL_9:
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v13, a2, (__int64)a3, a4);
    LOBYTE(v8) = 1;
    NotifyShell::TrackedWindowPosChanged(this, v8);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v13);
    return 1;
  }
  return (unsigned int)_ShowWindowAsync(this, 1u, v5, a3 != 0LL ? 4 : 0) != 0;
}
