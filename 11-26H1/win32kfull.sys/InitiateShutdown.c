/*
 * XREFs of ?InitiateShutdown@@YAJPEAU_ETHREAD@@PEAK@Z
 * Callers:
 *     xxxSetInformationThread
 * Callees:
 *     ?NotifyLogon@@YAHK@Z
 *     __security_check_cookie
 *     W32GetThreadWin32Thread
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

__int64 __fastcall InitiateShutdown(PETHREAD Thread, unsigned int *a2)
{
  int v4; // edi
  unsigned int v5; // edi
  PEPROCESS ThreadProcess; // rax
  _QWORD *ProcessWin32Process; // rax
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  _QWORD *v11; // r14
  __int64 v12; // r13
  HANDLE v13; // rbx
  int v14; // edx
  int v15; // ecx
  __int64 v16; // r8
  char v17; // si
  char v18; // di
  HANDLE ProcessId; // rbx
  int v20; // edx
  int v21; // ecx
  __int64 v22; // r8
  __int64 UserSessionState; // rax
  char v25; // di
  HANDLE v26; // rbx
  int v27; // edx
  int v28; // ecx
  __int64 v29; // r8
  __int64 v30; // rax
  PEPROCESS v31; // rcx
  char v32; // r12
  int v33; // edi
  unsigned int ThreadId; // ebx
  int v35; // edx
  int v36; // ecx
  __int64 v37; // r8
  __int64 v38; // rax
  char v39; // di
  HANDLE v40; // rbx
  int v41; // edx
  int v42; // ecx
  __int64 v43; // r8
  __int64 v44; // rax
  int v45; // edx
  int v46; // ecx
  __int64 v47; // r8
  int v48; // edx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // rbx
  int v52; // edx
  int v53; // ecx
  __int64 v54; // r8
  char v55; // r14
  unsigned int CurrentThreadId; // ebx
  int v57; // edx
  int v58; // ecx
  __int64 v59; // r8
  int v60; // edx
  int v61; // ecx
  __int64 v62; // r8
  HANDLE v63; // rbx
  int v64; // edx
  int v65; // ecx
  __int64 v66; // r8
  __int64 ThreadWin32Thread; // rbx
  int v68; // edi
  unsigned int v69; // ebx
  int v70; // edx
  int v71; // ecx
  __int64 v72; // r8
  int v73; // edx
  int v74; // ecx
  __int64 v75; // r8
  __int64 v76; // rax
  __int64 CurrentThreadProcessId; // rbx
  int v78; // edx
  int v79; // ecx
  __int64 v80; // r8
  int v81; // edx
  int v82; // ecx
  __int64 v83; // r8
  __int64 v84; // rax
  int v85; // edx
  int v86; // ecx
  __int64 v87; // r8
  __int64 v88; // [rsp+50h] [rbp-30h] BYREF
  _DWORD v89[2]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v90; // [rsp+60h] [rbp-20h]
  int v91; // [rsp+68h] [rbp-18h]

  v88 = 0LL;
  GetProcessLuid((__int64)Thread, (__int64)&v88);
  v4 = *a2;
  if ( v88 == __PAIR64__(luidSystem[1], luidSystem[0]) )
  {
    v5 = v4 | 0x100;
  }
  else
  {
    v5 = v4 & 0xFFFFFEFF;
  }
  ThreadProcess = PsGetThreadProcess(Thread);
  ProcessWin32Process = (_QWORD *)PsGetProcessWin32Process((__int64)ThreadProcess);
  v11 = ProcessWin32Process;
  if ( !ProcessWin32Process || !*ProcessWin32Process )
  {
    return 3221225480LL;
  }
  v12 = ProcessWin32Process[84];
  v13 = *(HANDLE *)(W32GetUserSessionState(v9, v8, v10) + 64672);
  v17 = 1;
  if ( PsGetThreadProcessId(Thread) == v13 )
  {
    goto LABEL_44;
  }
  v5 &= ~0x200u;
  *a2 = v5;
  if ( !v12 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x400) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v17 = 0;
    }
    v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      ProcessId = PsGetProcessId((PEPROCESS)*v11);
      UserSessionState = W32GetUserSessionState(v21, v20, v22);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v17,
        v18,
        *(void **)(UserSessionState + 70528),
        3u,
        0xBu,
        0xAu,
        (GUID *)&WPP_3d0f1e76732a33719bfd44f43d74b593_Traceguids,
        ProcessId);
    }
    return 3221225480LL;
  }
  if ( !RtlAreAllAccessesGranted(*((_DWORD *)v11 + 172), 0x40u) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x400) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v17 = 0;
    }
    v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v26 = PsGetProcessId((PEPROCESS)*v11);
      v30 = W32GetUserSessionState(v28, v27, v29);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v17,
        v25,
        *(void **)(v30 + 70528),
        3u,
        0xBu,
        0xBu,
        (GUID *)&WPP_3d0f1e76732a33719bfd44f43d74b593_Traceguids,
        v26);
    }
    return 3221225506LL;
  }
  if ( (v5 & 1) != 0 )
  {
    v31 = (PEPROCESS)*v11;
    v89[0] = 1;
    v91 = 0;
    v89[1] = 1;
    v90 = 19LL;
    if ( !(unsigned __int8)IsPrivileged((__int64)v31, (__int64)Thread, (__int64)v89) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x400) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v17 = 0;
      }
      v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v33 = *((_DWORD *)v11 + 14);
        ThreadId = (unsigned int)PsGetThreadId(Thread);
        v38 = W32GetUserSessionState(v36, v35, v37);
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v17,
          v32,
          *(void **)(v38 + 70528),
          3u,
          0xBu,
          0xCu,
          (GUID *)&WPP_3d0f1e76732a33719bfd44f43d74b593_Traceguids,
          ThreadId,
          v33);
      }
      return 3221225569LL;
    }
LABEL_44:
    if ( *(_DWORD *)(W32GetUserSessionState(v15, v14, v16) + 64600) )
    {
      v49 = *(_QWORD *)(W32GetUserSessionState(v46, v45, v47) + 64640);
      if ( (_DWORD)v88 != *(_DWORD *)(v49 + 144)
        || (v49 = *(_QWORD *)(W32GetUserSessionState(v49, v48, v50) + 64640), HIDWORD(v88) != *(_DWORD *)(v49 + 148)) )
      {
        v51 = *(_QWORD *)(W32GetUserSessionState(v49, v48, v50) + 64632);
        if ( v51 != *(_QWORD *)(W32GetUserSessionState(v53, v52, v54) + 64672) )
        {
          return 3221226029LL;
        }
      }
      v55 = v5 & ~(unsigned __int8)*(_DWORD *)(W32GetUserSessionState(v49, v48, v50) + 64628) & 7;
      if ( v55 )
      {
        CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
        if ( CurrentThreadId != *(_DWORD *)(W32GetUserSessionState(v58, v57, v59) + 64600) )
        {
          if ( (v5 & 1) == 0 && v12 != *(_QWORD *)(W32GetUserSessionState(v61, v60, v62) + 64640) )
          {
            return 2147483665LL;
          }
          if ( (v55 & 4) != 0 )
          {
            return 3221226029LL;
          }
        }
      }
      return 259LL;
    }
    v63 = *(HANDLE *)(W32GetUserSessionState(v46, v45, v47) + 64672);
    if ( PsGetThreadProcessId(Thread) != v63 )
    {
      ThreadWin32Thread = W32GetThreadWin32Thread((__int64)Thread);
      if ( (v5 & 0x8000) != 0 )
      {
        v5 &= ~0x8000u;
        *a2 = v5;
      }
      if ( (unsigned int)NotifyLogon(v5) )
      {
        return 259LL;
      }
      if ( ThreadWin32Thread && *(_DWORD *)(ThreadWin32Thread + 932) )
      {
        return 3221225688LL;
      }
    }
    v68 = v5 | 0x200;
    *a2 = v68;
    *(_DWORD *)(W32GetUserSessionState(v65, v64, v66) + 64628) = v68;
    v69 = (unsigned int)PsGetCurrentThreadId();
    *(_DWORD *)(W32GetUserSessionState(v71, v70, v72) + 64600) = v69;
    v76 = W32GetUserSessionState(v74, v73, v75);
    *(_DWORD *)(*(_QWORD *)(v76 + 21040) + 2236LL) |= 1u;
    CurrentThreadProcessId = PsGetCurrentThreadProcessId();
    *(_QWORD *)(W32GetUserSessionState(v79, v78, v80) + 64632) = CurrentThreadProcessId;
    v84 = W32GetUserSessionState(v82, v81, v83);
    LockObjectAssignment(v84 + 64640, v12);
    LODWORD(CurrentThreadProcessId) = *(_DWORD *)(v12 + 32);
    *(_QWORD *)(v12 + 144) = v88;
    *(_DWORD *)(W32GetUserSessionState(v86, v85, v87) + 64624) = CurrentThreadProcessId & 3;
    *(_DWORD *)(v12 + 32) |= 0xAu;
    return 0LL;
  }
  if ( (*(_DWORD *)(v12 + 32) & 4) == 0 )
  {
    goto LABEL_44;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x400) == 0
    || WPP_GLOBAL_Control->Level < 3u )
  {
    v17 = 0;
  }
  v39 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v40 = PsGetProcessId((PEPROCESS)*v11);
    v44 = W32GetUserSessionState(v42, v41, v43);
    WPP_RECORDER_AND_TRACE_SF_qq(
      WPP_GLOBAL_Control->Logger,
      v17,
      v39,
      *(void **)(v44 + 70528),
      3u,
      0xBu,
      0xDu,
      (GUID *)&WPP_3d0f1e76732a33719bfd44f43d74b593_Traceguids,
      v40,
      v12);
  }
  return 3221225488LL;
}
