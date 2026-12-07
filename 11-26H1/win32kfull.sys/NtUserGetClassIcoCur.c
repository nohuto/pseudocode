/*
 * XREFs of NtUserGetClassIcoCur
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     GetClassIcoCur
 */

HCURSOR NtUserGetClassIcoCur(HWND hwnd, ULONG Index)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  HCURSOR v8; // rdi
  __int64 v9; // rsi
  HCURSOR *ClassIcoCur; // rax
  __int64 v11; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = EnterCrit(0LL, 1LL);
  v5 = ValidateHwnd((__int64)hwnd);
  v8 = 0LL;
  v9 = v5;
  if ( v5 )
  {
    Win32HM_LockIntoThread<0>(v4, v5, BugCheckParameter3);
    ClassIcoCur = (HCURSOR *)GetClassIcoCur(v9, Index);
    if ( ClassIcoCur )
    {
      v8 = *ClassIcoCur;
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v11);
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v8;
}
