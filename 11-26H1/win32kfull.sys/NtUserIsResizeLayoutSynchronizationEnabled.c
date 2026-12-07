/*
 * XREFs of NtUserIsResizeLayoutSynchronizationEnabled
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall NtUserIsResizeLayoutSynchronizationEnabled(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rdi
  struct tagTHREADINFO *v7; // rax
  unsigned __int8 v8; // bl
  __int64 v9; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  EnterSharedCrit(0LL, 1LL);
  v2 = ValidateHwnd(a1);
  v5 = 0LL;
  v6 = v2;
  if ( v2 )
  {
    v4 = *(_QWORD *)(v2 + 40);
    v3 = *(_WORD *)(v4 + 42) & 0x2FFF;
    if ( (_DWORD)v3 != 669 && (_DWORD)v3 != 671 )
    {
      v7 = PtiCurrent();
      Win32HM_LockIntoThread<0>((__int64)v7, v6, BugCheckParameter3);
      v8 = *(_BYTE *)(*(_QWORD *)(v6 + 40) + 25LL);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v9);
      v5 = v8 & 0x80;
    }
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return v5;
}
