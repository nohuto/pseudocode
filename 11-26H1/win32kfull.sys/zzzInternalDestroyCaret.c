/*
 * XREFs of zzzInternalDestroyCaret
 * Callers:
 *     ?xxxDestroyWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     xxxCreateCaret
 *     zzzDestroyCaret
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     FindTimer
 *     xxxWindowEvent
 *     zzzInternalHideCaret
 */

void zzzInternalDestroyCaret()
{
  struct tagTHREADINFO *v0; // rsi
  __int64 v1; // rbx
  __int64 *v2; // rdi
  __int64 *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+30h] [rbp-18h] BYREF

  v0 = PtiCurrent();
  zzzInternalHideCaret();
  v1 = *((_QWORD *)v0 + 58);
  v2 = (__int64 *)(v1 + 464);
  if ( *(_QWORD *)(v1 + 512) )
  {
    FindTimer(*v2, 0xFFFFLL, 2LL, 1LL, 0LL);
    *(_QWORD *)(v1 + 512) = 0LL;
  }
  *(_QWORD *)(v1 + 504) = 0LL;
  *(_DWORD *)(v1 + 476) = 0;
  v3 = (__int64 *)*v2;
  if ( *v2 )
  {
    Win32HM_LockIntoThread<1>((__int64)v0, *v2, (__int64 *)BugCheckParameter3);
    HMAssignmentUnlock((__int64)v2);
    UserSessionState = W32GetUserSessionState(v5, v4, v6, v7);
    xxxWindowEvent(0x8001u, v3, 0xFFFFFFF8, 0, *(_DWORD *)(UserSessionState + 71872) != 0 ? 2 : 0);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v9);
  }
}
