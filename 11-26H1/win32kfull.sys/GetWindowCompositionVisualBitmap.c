/*
 * XREFs of ?GetWindowCompositionVisualBitmap@@YAJPEAUHWND__@@PEAPEAUCompositionObject@@@Z
 * Callers:
 *     NtUserGetDCompositionHwndBitmap
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?_GetWindowCompositionVisualBitmap@@YAJPEAUtagWND@@PEAPEAUCompositionObject@@@Z
 *     UserSetLastError
 */

__int64 __fastcall GetWindowCompositionVisualBitmap(__int64 a1, struct CompositionObject **a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct tagWND *v8; // rdi
  int v9; // r8d
  __int64 v10; // r8
  unsigned int WindowCompositionVisualBitmap; // ebx
  __int64 v12; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = EnterCrit(0LL, 0LL);
  v5 = ValidateHwnd(a1);
  v8 = (struct tagWND *)v5;
  if ( !v5 || (v7 = *(_QWORD *)(v5 + 40), v9 = *(_WORD *)(v7 + 42) & 0x2FFF, v9 == 669) || v9 == 671 )
  {
    WindowCompositionVisualBitmap = -1073741811;
  }
  else
  {
    Win32HM_LockIntoThread<0>(v4, v5, BugCheckParameter3);
    if ( *(_QWORD *)(v4 + 456) == *(_QWORD *)(*((_QWORD *)v8 + 2) + 456LL) )
    {
      WindowCompositionVisualBitmap = _GetWindowCompositionVisualBitmap(v8, a2, v10);
    }
    else
    {
      WindowCompositionVisualBitmap = -1073741811;
      UserSetLastError(5);
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v12);
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return WindowCompositionVisualBitmap;
}
