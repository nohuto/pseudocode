/*
 * XREFs of ?TestWindowForCompositionTarget@@YAJPEAUHWND__@@K@Z
 * Callers:
 *     NtUserCreateDCompositionHwndTarget
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?WindowHasCompositionTarget@@YAHPEAUtagWND@@K@Z
 */

__int64 __fastcall TestWindowForCompositionTarget(__int64 a1, int a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  PETHREAD **v7; // rdi
  unsigned int v8; // ebx
  int v10; // r8d
  struct tagTHREADINFO *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  _KPROCESS *CurrentProcess; // rbx
  __int64 v17; // rdx
  __int64 v18; // r8
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  EnterSharedCrit(0LL, 1LL);
  v4 = ValidateHwnd(a1);
  v7 = (PETHREAD **)v4;
  if ( !v4 || (v6 = *(_QWORD *)(v4 + 40), v10 = *(_WORD *)(v6 + 42) & 0x2FFF, v10 == 669) || v10 == 671 )
  {
    v8 = -1073741811;
  }
  else
  {
    v11 = PtiCurrent();
    Win32HM_LockIntoThread<0>((__int64)v11, (__int64)v7, BugCheckParameter3);
    CurrentProcess = (_KPROCESS *)PsGetCurrentProcess(v13, v12, v14, v15);
    if ( CurrentProcess == PsGetThreadProcess(*v7[2]) )
    {
      v8 = (unsigned int)WindowHasCompositionTarget((struct tagWND *)v7, a2, v18) != 0 ? 0x803E0006 : 0;
    }
    else
    {
      v8 = -1073741790;
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v17);
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return v8;
}
