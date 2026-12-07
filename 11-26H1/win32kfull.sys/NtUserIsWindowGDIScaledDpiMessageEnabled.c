/*
 * XREFs of NtUserIsWindowGDIScaledDpiMessageEnabled
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

_BOOL8 __fastcall NtUserIsWindowGDIScaledDpiMessageEnabled(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  _BOOL8 v5; // rbx
  __int64 v6; // rdi
  struct tagTHREADINFO *v7; // rax
  __int64 v8; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  EnterSharedCrit(0LL, 1LL);
  v2 = ValidateHwnd(a1);
  v5 = 0LL;
  v6 = v2;
  if ( v2 )
  {
    v7 = PtiCurrent();
    Win32HM_LockIntoThread<0>((__int64)v7, v6, BugCheckParameter3);
    if ( PtiCurrent()
      && *((_QWORD *)PtiCurrent() + 61)
      && (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 64LL) & 1) != 0
      && (*(_DWORD *)(*(_QWORD *)(v6 + 40) + 288LL) & 0x4000000F) == 0x40000000 )
    {
      v5 = (*(_DWORD *)(v6 + 380) & 0x100000) != 0;
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v8);
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return v5;
}
