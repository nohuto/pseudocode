/*
 * XREFs of NtUserMinMaximize
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?xxxMinMaximize@@YAXPEAUtagWND@@IW4MinMaxOptions@@@Z
 */

__int64 __fastcall NtUserMinMaximize(__int64 a1, unsigned int a2, int a3)
{
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // esi
  __int64 v11; // rdi
  int v12; // edx
  int v13; // ecx
  __int64 v14; // r8
  int v15; // r8d
  int v16; // eax
  int v17; // r8d
  __int64 v18; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v6 = EnterCrit(0LL, 0LL);
  v7 = ValidateHwnd(a1);
  v10 = 0;
  v11 = v7;
  if ( v7 )
  {
    v9 = *(_QWORD *)(v7 + 40);
    v8 = *(_WORD *)(v9 + 42) & 0x2FFF;
    if ( (_DWORD)v8 != 669 && (_DWORD)v8 != 671 )
    {
      Win32HM_LockIntoThread<0>(v6, v7, BugCheckParameter3);
      LOBYTE(v10) = a3 != 0;
      v15 = *(_DWORD *)(W32GetUserSessionState(v13, v12, v14) + 68144);
      v16 = v10 | 0x10;
      v17 = v15 & 0x10000;
      if ( a2 != 3 )
      {
        v16 = v10;
      }
      xxxMinMaximize(v11, a2, v16 | v17);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v18);
    }
  }
  UserSessionSwitchLeaveCrit(v9, v8);
  return 0LL;
}
