/*
 * XREFs of ?_CheckAllowForeground@CForegroundLaunch@@AEBA_NPEBUtagPROCESSINFO@@@Z
 * Callers:
 *     ?ApplyForegroundPolicy@CForegroundLaunch@@QEAAXPEAUtagPROCESSINFO@@@Z
 *     ?ApplyForegroundPolicyConsole@CForegroundLaunch@@QEAAXPEAUtagPROCESSINFO@@@Z
 *     ?TryRecordParentPidLegacyPolicy@CForegroundLaunch@@QEAAXPEAUtagPROCESSINFO@@@Z
 * Callees:
 *     ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 *     ??1CLockProcessByPid@@QEAA@XZ
 *     ?_HasLegacyForegroundActivateRight@CForegroundLaunch@@AEBA_NPEAU_EPROCESS@@@Z
 *     ?CanForceForeground@@YA_NPEBUtagPROCESSINFO@@@Z
 *     IsShellProcess
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     W32GetCurrentWin32kSessionId
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_sD
 */

char __fastcall CForegroundLaunch::_CheckAllowForeground(CForegroundLaunch *this, const struct tagPROCESSINFO *a2)
{
  char v2; // r14
  char v4; // di
  char v5; // r13
  unsigned int v6; // r12d
  char v7; // si
  ULONG v8; // ecx
  __int64 ProcessInheritedFromUniqueProcessId; // rbx
  __int64 v10; // r8
  __int64 v11; // r9
  char v12; // r15
  int v13; // ebx
  __int64 UserSessionState; // rax
  int v15; // edx
  __int64 v16; // r8
  int v17; // ebx
  int v18; // edx
  __int64 v19; // r8
  const struct tagPROCESSINFO *ProcessWin32Process; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  const struct tagPROCESSINFO *v24; // r14
  __int64 v25; // rcx
  __int64 v26; // rax
  int v27; // edx
  __int64 v28; // r8
  __int64 v29; // rcx
  char v30; // si
  char v31; // r15
  int v32; // ebx
  __int64 v33; // rax
  char v34; // bl
  char v35; // r15
  __int64 v36; // rax
  int v37; // edx
  __int64 v38; // r8
  char v39; // bl
  char v40; // r15
  __int64 v41; // rax
  char v42; // r15
  PACCESS_TOKEN v43; // rax
  int v44; // edx
  __int64 v45; // r8
  char v46; // r12
  int v47; // ebx
  __int64 v48; // rax
  int v49; // edx
  __int64 v50; // r8
  unsigned int v51; // eax
  int v52; // ecx
  char v53; // bl
  char v54; // si
  __int64 v55; // rax
  int v56; // ecx
  __int64 v57; // rax
  char v58; // bl
  char v59; // si
  __int64 v60; // rax
  char v61; // bl
  char v62; // si
  __int64 v63; // rax
  char v64; // bl
  char v65; // r14
  __int64 v66; // rax
  int v67; // ecx
  char v68; // bl
  char v69; // r14
  __int64 v70; // rax
  __int64 v71; // rbx
  unsigned int *v72; // rax
  int v73; // edx
  __int64 v74; // r8
  char v75; // bl
  char v76; // si
  __int64 v77; // rax
  char v78; // bl
  char v79; // si
  __int64 v80; // rax
  char v81; // bl
  char v82; // r14
  __int64 v83; // rax
  char v84; // bl
  char v85; // r14
  __int64 v86; // rax
  char v87; // r14
  void *v88; // r9
  const char *v89; // rax
  __int64 v91; // [rsp+20h] [rbp-79h]
  __int64 v92; // [rsp+40h] [rbp-59h]
  _LUID AuthenticationId; // [rsp+50h] [rbp-49h] BYREF
  char v94[8]; // [rsp+60h] [rbp-39h] BYREF
  int v95; // [rsp+68h] [rbp-31h]
  PEPROCESS Process; // [rsp+78h] [rbp-21h]
  int v97; // [rsp+88h] [rbp-11h]
  unsigned int v100; // [rsp+110h] [rbp+77h]
  __int64 v101; // [rsp+118h] [rbp+7Fh]

  v2 = 0;
  if ( *((_BYTE *)this + 440) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1206);
  }
  v4 = 1;
  v5 = 1;
  v100 = 0;
  v6 = 0;
  v7 = 0;
  ProcessInheritedFromUniqueProcessId = PsGetProcessInheritedFromUniqueProcessId(*(_QWORD *)a2);
  v101 = ProcessInheritedFromUniqueProcessId;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    v8 = WPP_GLOBAL_Control->Flags[0];
    if ( (v8 & 2) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v2 = 1;
    }
  }
  v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v2 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v13 = *((_DWORD *)a2 + 14);
    UserSessionState = W32GetUserSessionState(v8, (_DWORD)WPP_GLOBAL_Control, v10);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v2,
      v12,
      *(void **)(UserSessionState + 70528),
      4u,
      2u,
      0x39u,
      (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
      v13);
    ProcessInheritedFromUniqueProcessId = v101;
  }
  while ( 1 )
  {
    CLockProcessByPid::CLockProcessByPid((__int64)v94, ProcessInheritedFromUniqueProcessId, 0, v11, 0);
    if ( v95 < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v84 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v84 = 0;
      }
      v85 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v84 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v86 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v15, v16);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v84,
          v85,
          *(void **)(v86 + 70528),
          4u,
          2u,
          0x3Eu,
          (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids);
      }
