/*
 * XREFs of NtUserEndDeferWindowPosEx
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_UnlockFromThread@$0A@@@YAPEAU_HEAD@@PEAUtagTHREADINFO@@PEAU_Win32HMThreadLockItem@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     HMValidateHandleWithDescriptor
 *     UserSetLastError
 *     xxxEndDeferWindowPosEx
 */

__int64 __fastcall NtUserEndDeferWindowPosEx(__int64 a1, int a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // edi
  struct tagSMWP *v9; // rsi
  struct tagTHREADINFO *v10; // rax
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = EnterCrit(0LL, 0LL);
  v5 = HMValidateHandleWithDescriptor(a1, 4u, 0);
  v8 = 0;
  v9 = (struct tagSMWP *)v5;
  if ( v5 )
  {
    if ( (*(_DWORD *)(v5 + 24) & 4) != 0 )
    {
      UserSetLastError(1405);
    }
    else
    {
      Win32HM_LockIntoThread<0>(v4, v5, BugCheckParameter3);
      v8 = xxxEndDeferWindowPosEx(v9, a2);
      v10 = PtiCurrent();
      Win32HM_UnlockFromThread<0>((ULONG_PTR)v10, BugCheckParameter3);
    }
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v8;
}
