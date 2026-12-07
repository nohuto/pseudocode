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

__int64 __fastcall DwmLockScreenUpdates(int a1, int a2, __int64 a3)
{
  HANDLE v4; // rbx
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  int v8; // ebx
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  int v12; // edx
  int v13; // ecx
  __int64 v14; // r8
  int v15; // edx
  int v16; // ecx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // edx
  int v23; // ecx
  __int64 v24; // r8
  struct tagWND *v25; // rbx
  struct tagTHREADINFO *v26; // rax
  __int64 v27; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = *(HANDLE *)(W32GetUserSessionState(a1, a2, a3) + 64672);
  if ( PsGetCurrentProcessId() == v4 )
  {
    v8 = *(_DWORD *)(W32GetUserSessionState(v6, v5, v7) + 71836);
    *(_DWORD *)(W32GetUserSessionState(v10, v9, v11) + 71836) = a1;
    if ( *(_QWORD *)(W32GetUserSessionState(v13, v12, v14) + 20312)
      && v8
      && !*(_DWORD *)(W32GetUserSessionState(v16, v15, v17) + 71836)
      && !(unsigned int)IsCurrentDesktopComposed(v19, v18, v20, v21) )
    {
      v25 = *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v23, v22, v24) + 20312) + 8LL) + 24LL);
      v26 = PtiCurrent();
      Win32HM_LockIntoThread<1>((__int64)v26, (__int64)v25, (__int64 *)BugCheckParameter3);
      xxxRedrawWindow(v25, 0LL, 0LL, 133LL);
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v27);
    }
  }
  else
  {
    UserSetLastError(5);
  }
  return 0LL;
}
