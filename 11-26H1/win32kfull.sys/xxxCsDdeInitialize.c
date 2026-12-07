/*
 * XREFs of xxxCsDdeInitialize
 * Callers:
 *     NtUserDdeInitialize
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagMENU@@$0A@$00@@QEAAPEAUtagMENU@@XZ
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@H@Z
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$0A@$0A@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxSetWindowLongPtr@@YA_KPEAUtagWND@@H_KHH@Z
 *     xxxChangeMonitorFlags
 *     xxxCreateWindowEx
 *     xxxDestroyWindow
 */

__int64 __fastcall xxxCsDdeInitialize(_QWORD *a1, _QWORD *a2, _DWORD *a3, unsigned int a4, __int64 a5)
{
  unsigned int v6; // r14d
  __int64 v7; // rcx
  struct tagTHREADINFO *v8; // r13
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v10; // rcx
  char v11; // r15
  __int64 **v12; // rbx
  int v13; // edx
  int v14; // ecx
  __int64 v15; // r8
  __int64 v16; // rcx
  unsigned int v17; // esi
  int v18; // edx
  __int64 v19; // r8
  __int64 UserSessionState; // rax
  struct tagWND *Window; // rsi
  __int64 v22; // rdx
  struct tagTHREADINFO *v23; // rax
  __int64 v24; // r8
  __int64 v25; // rax
  __int64 v26; // rbx
  __int64 v28; // rax
  __int64 v29; // rcx
  struct tagWND **v30; // rdi
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  int v34; // edx
  int v35; // ecx
  __int64 v36; // r8
  __int64 v37; // rcx
  int v38; // edx
  __int64 v39; // r8
  __int64 v40; // r8
  __int64 v41; // r9
  int v42; // edx
  __int64 v43; // r8
  __int64 v44; // rdx
  __int64 v45; // rdx
  __int64 v46; // rax
  __int64 v47; // [rsp+98h] [rbp-31h] BYREF
  struct tagWND *v48; // [rsp+A0h] [rbp-29h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+A8h] [rbp-21h] BYREF
  ULONG_PTR v50[2]; // [rsp+B8h] [rbp-11h] BYREF
  __int64 v51[10]; // [rsp+C8h] [rbp-1h] BYREF

  v6 = 0;
  v8 = PtiCurrent();
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v8 + 130, 0, 0) & 1) != 0 )
  {
    return 16399LL;
  }
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v7);
  if ( !CurrentProcessWin32Process || !*CurrentProcessWin32Process )
  {
    goto LABEL_4;
  }
  v28 = PsGetCurrentProcessWin32Process(v10);
  v29 = v28;
  if ( v28 )
  {
    v29 = ((unsigned __int128)-(__int128)*(unsigned __int64 *)v28 >> 64) & v28;
  }
  v11 = 1;
  if ( !(unsigned int)IsImmersiveAppRestricted(v29) )
  {
LABEL_4:
    v11 = 0;
  }
  v12 = (__int64 **)SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v51, 0LL);
  v16 = *(_QWORD *)(W32GetUserSessionState(v14, v13, v15) + 21040);
  v17 = *(unsigned __int16 *)(v16 + 884);
  UserSessionState = W32GetUserSessionState(v16, v18, v19);
  Window = (struct tagWND *)xxxCreateWindowEx(
                              0,
                              (wchar_t *)*(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21040) + 884LL),
                              v17,
                              0LL,
                              -1073741824,
                              0,
                              0,
                              0,
                              0,
                              0LL,
                              v12,
                              0,
                              hModuleWin,
                              0LL,
                              0,
                              0x30Au,
                              v11,
                              0LL);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v51, v22);
  if ( !Window )
  {
    return 16399LL;
  }
  v23 = PtiCurrent();
  LOBYTE(v24) = 9;
  v25 = HMAllocObject((__int64)v23, 0LL, v24, 64LL);
  v26 = v25;
  if ( !v25 )
  {
    xxxDestroyWindow(Window);
    return 16399LL;
  }
  v30 = (struct tagWND **)(v25 + 48);
  v48 = Window;
  v47 = v25 + 48;
  HMAssignmentLock((__int64)&v47, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v47, v31, v32, v33);
  xxxSetWindowLongPtr(*v30, 0, *(_QWORD *)v26, 0, 0);
  if ( (_BYTE)v47 )
  {
    --*((_DWORD *)v48 + 7);
  }
  *(_QWORD *)(v26 + 56) = a5;
  *(_DWORD *)(v26 + 40) = 0;
  v37 = *(_QWORD *)(W32GetUserSessionState(v35, v34, v36) + 68024);
  *(_QWORD *)(v26 + 24) = v37;
  *(_QWORD *)(W32GetUserSessionState(v37, v38, v39) + 68024) = v26;
  *(_QWORD *)(v26 + 32) = *((_QWORD *)v8 + 82);
  *((_QWORD *)v8 + 82) = v26;
  Win32HM_LockIntoThread<0>((__int64)v8, v26, v50);
  Win32HM_LockIntoThread<0>((__int64)v8, (__int64)Window, BugCheckParameter3);
  xxxChangeMonitorFlags(v26, a4, v40, v41);
  if ( (*(_BYTE *)(_HMPheFromObject(v26) + 25) & 1) != 0 )
  {
    HMAssignmentUnlock((__int64)v30);
    if ( Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(BugCheckParameter3, v44) )
    {
      xxxDestroyWindow(Window);
    }
    v6 = 16399;
  }
  else
  {
    *a1 = *(_QWORD *)v26;
    if ( *v30 )
    {
      v46 = *(_QWORD *)*v30;
    }
    else
    {
      v46 = 0LL;
    }
    *a2 = v46;
    *a3 = *(_DWORD *)(W32GetUserSessionState((_DWORD)a2, v42, v43) + 68032);
  }
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v45);
  Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(v50);
  return v6;
}
