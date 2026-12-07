/*
 * XREFs of NtUserBeginLayoutUpdate
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     _GetTopLevelWindow
 *     _IsTopLevelWindow
 *     GreWindowBeginLayoutUpdate
 */

__int64 __fastcall NtUserBeginLayoutUpdate(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // rsi
  int v9; // eax
  __int64 v10; // rdx
  __int64 TopLevelWindow; // rax
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = EnterCrit(0LL, 0LL);
  v3 = ValidateHwnd(a1);
  v6 = 0LL;
  v7 = v3;
  if ( v3 )
  {
    v5 = *(_QWORD *)(v3 + 40);
    v9 = *(_WORD *)(v5 + 42) & 0x2FFF;
    if ( v9 != 669 && v9 != 671 )
    {
      Win32HM_LockIntoThread<0>(v2, v7, BugCheckParameter3);
      if ( !IsTopLevelWindow(v7) && *(char *)(*(_QWORD *)(v7 + 40) + 25LL) < 0 )
      {
        TopLevelWindow = GetTopLevelWindow(v7);
        if ( TopLevelWindow )
        {
          v10 = *(_QWORD *)(TopLevelWindow + 40);
          if ( (*(_WORD *)(v10 + 42) & 0x2FFF) != 0x29D && *(char *)(v10 + 25) < 0 )
          {
            GreWindowBeginLayoutUpdate(*(Gre::Base **)TopLevelWindow);
          }
        }
      }
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v10);
      v6 = 1LL;
    }
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v6;
}
