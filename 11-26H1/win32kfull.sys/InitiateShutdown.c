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
  __int64 v8; // rdx
  __int64 v9; // rcx
  _QWORD *v10; // r14
  __int64 v11; // r13
  HANDLE v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  char v15; // si
  char v16; // di
  HANDLE ProcessId; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 UserSessionState; // rax
  char v22; // di
  HANDLE v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  PEPROCESS v27; // rcx
  char v28; // r12
  int v29; // edi
  unsigned int ThreadId; // ebx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  char v34; // di
  HANDLE v35; // rbx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rbx
  __int64 v44; // rdx
  __int64 v45; // rcx
  char v46; // r14
  unsigned int CurrentThreadId; // ebx
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rcx
  HANDLE v52; // rbx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 ThreadWin32Thread; // rbx
  int v56; // edi
  unsigned int v57; // ebx
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rax
  __int64 CurrentThreadProcessId; // rbx
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // rax
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // [rsp+50h] [rbp-30h] BYREF
  _DWORD v72[2]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v73; // [rsp+60h] [rbp-20h]
  int v74; // [rsp+68h] [rbp-18h]

  v71 = 0LL;
  GetProcessLuid((__int64)Thread, (__int64)&v71);
  v4 = *a2;
  if ( v71 == __PAIR64__(luidSystem[1], luidSystem[0]) )
  {
    v5 = v4 | 0x100;
  }
  else
  {
    v5 = v4 & 0xFFFFFEFF;
  }
  ThreadProcess = PsGetThreadProcess(Thread);
  ProcessWin32Process = (_QWORD *)PsGetProcessWin32Process((__int64)ThreadProcess);
  v10 = ProcessWin32Process;
  if ( !ProcessWin32Process || !*ProcessWin32Process )
  {
    return 3221225480LL;
  }
  v11 = ProcessWin32Process[84];
  v12 = *(HANDLE *)(W32GetUserSessionState(v9, v8) + 64672);
  v15 = 1;
  if ( PsGetThreadProcessId(Thread) == v12 )
  {
    goto LABEL_44;
  }
  v5 &= ~0x200u;
  *a2 = v5;
  if ( !v11 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x400) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v15 = 0;
    }
    v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      ProcessId = PsGetProcessId((PEPROCESS)*v10);
      UserSessionState = W32GetUserSessionState(v19, v18);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v15,
        v16,
        *(void **)(UserSessionState + 70528),
        3u,
        0xBu,
        0xAu,
        (GUID *)&WPP_3d0f1e76732a33719bfd44f43d74b593_Traceguids,
        ProcessId);
    }
    return 3221225480LL;
  }
  if ( !RtlAreAllAccessesGranted(*((_DWORD *)v10 + 172), 0x40u) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x400) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v15 = 0;
    }
    v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v23 = PsGetProcessId((PEPROCESS)*v10);
      v26 = W32GetUserSessionState(v25, v24);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v15,
        v22,
        *(void **)(v26 + 70528),
        3u,
        0xBu,
        0xBu,
        (GUID *)&WPP_3d0f1e76732a33719bfd44f43d74b593_Traceguids,
        v23);
    }
    return 3221225506LL;
  }
  if ( (v5 & 1) != 0 )
  {
    v27 = (PEPROCESS)*v10;
    v72[0] = 1;
    v74 = 0;
    v72[1] = 1;
    v73 = 19LL;
    if ( !(unsigned __int8)IsPrivileged((__int64)v27, (__int64)Thread, (__int64)v72) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x400) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v15 = 0;
      }
      v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v29 = *((_DWORD *)v10 + 14);
        ThreadId = (unsigned int)PsGetThreadId(Thread);
        v33 = W32GetUserSessionState(v32, v31);
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v15,
          v28,
          *(void **)(v33 + 70528),
          3u,
          0xBu,
          0xCu,
          (GUID *)&WPP_3d0f1e76732a33719bfd44f43d74b593_Traceguids,
          ThreadId,
          v29);
      }
      return 3221225569LL;
    }
LABEL_44:
    if ( *(_DWORD *)(W32GetUserSessionState(v14, v13) + 64600) )
    {
      v42 = *(_QWORD *)(W32GetUserSessionState(v40, v39) + 64640);
      if ( (_DWORD)v71 != *(_DWORD *)(v42 + 144)
        || (v42 = *(_QWORD *)(W32GetUserSessionState(v42, v41) + 64640), HIDWORD(v71) != *(_DWORD *)(v42 + 148)) )
      {
        v43 = *(_QWORD *)(W32GetUserSessionState(v42, v41) + 64632);
        if ( v43 != *(_QWORD *)(W32GetUserSessionState(v45, v44) + 64672) )
        {
          return 3221226029LL;
        }
      }
      v46 = v5 & ~(unsigned __int8)*(_DWORD *)(W32GetUserSessionState(v42, v41) + 64628) & 7;
      if ( v46 )
      {
        CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
        if ( CurrentThreadId != *(_DWORD *)(W32GetUserSessionState(v49, v48) + 64600) )
        {
          if ( (v5 & 1) == 0 && v11 != *(_QWORD *)(W32GetUserSessionState(v51, v50) + 64640) )
          {
            return 2147483665LL;
          }
          if ( (v46 & 4) != 0 )
          {
            return 3221226029LL;
          }
        }
      }
      return 259LL;
    }
    v52 = *(HANDLE *)(W32GetUserSessionState(v40, v39) + 64672);
    if ( PsGetThreadProcessId(Thread) != v52 )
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
    v56 = v5 | 0x200;
    *a2 = v56;
    *(_DWORD *)(W32GetUserSessionState(v54, v53) + 64628) = v56;
    v57 = (unsigned int)PsGetCurrentThreadId();
    *(_DWORD *)(W32GetUserSessionState(v59, v58) + 64600) = v57;
    v62 = W32GetUserSessionState(v61, v60);
    *(_DWORD *)(*(_QWORD *)(v62 + 21040) + 2236LL) |= 1u;
    CurrentThreadProcessId = PsGetCurrentThreadProcessId();
    *(_QWORD *)(W32GetUserSessionState(v65, v64) + 64632) = CurrentThreadProcessId;
    v68 = W32GetUserSessionState(v67, v66);
    LockObjectAssignment(v68 + 64640, v11);
    LODWORD(CurrentThreadProcessId) = *(_DWORD *)(v11 + 32);
    *(_QWORD *)(v11 + 144) = v71;
    *(_DWORD *)(W32GetUserSessionState(v70, v69) + 64624) = CurrentThreadProcessId & 3;
    *(_DWORD *)(v11 + 32) |= 0xAu;
    return 0LL;
  }
  if ( (*(_DWORD *)(v11 + 32) & 4) == 0 )
  {
    goto LABEL_44;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x400) == 0
    || WPP_GLOBAL_Control->Level < 3u )
  {
    v15 = 0;
  }
  v34 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v35 = PsGetProcessId((PEPROCESS)*v10);
    v38 = W32GetUserSessionState(v37, v36);
    WPP_RECORDER_AND_TRACE_SF_qq(
      WPP_GLOBAL_Control->Logger,
      v15,
      v34,
      *(void **)(v38 + 70528),
      3u,
      0xBu,
      0xDu,
      (GUID *)&WPP_3d0f1e76732a33719bfd44f43d74b593_Traceguids,
      v35,
      v11);
  }
  return 3221225488LL;
}
