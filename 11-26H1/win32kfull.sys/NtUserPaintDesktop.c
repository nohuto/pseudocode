/*
 * XREFs of NtUserPaintDesktop
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 *     xxxInternalPaintDesktop
 */

__int64 __fastcall NtUserPaintDesktop(__int64 a1)
{
  struct tagTHREADINFO *v2; // rax
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  EnterCrit(0LL, 0LL);
  v2 = PtiCurrent();
  v3 = 0;
  v4 = *((_QWORD *)v2 + 61);
  if ( v4 )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(v4 + 8) + 24LL);
    Win32HM_LockIntoThread<1>((__int64)v2, v5, (__int64 *)BugCheckParameter3);
    v3 = xxxInternalPaintDesktop(v5, a1, 1);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v6);
  }
  else
  {
    UserSetLastError(0);
  }
  UserSessionSwitchLeaveCrit(v8, v7);
  return v3;
}
