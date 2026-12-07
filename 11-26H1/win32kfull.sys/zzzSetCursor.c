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
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx
  struct tagQ *v7; // rbx
  struct tagCURSOR *v8; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  struct tagTHREADINFO *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v6 = *CurrentThreadWin32Thread;
  }
  else
  {
    v6 = 0LL;
  }
  if ( (*(_DWORD *)(v6 + 1360) & 0x8000000) != 0 )
  {
    v6 = *(_QWORD *)(v6 + 1736);
  }
  v7 = *(struct tagQ **)(v6 + 464);
  v8 = (struct tagCURSOR *)*((_QWORD *)v7 + 68);
  if ( v8 != a1 )
  {
    v8 = (struct tagCURSOR *)LockQCursor(v7, a1, v4, v5);
    if ( !*(_QWORD *)(W32GetUserSessionState(v11, v10, v12, v13) + 20344) )
    {
      *(_QWORD *)(W32GetUserSessionState(v15, v14, v16, v17) + 20344) = v7;
    }
    if ( v7 == *(struct tagQ **)(W32GetUserSessionState(v15, v14, v16, v17) + 20344) )
    {
      v18 = PtiCurrent();
      Win32HM_LockIntoThread<1>((__int64)v18, (__int64)v8, (__int64 *)BugCheckParameter3);
      zzzUpdateCursorImage(v20, v19, v21, v22);
      v8 = (struct tagCURSOR *)Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v23);
      Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v24);
    }
  }
  return v8;
}
