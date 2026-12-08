/*
 * XREFs of xxxDW_SendDestroyMessages
 * Callers:
 *     ?xxxDestroyWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     xxxDW_SendDestroyMessages
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxDisownClipboard@@YAXPEAUtagWND@@@Z
 *     ?xxxMoveFocusAway@@YAXPEBUtagWND@@@Z
 *     xxxDW_SendDestroyMessages
 *     xxxSendMessage
 */

void __fastcall xxxDW_SendDestroyMessages(const struct tagWND *a1)
{
  __int64 v2; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  const struct tagWND *v10; // rsi
  __int64 v11; // rbx
  struct tagTHREADINFO *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 UserSessionState; // rax
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-28h] BYREF
  ULONG_PTR v18[3]; // [rsp+30h] [rbp-18h] BYREF

  xxxMoveFocusAway(a1);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v2);
  if ( CurrentProcessWin32Process )
  {
    v4 = -*(_QWORD *)CurrentProcessWin32Process;
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  v5 = *(_QWORD *)(CurrentProcessWin32Process + 672);
  if ( v5 && a1 == *(const struct tagWND **)(v5 + 80) )
  {
    xxxDisownClipboard(a1);
  }
  else if ( *(_QWORD *)(W32GetUserSessionState(v5, v4) + 64648) )
  {
    v9 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 64648);
    if ( a1 == *(const struct tagWND **)(v9 + 80) )
    {
      UserSessionState = W32GetUserSessionState(v9, v8);
      HMAssignmentUnlock(*(_QWORD *)(UserSessionState + 64648) + 80LL);
    }
  }
  PtiCurrent();
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 232LL) & 0x20) != 0 )
  {
    xxxSendMessage((_SLIST_HEADER **)a1, 626LL, 0LL, 0LL);
    *(_BYTE *)(*((_QWORD *)a1 + 5) + 232LL) &= ~0x20u;
  }
  xxxSendMessage((_SLIST_HEADER **)a1, 2LL, 0LL, 0LL);
  v10 = (const struct tagWND *)*((_QWORD *)a1 + 14);
  while ( v10 )
  {
    v11 = *((_QWORD *)v10 + 11);
    v12 = PtiCurrent();
    Win32HM_LockIntoThread<1>((__int64)v12, v11, (__int64 *)BugCheckParameter3);
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v18, (__int64)v10);
    xxxDW_SendDestroyMessages(v10);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v18, v13);
    v10 = (const struct tagWND *)v11;
    if ( !Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v14) )
    {
      Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v15);
      break;
    }
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v15);
  }
  xxxMoveFocusAway(a1);
}
