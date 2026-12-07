/*
 * XREFs of NtUserSetWindowRgn
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     xxxSetWindowRgn
 */

__int64 __fastcall NtUserSetWindowRgn(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // edi
  __int64 v11; // rsi
  __int64 v12; // r9
  __int64 v13; // rdx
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
      v10 = xxxSetWindowRgn(v11, a2, a3, v12);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v13);
    }
  }
  UserSessionSwitchLeaveCrit(v9, v8);
  return v10;
}
