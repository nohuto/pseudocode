/*
 * XREFs of NtUserForceWindowToDpiForTest
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     _IsTopLevelWindow
 *     IsDpiValidPlateau
 *     UserSetLastError
 *     xxxForceWindowToDpiForTest
 */

_BOOL8 __fastcall NtUserForceWindowToDpiForTest(__int64 a1, unsigned int a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  BOOL v8; // edi
  __int64 v9; // rsi
  int v10; // eax
  unsigned int v11; // edx
  __int64 v12; // r8
  __int64 v13; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = EnterCrit(0LL, 0LL);
  v5 = ValidateHwnd(a1);
  v8 = 0;
  v9 = v5;
  if ( v5 )
  {
    v7 = *(_QWORD *)(v5 + 40);
    v10 = *(_WORD *)(v7 + 42) & 0x2FFF;
    if ( v10 != 669 && v10 != 671 )
    {
      Win32HM_LockIntoThread<0>(v4, v9, BugCheckParameter3);
      if ( (*(_DWORD *)(*(_QWORD *)(v9 + 40) + 288LL) & 0xF) == 2
        && IsTopLevelWindow(v9)
        && IsDpiValidPlateau(a2, v11, v12) )
      {
        v8 = xxxForceWindowToDpiForTest(v9, a2);
      }
      else
      {
        UserSetLastError(87);
      }
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v13);
    }
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v8;
}
