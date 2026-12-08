/*
 * XREFs of ?xxxImmUnloadLayout@@YAXPEAUtagTHREADINFO@@K@Z
 * Callers:
 *     ?xxxImmActivateAndUnloadThreadsLayout@@YAXPEAPEAUtagTHREADINFO@@IPEAUtagTLBLOCK@@PEAUtagKL@@K@Z
 *     ?xxxImmUnloadThreadsLayout@@YAXPEAPEAUtagTHREADINFO@@IPEAUtagTLBLOCK@@K@Z
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     xxxSendTransformableMessageTimeout
 */

void __fastcall xxxImmUnloadLayout(struct tagTHREADINFO *a1, __int64 a2)
{
  bool v2; // zf
  void **v4; // rdi
  struct tagTHREADINFO *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v11; // [rsp+70h] [rbp+8h] BYREF

  v2 = *((_QWORD *)a1 + 102) == 0LL;
  v4 = (void **)(int)a2;
  v11 = 0LL;
  if ( !v2
    && *((_QWORD *)a1 + 59)
    && ((_DWORD)a2 != 1
     || (**(_DWORD **)(W32GetUserSessionState(a1, a2) + 21040) & 4) != 0
     || (*(_WORD *)(*((_QWORD *)a1 + 59) + 42LL) & 0xF000) == 0xE000) )
  {
    v5 = PtiCurrent();
    Win32HM_LockIntoThread<0>((__int64)v5, *((_QWORD *)a1 + 102), BugCheckParameter3);
    UserSessionState = W32GetUserSessionState(v7, v6);
    xxxSendTransformableMessageTimeout(
      *((_SLIST_HEADER ***)a1 + 102),
      647LL,
      0x11uLL,
      v4,
      8u,
      *(_DWORD *)(UserSessionState + 70480),
      (unsigned __int64 *)&v11,
      1,
      0);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v9);
  }
}
