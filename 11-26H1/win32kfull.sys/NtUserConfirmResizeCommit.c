/*
 * XREFs of NtUserConfirmResizeCommit
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     GreConfirmWindowResizeCommit
 */

__int64 __fastcall NtUserConfirmResizeCommit(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  Gre::Base **v6; // rbx
  struct tagTHREADINFO *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 CurrentProcess; // rax
  __int64 v13; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  EnterSharedCrit(0LL, 1LL);
  v3 = ValidateHwnd(a1);
  v6 = (Gre::Base **)v3;
  if ( v3 )
  {
    v5 = *(_WORD *)(*(_QWORD *)(v3 + 40) + 42LL) & 0x2FFF;
    if ( (_DWORD)v5 != 669 && (_DWORD)v5 != 671 )
    {
      v7 = PtiCurrent();
      Win32HM_LockIntoThread<0>((__int64)v7, (__int64)v6, BugCheckParameter3);
      CurrentProcess = PsGetCurrentProcess(v9, v8, v10, v11);
      if ( (unsigned int)IsProcessDwm(CurrentProcess) )
      {
        v2 = GreConfirmWindowResizeCommit(*v6);
      }
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v13);
    }
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v2;
}
