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
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  unsigned int v16; // esi
  __int64 v17; // rdx
  __int64 UserSessionState; // rax
  struct tagWND *Window; // rsi
  __int64 v20; // rdx
  struct tagTHREADINFO *v21; // rax
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // rbx
  __int64 v26; // rax
  __int64 v27; // rcx
  struct tagWND **v28; // rdi
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // rdx
  __int64 v37; // rax
  __int64 v38; // [rsp+98h] [rbp-31h] BYREF
  struct tagWND *v39; // [rsp+A0h] [rbp-29h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+A8h] [rbp-21h] BYREF
  ULONG_PTR v41[2]; // [rsp+B8h] [rbp-11h] BYREF
  __int64 v42[10]; // [rsp+C8h] [rbp-1h] BYREF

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
  v26 = PsGetCurrentProcessWin32Process(v10);
  v27 = v26;
  if ( v26 )
  {
    v27 = ((unsigned __int128)-(__int128)*(unsigned __int64 *)v26 >> 64) & v26;
  }
  v11 = 1;
  if ( !(unsigned int)IsImmersiveAppRestricted(v27) )
  {
LABEL_4:
    v11 = 0;
  }
  v12 = (__int64 **)SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v42, 0LL);
  v15 = *(_QWORD *)(W32GetUserSessionState(v14, v13) + 21040);
  v16 = *(unsigned __int16 *)(v15 + 884);
  UserSessionState = W32GetUserSessionState(v15, v17);
  Window = (struct tagWND *)xxxCreateWindowEx(
                              0,
                              (wchar_t *)*(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21040) + 884LL),
                              v16,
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
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v42, v20);
  if ( !Window )
  {
    return 16399LL;
  }
  v21 = PtiCurrent();
  LOBYTE(v22) = 9;
  v23 = HMAllocObject((__int64)v21, 0LL, v22, 64LL);
  v24 = v23;
  if ( !v23 )
  {
    xxxDestroyWindow(Window);
    return 16399LL;
  }
  v28 = (struct tagWND **)(v23 + 48);
  v39 = Window;
  v38 = v23 + 48;
  HMAssignmentLock((__int64)&v38, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v38, v29);
  xxxSetWindowLongPtr(*v28, 0, *(_QWORD *)v24, 0, 0);
  if ( (_BYTE)v38 )
  {
    --*((_DWORD *)v39 + 7);
  }
  *(_QWORD *)(v24 + 56) = a5;
  *(_DWORD *)(v24 + 40) = 0;
  v32 = *(_QWORD *)(W32GetUserSessionState(v31, v30) + 68024);
  *(_QWORD *)(v24 + 24) = v32;
  *(_QWORD *)(W32GetUserSessionState(v32, v33) + 68024) = v24;
  *(_QWORD *)(v24 + 32) = *((_QWORD *)v8 + 82);
  *((_QWORD *)v8 + 82) = v24;
  Win32HM_LockIntoThread<0>((__int64)v8, v24, v41);
  Win32HM_LockIntoThread<0>((__int64)v8, (__int64)Window, BugCheckParameter3);
  xxxChangeMonitorFlags(v24, a4);
  if ( (*(_BYTE *)(_HMPheFromObject(v24) + 25) & 1) != 0 )
  {
    HMAssignmentUnlock((__int64)v28);
    if ( Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(BugCheckParameter3, v35) )
    {
      xxxDestroyWindow(Window);
    }
    v6 = 16399;
  }
  else
  {
    *a1 = *(_QWORD *)v24;
    if ( *v28 )
    {
      v37 = *(_QWORD *)*v28;
    }
    else
    {
      v37 = 0LL;
    }
    *a2 = v37;
    *a3 = *(_DWORD *)(W32GetUserSessionState(a2, v34) + 68032);
  }
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v36);
  Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(v41);
  return v6;
}
