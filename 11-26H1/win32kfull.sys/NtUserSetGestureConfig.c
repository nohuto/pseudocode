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
  __int64 v13; // rax
  struct tagGESTURECONFIG *v14; // rdi
  __int64 CurrentProcessWow64Process; // rax
  __int64 v16; // rdx
  int v17; // ebx
  __int64 v18; // rdx
  bool v19; // zf
  int v21; // ecx
  _BYTE v22[8]; // [rsp+48h] [rbp-30h] BYREF
  __int64 v23; // [rsp+50h] [rbp-28h]
  ULONG_PTR BugCheckParameter3[3]; // [rsp+58h] [rbp-20h] BYREF

  v5 = a3;
  v7 = EnterCrit(0LL, 0LL);
  v8 = ValidateHwnd(a1);
  v11 = (struct tagWND *)v8;
  if ( !v8 )
  {
    v17 = 0;
    goto LABEL_13;
  }
  Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, v7, v8);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v22, v12);
  if ( !a4 || a5 != 12 || (unsigned int)(v5 - 1) > 0xFF )
  {
    v17 = 0;
    UserSetLastError(87);
    v19 = v22[0] == 0;
LABEL_10:
    if ( !v19 )
    {
      --*(_DWORD *)(v23 + 28);
    }
    goto LABEL_12;
  }
  v13 = *((_QWORD *)v11 + 5);
  if ( *(char *)(v13 + 20) >= 0
    && *(char *)(v13 + 19) >= 0
    && *(_QWORD *)(v7 + 456) == *(_QWORD *)(*((_QWORD *)v11 + 2) + 456LL) )
  {
    v14 = (struct tagGESTURECONFIG *)Win32AllocPoolWithQuotaZInit((unsigned int)(12 * v5), 1667724117LL);
    if ( v14 )
    {
      CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
      ProbeForRead(a4, 12 * v5, CurrentProcessWow64Process != 0 ? 1 : 4);
      memmove(v14, (const void *)a4, (unsigned int)(12 * v5));
      v17 = SetGestureConfigSettings(v11, v16, v5, v14);
      Win32FreePool(v14);
      v19 = v22[0] == 0;
      goto LABEL_10;
    }
    v21 = 8;
  }
  else
  {
    v21 = 1400;
  }
  v17 = 0;
  UserSetLastError(v21);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v22);
LABEL_12:
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v18);
LABEL_13:
  UserSessionSwitchLeaveCrit(v10, v9);
  return v17;
}
