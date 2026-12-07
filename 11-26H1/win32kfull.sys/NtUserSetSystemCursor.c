/*
 * XREFs of NtUserSetSystemCursor
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?zzzSetSystemCursor@@YA_NPEAUtagCURSOR@@K@Z
 *     HMValidateHandleWithDescriptor
 */

__int64 __fastcall NtUserSetSystemCursor(__int64 a1, __int16 a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbx
  struct tagCURSOR *v8; // rdi
  struct tagTHREADINFO *v10; // rax
  __int64 v11; // r8
  __int64 v12; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  EnterCrit(0LL, 0LL);
  v4 = HMValidateHandleWithDescriptor(a1, 3u, 0);
  v7 = 0LL;
  v8 = (struct tagCURSOR *)v4;
  if ( v4 )
  {
    v10 = PtiCurrent();
    Win32HM_LockIntoThread<1>((__int64)v10, (__int64)v8, (__int64 *)BugCheckParameter3);
    v7 = (unsigned __int8)zzzSetSystemCursor(v8, a2, v11);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v12);
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return v7;
}
