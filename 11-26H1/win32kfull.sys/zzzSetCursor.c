/*
 * XREFs of ?zzzSetCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 * Callers:
 *     ?xxxDWP_SetCursor@@YAHPEAUtagWND@@PEAUHWND__@@HI@Z
 *     ?xxxEnterMoveSizeLoopOnThread@MoveSizeApi@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@UtagPOINT@@W4_MOVESIZE_OPERATION@@@Z
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxTrackInitSize@@YAHPEAUtagWND@@I_K_JPEAUMOVESIZEDATA@@@Z
 *     NtUserHideCursorNoCapture
 *     NtUserSetCursor
 *     xxxDragObject
 *     xxxHelpLoop
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     LockQCursor
 *     zzzUpdateCursorImage
 */

struct tagCURSOR *__fastcall zzzSetCursor(struct tagCURSOR *a1, __int64 a2)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v4; // rdx
  struct tagQ *v5; // rbx
  struct tagCURSOR *v6; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct tagTHREADINFO *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v4 = *CurrentThreadWin32Thread;
  }
  else
  {
    v4 = 0LL;
  }
  if ( (*(_DWORD *)(v4 + 1360) & 0x8000000) != 0 )
  {
    v4 = *(_QWORD *)(v4 + 1736);
  }
  v5 = *(struct tagQ **)(v4 + 464);
  v6 = (struct tagCURSOR *)*((_QWORD *)v5 + 68);
  if ( v6 != a1 )
  {
    v6 = (struct tagCURSOR *)LockQCursor(v5, a1);
    if ( !*(_QWORD *)(W32GetUserSessionState(v9, v8) + 20344) )
    {
      *(_QWORD *)(W32GetUserSessionState(v11, v10) + 20344) = v5;
    }
    if ( v5 == *(struct tagQ **)(W32GetUserSessionState(v11, v10) + 20344) )
    {
      v12 = PtiCurrent();
      Win32HM_LockIntoThread<1>((__int64)v12, (__int64)v6, (__int64 *)BugCheckParameter3);
      zzzUpdateCursorImage(v14, v13);
      v6 = (struct tagCURSOR *)Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v15);
      Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v16);
    }
  }
  return v6;
}