LABEL_131:
      v7 = CForegroundLaunch::_HasLegacyForegroundActivateRight(this, *(struct _EPROCESS **)a2) != 0;
      goto LABEL_132;
    }
    v17 = v97;
    if ( (unsigned int)W32GetCurrentWin32kSessionId() != v17 )
    {
      break;
    }
    ProcessWin32Process = (const struct tagPROCESSINFO *)PsGetProcessWin32Process((__int64)Process);
    v24 = ProcessWin32Process;
    if ( !ProcessWin32Process || !*(_QWORD *)ProcessWin32Process )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v64 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v64 = 0;
      }
      v65 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v64 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v66 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v21, v22);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v64,
          v65,
          *(void **)(v66 + 70528),
          4u,
          2u,
          0x3Fu,
          (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids);
      }
      goto LABEL_131;
    }
    if ( !v5
      && ((unsigned int)IsShellProcess((__int64)ProcessWin32Process)
       || (v26 = *(_QWORD *)(v25 + 672)) != 0 && (*(_DWORD *)(v26 + 32) & 4) != 0) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v61 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v61 = 0;
      }
      v62 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v61 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v63 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v21, v22);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v61,
          v62,
          *(void **)(v63 + 70528),
          4u,
          2u,
          0x40u,
          (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids);
      }
      CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v94);
      goto LABEL_59;
    }
    v7 = CanForceForeground(v24, v21, v22, v23);
    if ( !v7 )
    {
      v29 = *((_QWORD *)v24 + 43);
      if ( v29 && (unsigned __int8)tagTHREADINFO::ComputeAndTestForegroundActivate(v29) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v30 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v30 = 0;
        }
        v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v30 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v32 = *((_DWORD *)v24 + 14);
          v33 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v27, v28);
          LODWORD(v92) = v32;
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v30,
            v31,
            *(void **)(v33 + 70528),
            4u,
            2u,
            0x41u,
            (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
            v92);
        }
        v7 = 1;
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v34 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v34 = 0;
        }
        v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v34 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v36 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v27, v28);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v34,
            v35,
            *(void **)(v36 + 70528),
            4u,
            2u,
            0x42u,
            (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids);
        }
        v101 = PsGetProcessInheritedFromUniqueProcessId((__int64)Process);
        ProcessInheritedFromUniqueProcessId = v101;
        if ( !v5 )
        {
          goto LABEL_57;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v39 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v39 = 0;
        }
        v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v39 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v41 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v37, v38);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v39,
            v40,
            *(void **)(v41 + 70528),
            4u,
            2u,
            0x43u,
            (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids);
        }
        v42 = 0;
        v5 = 0;
        v43 = PsReferencePrimaryToken(Process);
        if ( v43 )
        {
          AuthenticationId = 0LL;
          if ( SeQueryAuthenticationIdToken(v43, &AuthenticationId) >= 0 )
          {
            if ( AuthenticationId.LowPart == luidSystem[0] && AuthenticationId.HighPart == luidSystem[1] )
            {
              v7 = 1;
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
              {
                v42 = WPP_GLOBAL_Control->Level >= 4u;
              }
              v46 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( v42 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                v47 = *((_DWORD *)v24 + 14);
                v48 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v44, v45);
                LODWORD(v92) = v47;
                WPP_RECORDER_AND_TRACE_SF_D(
                  WPP_GLOBAL_Control->Logger,
                  v42,
                  v46,
                  *(void **)(v48 + 70528),
                  4u,
                  2u,
                  0x44u,
                  (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
                  v92);
              }
              *((_DWORD *)v24 + 3) |= 0x80000u;
              v6 = v100;
            }
            else
            {
              v7 = 0;
            }
          }
        }
      }
    }
    ProcessInheritedFromUniqueProcessId = v101;
