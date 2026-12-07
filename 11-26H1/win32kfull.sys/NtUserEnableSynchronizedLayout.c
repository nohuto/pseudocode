/*
 * XREFs of NtUserEnableSynchronizedLayout
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline
 *     SetOrClrWF
 *     UserSetLastError
 */

__int64 __fastcall NtUserEnableSynchronizedLayout(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdi
  struct tagWND *v7; // rsi
  int v8; // eax
  __int64 v9; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = EnterCrit(0LL, 0LL);
  v3 = ValidateHwnd(a1);
  v6 = 0LL;
  v7 = (struct tagWND *)v3;
  if ( v3 )
  {
    v5 = *(_QWORD *)(v3 + 40);
    v8 = *(_WORD *)(v5 + 42) & 0x2FFF;
    if ( v8 != 669 && v8 != 671 )
    {
      Win32HM_LockIntoThread<0>(v2, (__int64)v7, BugCheckParameter3);
      if ( (unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline() )
      {
        v6 = 1LL;
        SetOrClrWF(1, v7, 0x980u, 0);
        *((_DWORD *)v7 + 95) |= 0x80000000;
      }
      else
      {
        UserSetLastError(50);
      }
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v9);
    }
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v6;
}
