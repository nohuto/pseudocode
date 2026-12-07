/*
 * XREFs of NtUserSetDpiForWindow
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetDpiForWindow(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = EnterCrit(0LL, 0LL);
  v3 = ValidateHwnd(a1);
  if ( v3 )
  {
    v5 = *(_QWORD *)(v3 + 40);
    v4 = *(_WORD *)(v5 + 42) & 0x2FFF;
    if ( (_DWORD)v4 != 669 && (_DWORD)v4 != 671 )
    {
      Win32HM_LockIntoThread<0>(v2, v3, BugCheckParameter3);
      UserSetLastError(50);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v6);
    }
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return 0LL;
}