LABEL_57:
    CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v94);
    if ( v7 )
    {
      goto LABEL_135;
    }
    v51 = v6++;
    v100 = v6;
    if ( v51 >= 5 )
    {
      goto LABEL_59;
    }
  }
  v67 = (int)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v68 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v68 = 0;
  }
  v69 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v68 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v70 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v18, v19);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v68,
      v69,
      *(void **)(v70 + 70528),
      4u,
      2u,
      0x3Au,
      (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids);
  }
  v71 = *(_QWORD *)(W32GetUserSessionState(v67, v18, v19) + 3048);
  v72 = (unsigned int *)UPDWORDPointer(0x2000LL);
  if ( (unsigned __int8)CInputGlobals::IsTimeFromLastInputEvent(v71, *v72) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v75 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v75 = 0;
    }
    v76 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v75 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v77 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v73, v74);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v75,
        v76,
        *(void **)(v77 + 70528),
        4u,
        2u,
        0x3Bu,
        (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids);
    }
LABEL_116:
    v7 = 1;
    goto LABEL_132;
  }
  if ( !v5 )
  {
    goto LABEL_132;
  }
  if ( (*((_DWORD *)a2 + 3) & 1) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v78 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v78 = 0;
    }
    v79 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v78 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v80 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v73, v74);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v78,
        v79,
        *(void **)(v80 + 70528),
        4u,
        2u,
        0x3Cu,
        (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids);
    }
    goto LABEL_116;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v81 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v81 = 0;
  }
  v82 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v81 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v83 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v73, v74);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v81,
      v82,
      *(void **)(v83 + 70528),
      4u,
      2u,
      0x3Du,
      (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids);
  }
LABEL_132:
  CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v94);
  if ( v7 )
  {
    goto LABEL_135;
  }
LABEL_59:
  v52 = (int)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v53 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v53 = 0;
  }
  v54 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v53 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v55 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v49, v50);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v53,
      v54,
      *(void **)(v55 + 70528),
      4u,
      2u,
      0x45u,
      (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v52, v49, v50) + 20072)
    && (v57 = *(_QWORD *)(W32GetUserSessionState(v56, v49, v50) + 20072), *(_DWORD *)(v57 + 664) <= 0x400u)
    && (*(_DWORD *)(v57 + 680) & 0x40) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v58 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v58 = 0;
    }
    v59 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v58 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v60 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v49, v50);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v58,
        v59,
        *(void **)(v60 + 70528),
        4u,
        2u,
        0x74u,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    }
    v7 = 1;
  }
  else
  {
    v7 = 0;
  }
LABEL_135:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v4 = 0;
  }
  v87 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v88 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v49, v50) + 70528);
    v89 = "Yes";
    if ( !v7 )
    {
      v89 = "No";
    }
    WPP_RECORDER_AND_TRACE_SF_sD(
      WPP_GLOBAL_Control->Logger,
      v4,
      v87,
      v88,
      v91,
      2u,
      0x46u,
      (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
      v89);
  }
  return v7;
}
