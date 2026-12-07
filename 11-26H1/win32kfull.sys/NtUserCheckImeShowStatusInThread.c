/*
 * XREFs of NtUserCheckImeShowStatusInThread
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?xxxCheckImeShowStatusInThread@@YAHPEAUtagWND@@@Z
 */

LOGICAL NtUserCheckImeShowStatusInThread(HWND Ime)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  LOGICAL v6; // edi
  struct tagTHREADINFO **v7; // rsi
  int v9; // edx
  __int64 v10; // r8
  __int64 v11; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = EnterCrit(0LL, 0LL);
  v3 = ValidateHwnd((__int64)Ime);
  v6 = 0;
  v7 = (struct tagTHREADINFO **)v3;
  if ( v3 )
  {
    Win32HM_LockIntoThread<0>(v2, v3, BugCheckParameter3);
    v6 = xxxCheckImeShowStatusInThread(v7, v9, v10);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v11);
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v6;
}
