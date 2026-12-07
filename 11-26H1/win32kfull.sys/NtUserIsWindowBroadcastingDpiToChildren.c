/*
 * XREFs of NtUserIsWindowBroadcastingDpiToChildren
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?IsWindowBroadcastingDpiToChildrenX@@YA_NPEAUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall NtUserIsWindowBroadcastingDpiToChildren(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rbx
  struct tagWND *v6; // rdi
  struct tagTHREADINFO *v7; // rax
  __int64 v8; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  EnterSharedCrit(0LL, 1LL);
  v2 = ValidateHwnd(a1);
  v5 = 0LL;
  v6 = (struct tagWND *)v2;
  if ( v2 )
  {
    v7 = PtiCurrent();
    Win32HM_LockIntoThread<0>((__int64)v7, (__int64)v6, BugCheckParameter3);
    v5 = (unsigned __int8)IsWindowBroadcastingDpiToChildrenX(v6);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v8);
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return v5;
}
