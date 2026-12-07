/*
 * XREFs of NtUserDisableImmersiveOwner
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?xxxEnableWindowWorker@@YAHPEAUtagWND@@H@Z
 *     _IsTopLevelWindow
 *     IsImmersiveBandOrShellManaged
 *     IsWindowBeingDestroyed
 *     UserSetLastError
 */

__int64 __fastcall NtUserDisableImmersiveOwner(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = EnterCrit(0LL, 0LL);
  v3 = ValidateHwndStrict(a1);
  v6 = 0LL;
  v7 = v3;
  if ( v3 )
  {
    Win32HM_LockIntoThread<0>(v2, v3, BugCheckParameter3);
    if ( (unsigned int)IsImmersiveBandOrShellManaged(v7)
      && IsTopLevelWindow(v7)
      && !(unsigned int)IsWindowBeingDestroyed(v7)
      && (*(_BYTE *)(*(_QWORD *)(v7 + 40) + 31LL) & 0x18) == 0x10
      && ((unsigned int)IsImmersiveBroker(*(_QWORD *)(v2 + 456))
       || *(_QWORD *)(v2 + 456) == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 456LL))
      && !(unsigned int)xxxEnableWindowWorker((struct tagWND *)v7, 0LL, v8, v9) )
    {
      *(_DWORD *)(v7 + 380) |= 0x100u;
      v6 = 1LL;
    }
    else
    {
      UserSetLastError(5);
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v10);
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v6;
}
