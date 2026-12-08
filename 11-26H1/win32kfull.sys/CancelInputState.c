/*
 * XREFs of ?CancelInputState@@YAXPEAUtagTHREADINFO@@K@Z
 * Callers:
 *     ?zzzAttachToQueue@tagQ@@QEAAXPEAUtagTHREADINFO@@PEAU1@_N@Z
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SendNotifyMessageAlways@@YA_NPEAUtagWND@@I_K_JW4SNMAOptions@@@Z
 *     ?xxxFocusSetInputContext@@YAXPEAUtagWND@@HH@Z
 *     ?xxxSendActivateAppMessage@@YAXAEBUtagAAS@@@Z
 *     UnlockCaptureWindow
 *     zzzInputFocusLostWindowEvent
 */

void __fastcall CancelInputState(struct tagTHREADINFO *a1, int a2)
{
  struct tagTHREADINFO *v4; // r14
  __int64 v5; // rdx
  int v6; // ebx
  struct tagWND *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 *v10; // rcx
  struct tagWND *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  struct tagWND *v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rdx
  PETHREAD *v19; // [rsp+30h] [rbp-30h] BYREF
  unsigned int ThreadId; // [rsp+38h] [rbp-28h]
  int v21; // [rsp+3Ch] [rbp-24h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v23[16]; // [rsp+50h] [rbp-10h] BYREF

  v4 = PtiCurrent();
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v23, v5);
  if ( !a2 )
  {
    v16 = *(struct tagWND **)(*((_QWORD *)a1 + 58) + 144LL);
    Win32HM_LockIntoThread<1>((__int64)v4, (__int64)v16, (__int64 *)BugCheckParameter3);
    SendNotifyMessageAlways(v16, 134LL, 0LL, 0LL, 0);
    SendNotifyMessageAlways(v16, 6LL, (unsigned __int64)(*(_BYTE *)(*((_QWORD *)v16 + 5) + 31LL) & 0x20) << 16, 0LL, 0);
    v17 = *((_QWORD *)a1 + 58);
    if ( v16 == *(struct tagWND **)(v17 + 144) )
    {
      tagQ::SetActiveWindow(v17, 0LL);
    }
    v19 = (PETHREAD *)*((_QWORD *)v16 + 2);
    ThreadId = (unsigned int)PsGetThreadId(*v19);
    v21 = 2;
    xxxSendActivateAppMessage((const struct tagAAS *)&v19, v18);
    v10 = (__int64 *)BugCheckParameter3;
    goto LABEL_16;
  }
  v6 = a2 - 1;
  if ( !v6 )
  {
    v11 = *(struct tagWND **)(*((_QWORD *)a1 + 58) + 136LL);
    Win32HM_LockIntoThread<1>((__int64)v4, (__int64)v11, (__int64 *)&v19);
    SendNotifyMessageAlways(v11, 8LL, 0LL, 0LL, 0);
    if ( (**(_DWORD **)(W32GetUserSessionState(v13, v12) + 21040) & 4) != 0 )
    {
      xxxFocusSetInputContext(v11, 0LL, 1);
    }
    v14 = *((_QWORD *)a1 + 58);
    if ( v11 == *(struct tagWND **)(v14 + 136) )
    {
      tagQ::UnlockFocusWnd(v14);
      if ( v11 )
      {
        if ( *((_QWORD *)a1 + 58) == *(_QWORD *)(W32GetUserSessionState(v15, v8) + 20056) )
        {
          zzzInputFocusLostWindowEvent(0LL, 5LL);
        }
      }
    }
    goto LABEL_6;
  }
  if ( v6 == 1 )
  {
    *(_DWORD *)(*((_QWORD *)a1 + 58) + 556LL) &= ~0x100000u;
    v7 = *(struct tagWND **)(*((_QWORD *)a1 + 58) + 128LL);
    Win32HM_LockIntoThread<1>((__int64)v4, (__int64)v7, (__int64 *)&v19);
    SendNotifyMessageAlways(v7, 31LL, 0LL, 0LL, 0);
    v9 = *((_QWORD *)a1 + 58);
    if ( v7 == *(struct tagWND **)(v9 + 128) )
    {
      UnlockCaptureWindow(v9, v8);
    }
LABEL_6:
    v10 = (__int64 *)&v19;
LABEL_16:
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>(v10, v8);
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v23);
}
