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
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // ebx
  struct tagWND *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 *v14; // rcx
  struct tagWND *v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // r9
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // r8
  __int64 v26; // r9
  struct tagWND *v27; // rbx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  PETHREAD *v32; // [rsp+30h] [rbp-30h] BYREF
  unsigned int ThreadId; // [rsp+38h] [rbp-28h]
  int v34; // [rsp+3Ch] [rbp-24h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v36[16]; // [rsp+50h] [rbp-10h] BYREF

  v4 = PtiCurrent();
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v36, v5, v6, v7);
  if ( !a2 )
  {
    v27 = *(struct tagWND **)(*((_QWORD *)a1 + 58) + 144LL);
    Win32HM_LockIntoThread<1>((__int64)v4, (__int64)v27, (__int64 *)BugCheckParameter3);
    SendNotifyMessageAlways(v27, 134LL, 0LL, 0LL, 0);
    SendNotifyMessageAlways(v27, 6LL, (unsigned __int64)(*(_BYTE *)(*((_QWORD *)v27 + 5) + 31LL) & 0x20) << 16, 0LL, 0);
    v28 = *((_QWORD *)a1 + 58);
    if ( v27 == *(struct tagWND **)(v28 + 144) )
    {
      tagQ::SetActiveWindow(v28, 0LL);
    }
    v32 = (PETHREAD *)*((_QWORD *)v27 + 2);
    ThreadId = (unsigned int)PsGetThreadId(*v32);
    v34 = 2;
    xxxSendActivateAppMessage((const struct tagAAS *)&v32, v29, v30, v31);
    v14 = (__int64 *)BugCheckParameter3;
    goto LABEL_16;
  }
  v8 = a2 - 1;
  if ( !v8 )
  {
    v15 = *(struct tagWND **)(*((_QWORD *)a1 + 58) + 136LL);
    Win32HM_LockIntoThread<1>((__int64)v4, (__int64)v15, (__int64 *)&v32);
    SendNotifyMessageAlways(v15, 8LL, 0LL, 0LL, 0);
    if ( (**(_DWORD **)(W32GetUserSessionState(v17, v16, v18, v19) + 21040) & 4) != 0 )
    {
      xxxFocusSetInputContext(v15, 0LL, 1LL, v20);
    }
    v21 = *((_QWORD *)a1 + 58);
    if ( v15 == *(struct tagWND **)(v21 + 136) )
    {
      tagQ::UnlockFocusWnd(v21);
      if ( v15 )
      {
        if ( *((_QWORD *)a1 + 58) == *(_QWORD *)(W32GetUserSessionState(v22, v10, v23, v24) + 20056) )
        {
          zzzInputFocusLostWindowEvent(0LL, 5LL, v25, v26);
        }
      }
    }
    goto LABEL_6;
  }
  if ( v8 == 1 )
  {
    *(_DWORD *)(*((_QWORD *)a1 + 58) + 556LL) &= ~0x100000u;
    v9 = *(struct tagWND **)(*((_QWORD *)a1 + 58) + 128LL);
    Win32HM_LockIntoThread<1>((__int64)v4, (__int64)v9, (__int64 *)&v32);
    SendNotifyMessageAlways(v9, 31LL, 0LL, 0LL, 0);
    v13 = *((_QWORD *)a1 + 58);
    if ( v9 == *(struct tagWND **)(v13 + 128) )
    {
      UnlockCaptureWindow(v13, v10, v11, v12);
    }
LABEL_6:
    v14 = (__int64 *)&v32;
LABEL_16:
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>(v14, v10);
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v36);
}
