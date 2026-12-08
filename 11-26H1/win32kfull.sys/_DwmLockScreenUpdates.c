/*
 * XREFs of _DwmLockScreenUpdates
 * Callers:
 *     NtUserDwmLockScreenUpdates
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     IsCurrentDesktopComposed
 *     UserSetLastError
 *     xxxRedrawWindow
 */

__int64 __fastcall DwmLockScreenUpdates(__int64 a1, __int64 a2)
{
  int v2; // edi
  HANDLE v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  struct tagWND *v17; // rbx
  struct tagTHREADINFO *v18; // rax
  __int64 v19; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = a1;
  v3 = *(HANDLE *)(W32GetUserSessionState(a1, a2) + 64672);
  if ( PsGetCurrentProcessId() == v3 )
  {
    v6 = *(_DWORD *)(W32GetUserSessionState(v5, v4) + 71836);
    *(_DWORD *)(W32GetUserSessionState(v8, v7) + 71836) = v2;
    if ( *(_QWORD *)(W32GetUserSessionState(v10, v9) + 20312)
      && v6
      && !*(_DWORD *)(W32GetUserSessionState(v12, v11) + 71836)
      && !(unsigned int)IsCurrentDesktopComposed(v14, v13) )
    {
      v17 = *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v16, v15) + 20312) + 8LL) + 24LL);
      v18 = PtiCurrent();
      Win32HM_LockIntoThread<1>((__int64)v18, (__int64)v17, (__int64 *)BugCheckParameter3);
      xxxRedrawWindow(v17, 0LL, 0LL, 133);
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v19);
    }
  }
  else
  {
    UserSetLastError(5);
  }
  return 0LL;
}
