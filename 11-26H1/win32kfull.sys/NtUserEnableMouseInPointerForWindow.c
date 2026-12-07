/*
 * XREFs of NtUserEnableMouseInPointerForWindow
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     UserSetLastError
 */

__int64 __fastcall NtUserEnableMouseInPointerForWindow(__int64 a1, int a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // rcx
  int v11; // edx
  int v12; // eax
  int v13; // ecx
  unsigned int v14; // eax
  __int64 v15; // rdx
  int v17; // ecx
  __int64 v18; // rdx
  __int64 CurrentProcessWin32Process; // rax
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = EnterCrit(0LL, 0LL);
  v5 = ValidateHwndStrict(a1);
  v8 = 0LL;
  v9 = v5;
  if ( !v5 )
  {
    goto LABEL_9;
  }
  Win32HM_LockIntoThread<0>(v4, v5, BugCheckParameter3);
  if ( (a2 != 0) != a2 )
  {
    goto LABEL_10;
  }
  if ( !a2 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v10);
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    if ( (*(_BYTE *)(CurrentProcessWin32Process + 808) & 0x30) == 0x10 )
    {
LABEL_10:
      v17 = 87;
LABEL_11:
      UserSetLastError(v17);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v18);
      goto LABEL_9;
    }
  }
  if ( *(_QWORD *)(v9 + 16) != v4
    || (v11 = *(_DWORD *)(v9 + 384), (v11 & 8) != 0) && a2 != ((*(_DWORD *)(v9 + 380) >> 3) & 1) )
  {
    v17 = 5;
    goto LABEL_11;
  }
  v12 = *(_DWORD *)(v9 + 380);
  v13 = v12 | 8;
  v14 = v12 & 0xFFFFFFF7;
  if ( !a2 )
  {
    v13 = v14;
  }
  v15 = v11 | 8u;
  *(_DWORD *)(v9 + 380) = v13;
  *(_DWORD *)(v9 + 384) = v15;
  *(_QWORD *)(v4 + 1360) |= 0x4000000uLL;
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v15);
  v8 = 1LL;
LABEL_9:
  UserSessionSwitchLeaveCrit(v7, v6);
  return v8;
}
