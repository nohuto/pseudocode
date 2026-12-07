/*
 * XREFs of ?DetachWindowCompositionTarget@@YAJPEAUHWND__@@K@Z
 * Callers:
 *     NtUserDestroyDCompositionHwndTarget
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?_DetachWindowCompositionTarget@@YAHPEAUtagWND@@K@Z
 */

__int64 __fastcall DetachWindowCompositionTarget(__int64 a1, unsigned int a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  PETHREAD **v8; // rdi
  unsigned int v9; // ebx
  int v11; // r8d
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  _KPROCESS *CurrentProcess; // rbx
  __int64 v17; // rdx
  __int64 v18; // r8
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = EnterCrit(0LL, 0LL);
  v5 = ValidateHwnd(a1);
  v8 = (PETHREAD **)v5;
  if ( !v5 || (v7 = *(_QWORD *)(v5 + 40), v11 = *(_WORD *)(v7 + 42) & 0x2FFF, v11 == 669) || v11 == 671 )
  {
    v9 = -1073741823;
  }
  else
  {
    Win32HM_LockIntoThread<0>(v4, v5, BugCheckParameter3);
    CurrentProcess = (_KPROCESS *)PsGetCurrentProcess(v13, v12, v14, v15);
    if ( CurrentProcess == PsGetThreadProcess(*v8[2]) )
    {
      v9 = (unsigned int)_DetachWindowCompositionTarget((struct tagWND *)v8, a2, v18) == 0 ? 0xC0000225 : 0;
    }
    else
    {
      v9 = -1073741790;
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v17);
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v9;
}
