/*
 * XREFs of NtUserEnableResizeLayoutSynchronization
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 */

__int64 __fastcall NtUserEnableResizeLayoutSynchronization(__int64 a1, int a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // rdi
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rax
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = EnterCrit(0LL, 0LL);
  v5 = ValidateHwnd(a1);
  v8 = 0LL;
  v9 = v5;
  if ( v5 )
  {
    v7 = *(_QWORD *)(v5 + 40);
    v10 = *(_WORD *)(v7 + 42) & 0x2FFF;
    if ( v10 != 669 && v10 != 671 )
    {
      Win32HM_LockIntoThread<0>(v4, v9, BugCheckParameter3);
      v12 = *(_QWORD *)(v9 + 40);
      if ( a2 )
      {
        *(_BYTE *)(v12 + 25) |= 0x80u;
      }
      else
      {
        *(_BYTE *)(v12 + 25) &= ~0x80u;
      }
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v11);
      v8 = 1LL;
    }
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v8;
}
