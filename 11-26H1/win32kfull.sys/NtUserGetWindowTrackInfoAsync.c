/*
 * XREFs of NtUserGetWindowTrackInfoAsync
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?IsThreadHung@@YA_NPEBUtagTHREADINFO@@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?WindowSubjectToBehavior@ShellWindowManagement@@YA_NPEBUtagWND@@KW4ShellWindowManagementStates@@W4AdditionalWindowCheck@1@@Z
 *     IAMThreadAccessGranted
 *     UserSetLastError
 */

ULONG_PTR NtUserGetWindowTrackInfoAsync(HWND hwnd)
{
  const struct tagTHREADINFO *v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  ULONG_PTR v6; // rdi
  struct tagTHREADINFO **v7; // rsi
  const struct tagTHREADINFO *v8; // rbp
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+40h] [rbp-18h] BYREF

  v2 = (const struct tagTHREADINFO *)EnterCrit(0LL, 1LL);
  v3 = ValidateHwnd((__int64)hwnd);
  v6 = 0LL;
  v7 = (struct tagTHREADINFO **)v3;
  if ( v3 )
  {
    Win32HM_LockIntoThread<0>((__int64)v2, v3, BugCheckParameter3);
    v8 = v7[2];
    LOBYTE(v12) = IAMThreadAccessGranted(v2, v9, v10, v11);
    if ( !v12
      || v2 == v8
      || IsThreadHung(v8, v13, v14, v15)
      || !ShellWindowManagement::WindowSubjectToBehavior((__int64)v7, 64LL, 1, 1) )
    {
      UserSetLastError(5);
    }
    else
    {
      LOBYTE(v6) = (unsigned int)PostEventMessageEx(
                                   v7[2],
                                   *((struct tagQ **)v7[2] + 58),
                                   9LL,
                                   (struct tagWND *)v7,
                                   0x342u,
                                   1uLL,
                                   0LL,
                                   0LL) != 0;
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v16);
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v6;
}
