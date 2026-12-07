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

void __fastcall xxxImmUnloadLayout(struct tagTHREADINFO *a1, int a2, __int64 a3)
{
  bool v3; // zf
  void **v5; // rdi
  struct tagTHREADINFO *v6; // rax
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r8
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v13; // [rsp+70h] [rbp+8h] BYREF

  v3 = *((_QWORD *)a1 + 102) == 0LL;
  v5 = (void **)a2;
  v13 = 0LL;
  if ( !v3
    && *((_QWORD *)a1 + 59)
    && (a2 != 1
     || (**(_DWORD **)(W32GetUserSessionState((_DWORD)a1, 1, a3) + 21040) & 4) != 0
     || (*(_WORD *)(*((_QWORD *)a1 + 59) + 42LL) & 0xF000) == 0xE000) )
  {
    v6 = PtiCurrent();
    Win32HM_LockIntoThread<0>((__int64)v6, *((_QWORD *)a1 + 102), BugCheckParameter3);
    UserSessionState = W32GetUserSessionState(v8, v7, v9);
    xxxSendTransformableMessageTimeout(
      *((_SLIST_HEADER ***)a1 + 102),
      647LL,
      0x11uLL,
      v5,
      8u,
      *(_DWORD *)(UserSessionState + 70480),
      (unsigned __int64 *)&v13,
      1,
      0);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v11);
  }
}
