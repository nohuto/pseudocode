/*
 * XREFs of NtUserSetGestureConfig
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     memmove
 *     SetGestureConfigSettings
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetGestureConfig(__int64 a1, __int64 a2, unsigned int a3, volatile void *a4, int a5)
{
  __int64 v5; // r14
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct tagWND *v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rax
  struct tagGESTURECONFIG *v16; // rdi
  __int64 CurrentProcessWow64Process; // rax
  __int64 v18; // rdx
  int v19; // ebx
  __int64 v20; // rdx
  bool v21; // zf
  int v23; // ecx
  _BYTE v24[8]; // [rsp+48h] [rbp-30h] BYREF
  __int64 v25; // [rsp+50h] [rbp-28h]
  ULONG_PTR BugCheckParameter3[3]; // [rsp+58h] [rbp-20h] BYREF

  v5 = a3;
  v7 = EnterCrit(0LL, 0LL);
  v8 = ValidateHwnd(a1);
  v11 = (struct tagWND *)v8;
  if ( !v8 )
  {
    v19 = 0;
    goto LABEL_13;
  }
  Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, v7, v8);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v24, v12, v13, v14);
  if ( !a4 || a5 != 12 || (unsigned int)(v5 - 1) > 0xFF )
  {
    v19 = 0;
    UserSetLastError(87);
    v21 = v24[0] == 0;
LABEL_10:
    if ( !v21 )
    {
      --*(_DWORD *)(v25 + 28);
    }
    goto LABEL_12;
  }
  v15 = *((_QWORD *)v11 + 5);
  if ( *(char *)(v15 + 20) >= 0
    && *(char *)(v15 + 19) >= 0
    && *(_QWORD *)(v7 + 456) == *(_QWORD *)(*((_QWORD *)v11 + 2) + 456LL) )
  {
    v16 = (struct tagGESTURECONFIG *)Win32AllocPoolWithQuotaZInit((unsigned int)(12 * v5), 1667724117LL);
    if ( v16 )
    {
      CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
      ProbeForRead(a4, 12 * v5, CurrentProcessWow64Process != 0 ? 1 : 4);
      memmove(v16, (const void *)a4, (unsigned int)(12 * v5));
      v19 = SetGestureConfigSettings(v11, v18, v5, v16);
      Win32FreePool(v16);
      v21 = v24[0] == 0;
      goto LABEL_10;
    }
    v23 = 8;
  }
  else
  {
    v23 = 1400;
  }
  v19 = 0;
  UserSetLastError(v23);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v24);
LABEL_12:
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v20);
LABEL_13:
  UserSessionSwitchLeaveCrit(v10, v9);
  return v19;
}
