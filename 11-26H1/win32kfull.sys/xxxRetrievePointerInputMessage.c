/*
 * XREFs of xxxRetrievePointerInputMessage
 * Callers:
 *     ?DiscardPointerMessage@@YA?AW4tagINPUTMESSAGE_RETRIEVE_RETVAL@@PEAUtagTHREADINFO@@PEAUtagQMSG@@PEAUtagWND@@PEAUtagMSG@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ?CheckCrossThreadInput@@YAHQEAUtagWND@@PEAUtagQMSG@@PEAH2PEAPEAU2@@Z
 *     ?FindThreadPointerData@@YAPEAUtagTHREADPOINTERDATA@@PEAU_LIST_ENTRY@@G@Z
 *     ?RetrieveMessage@Pointer@TelemetryDebug@InputTraceLogging@@SAXAEBUTELEMETRY_POINTER_FRAME_TIMES@@@Z
 *     CheckPwndFilter
 *     HMValidateHandleNoSecure
 *     INPUTDEST_FROM_PWND
 *     IsPointerInputMessageWithState
 *     WPP_RECORDER_AND_TRACE_SF_LHH
 *     WPP_RECORDER_AND_TRACE_SF_LHHLLLL
 *     WPP_RECORDER_AND_TRACE_SF_lLHH
 *     WPP_RECORDER_AND_TRACE_SF_qLHH
 */

__int64 __fastcall xxxRetrievePointerInputMessage(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        int a6,
        int *a7,
        struct tagQMSG *a8,
        __int64 *a9,
        unsigned int *a10,
        unsigned __int64 *a11,
        unsigned __int64 *a12,
        int *a13,
        struct tagQMSG **a14)
{
  struct tagQMSG *v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rbx
  unsigned __int64 v17; // r14
  unsigned int v18; // r15d
  bool v19; // cf
  char v20; // si
  char v21; // al
  char v22; // r13
  __int64 UserSessionState; // rax
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // r13
  char v31; // di
  __int64 v32; // rax
  char v33; // di
  __int64 v34; // rax
  __int64 v35; // rax
  char v36; // bl
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rdx
  char v41; // bl
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 v45; // rdi
  char v46; // bl
  __int64 v47; // rax
  unsigned int v48; // r13d
  char v49; // bl
  __int64 v50; // rax
  __int64 v51; // rcx
  char v52; // bl
  __int64 v53; // rax
  char v54; // bl
  void *v55; // r9
  struct tagTHREADPOINTERDATA *ThreadPointerData; // rax
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // rax
  const struct CPointerInputFrame *v60; // rax
  const struct TELEMETRY_POINTER_FRAME_TIMES *v61; // rdi
  LARGE_INTEGER PerformanceCounter; // rbx
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // rax
  __int64 v66; // rax
  __int64 v67; // r8
  char v68; // r15
  char v69; // r14
  __int64 v70; // rax
  __int128 *v71; // rax
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // rcx
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // rcx
  __int64 v78; // rcx
  char v79; // bl
  __int64 v80; // rax
  __int64 v81; // rcx
  int v82; // eax
  char v83; // bl
  __int64 v84; // rax
  char v85; // bl
  void *v86; // r9
  struct tagQMSG **v87; // [rsp+28h] [rbp-E0h]
  struct tagQMSG **v88; // [rsp+28h] [rbp-E0h]
  struct tagQMSG **v89; // [rsp+28h] [rbp-E0h]
  struct tagQMSG **v90; // [rsp+28h] [rbp-E0h]
  __int64 v91; // [rsp+30h] [rbp-D8h]
  __int64 v92; // [rsp+30h] [rbp-D8h]
  __int64 v93; // [rsp+38h] [rbp-D0h]
  __int64 v94; // [rsp+40h] [rbp-C8h]
  __int64 v95; // [rsp+40h] [rbp-C8h]
  __int64 v96; // [rsp+48h] [rbp-C0h]
  char v97; // [rsp+88h] [rbp-80h]
  unsigned int v98; // [rsp+8Ch] [rbp-7Ch] BYREF
  unsigned int v99; // [rsp+90h] [rbp-78h]
  unsigned __int64 v100; // [rsp+98h] [rbp-70h]
  int v101; // [rsp+A0h] [rbp-68h] BYREF
  int v102; // [rsp+A4h] [rbp-64h] BYREF
  unsigned int v103; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v104; // [rsp+B0h] [rbp-58h] BYREF
  unsigned int v105; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v106; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v107; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v108; // [rsp+D0h] [rbp-38h]
  __int128 v109; // [rsp+D8h] [rbp-30h]
  __int128 v110; // [rsp+E8h] [rbp-20h]
  __int128 v111; // [rsp+F8h] [rbp-10h]
  __int128 v112; // [rsp+108h] [rbp+0h]
  __int128 v113; // [rsp+118h] [rbp+10h]
  __int128 v114; // [rsp+128h] [rbp+20h]
  __int128 v115; // [rsp+138h] [rbp+30h]
  __int128 v116; // [rsp+148h] [rbp+40h] BYREF
  __int128 v117; // [rsp+158h] [rbp+50h]
  __int128 v118; // [rsp+168h] [rbp+60h]
  __int128 v119; // [rsp+178h] [rbp+70h]
  __int128 v120; // [rsp+188h] [rbp+80h]
  __int128 v121; // [rsp+198h] [rbp+90h]
  __int128 v122; // [rsp+1A8h] [rbp+A0h]
  __int64 v123; // [rsp+208h] [rbp+100h] BYREF
  __int64 v124; // [rsp+210h] [rbp+108h]
  unsigned int v125; // [rsp+218h] [rbp+110h]
  unsigned int v126; // [rsp+220h] [rbp+118h]

  v126 = a4;
  v125 = a3;
  v124 = a2;
  v123 = a1;
  v14 = a8;
  v15 = 0LL;
  v16 = a1;
  v107 = 0LL;
  v104 = 0LL;
  v106 = 0LL;
  v17 = *((_QWORD *)a8 + 4);
  v18 = *((_DWORD *)a8 + 6);
  v100 = *((_QWORD *)a8 + 5);
  v19 = __CFSHR__(*((_DWORD *)a8 + 25), 6);
  v98 = 0;
  v102 = 0;
  v99 = -v19;
  v101 = 0;
  v103 = 0;
  v105 = 0;
  v20 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
    || (v21 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v21 = 0;
  }
  v97 = v21;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v22 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v22 = 0;
  }
  if ( v21 || v22 )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
    WPP_RECORDER_AND_TRACE_SF_LHH(
      WPP_GLOBAL_Control->Logger,
      v97,
      v22,
      *(void **)(UserSessionState + 70528),
      (__int64)v87,
      v91,
      0xAu,
      v94);
    v15 = 0LL;
  }
  v24 = *(_QWORD *)(v16 + 1360);
  v25 = 256LL;
  if ( (v24 & 0x100) != 0 )
  {
    *a9 = 0LL;
    *a13 = 0;
    return 2LL;
  }
  if ( a6 )
  {
    v30 = v100;
  }
  else
  {
    *(_QWORD *)(v16 + 1360) = v24 | 0x100;
    EtwTraceBeginPointerSetTargetWindows(v18);
    v29 = W32GetUserSessionState(v28, v27);
    v30 = v100;
    if ( !(unsigned int)CTouchProcessor::SetPointerFrameTargetWindows(
                          *(_QWORD *)(v29 + 3248),
                          v16,
                          v100,
                          v18,
                          (__int64)&v101) )
    {
      if ( v101 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
          || (v31 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v31 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v20 = 0;
        }
        if ( v31 || v20 )
        {
          v32 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
          WPP_RECORDER_AND_TRACE_SF_LHH(
            WPP_GLOBAL_Control->Logger,
            v31,
            v20,
            *(void **)(v32 + 70528),
            (__int64)v87,
            v91,
            0xBu,
            v94);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
          || (v33 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v33 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v20 = 0;
        }
        if ( v33 || v20 )
        {
          v34 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
          WPP_RECORDER_AND_TRACE_SF_LHH(
            WPP_GLOBAL_Control->Logger,
            v33,
            v20,
            *(void **)(v34 + 70528),
            (__int64)v87,
            v91,
            0xCu,
            v94);
        }
      }
      EtwTraceEndPointerSetTargetWindows(v18);
      *(_QWORD *)(v16 + 1360) &= ~0x100uLL;
      return (unsigned int)(v101 != 0) + 3;
    }
    EtwTraceEndPointerSetTargetWindows(v18);
    v35 = *(_QWORD *)(v16 + 464);
    *(_QWORD *)(v16 + 1360) &= ~0x100uLL;
    if ( *(struct tagQMSG **)(v35 + 104) != v14 )
    {
      v36 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
         && WPP_GLOBAL_Control->Level >= 5u;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v20 = 0;
      }
      if ( v36 || v20 )
      {
        v37 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_LHH(
          WPP_GLOBAL_Control->Logger,
          v36,
          v20,
          *(void **)(v37 + 70528),
          (__int64)v87,
          v91,
          0xDu,
          v94);
      }
      return 4LL;
    }
  }
  if ( v18 == 595 )
  {
    v38 = *((_QWORD *)v14 + 2);
    v107 = v38;
    v102 = 1;
    v98 = 1;
    v103 = 1;
  }
  else
  {
    v39 = W32GetUserSessionState(v25, v15);
    if ( !(unsigned int)CTouchProcessor::GetPointerMessageInfo(
                          *(_QWORD *)(v39 + 3248),
                          v30,
                          v99,
                          (__int64)&v107,
                          (__int64)&v102,
                          (__int64)&v98,
                          (__int64)&v103,
                          (__int64)&v105) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
        || (v41 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v41 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v20 = 0;
      }
      if ( v41 || v20 )
      {
        v42 = W32GetUserSessionState(WPP_GLOBAL_Control, v40);
        WPP_RECORDER_AND_TRACE_SF_LHH(
          WPP_GLOBAL_Control->Logger,
          v41,
          v20,
          *(void **)(v42 + 70528),
          (__int64)v87,
          v91,
          0xEu,
          v94);
      }
      return 3LL;
    }
    LODWORD(v38) = v107;
  }
  v43 = HMValidateHandleNoSecure(v38, 1);
  v108 = v43;
  v45 = v43;
  if ( !v43 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
      || (v46 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v46 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v20 = 0;
    }
    if ( v46 || v20 )
    {
      v47 = W32GetUserSessionState(WPP_GLOBAL_Control, v44);
      WPP_RECORDER_AND_TRACE_SF_LHH(
        WPP_GLOBAL_Control->Logger,
        v46,
        v20,
        *(void **)(v47 + 70528),
        (__int64)v87,
        v91,
        0xFu,
        v94);
    }
    return 3LL;
  }
  if ( !(unsigned int)CheckPwndFilter(v43, v124) )
  {
    return 4LL;
  }
  v48 = v18;
  if ( a5 && v98 != 1 )
  {
    switch ( v18 )
    {
      case 0x245u:
        v48 = 577;
        break;
      case 0x246u:
        v48 = 578;
        break;
      case 0x247u:
        v48 = 579;
        break;
    }
  }
  if ( v125 || v126 != -1 )
  {
    if ( v125 <= v126 )
    {
      if ( v48 < v125 || v48 > v126 )
      {
        return 4LL;
      }
    }
    else if ( v48 >= v126 && v48 <= v125 )
    {
      return 4LL;
    }
  }
  if ( (unsigned int)CheckCrossThreadInput((struct tagTHREADINFO **)v45, a8, a13, a7, a14) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
      || (v49 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v49 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v20 = 0;
    }
    if ( v49 || v20 )
    {
      v50 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      WPP_RECORDER_AND_TRACE_SF_qLHH(
        WPP_GLOBAL_Control->Logger,
        v49,
        v20,
        *(void **)(v50 + 70528),
        (__int64)v88,
        v91,
        v93,
        v94);
    }
    goto LABEL_105;
  }
  if ( *a13 )
  {
    v51 = *(_QWORD *)(v45 + 16);
    if ( *(_QWORD *)(v51 + 464) != *(_QWORD *)(v16 + 464) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
        || (v52 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v52 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v20 = 0;
      }
      if ( v52 || v20 )
      {
        v53 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_LHH(
          WPP_GLOBAL_Control->Logger,
          v52,
          v20,
          *(void **)(v53 + 70528),
          (__int64)v88,
          v91,
          0x11u,
          v94);
      }
      return 3LL;
    }
    if ( (*(_DWORD *)(v51 + 1360) & 0x8000LL) == 0 )
    {
LABEL_105:
      *a9 = v45;
      return 2LL;
    }
    if ( ((v98 + 2) & 0xFFFFFFFD) == 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
        || (v54 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v54 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v20 = 0;
      }
      if ( v54 || v20 )
      {
        v55 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, 0LL) + 70528);
        WPP_RECORDER_AND_TRACE_SF_lLHH(WPP_GLOBAL_Control->Logger, v54, v20, v55, (__int64)v88, v91, 0x12u, v94);
      }
      return 3LL;
    }
    return 4LL;
  }
  if ( IsPointerInputMessageWithState(v48) )
  {
    v71 = (__int128 *)INPUTDEST_FROM_PWND(&v116, v45);
    v109 = *v71;
    v110 = v71[1];
    v111 = v71[2];
    v112 = v71[3];
    v113 = v71[4];
    v114 = v71[5];
    v115 = v71[6];
    v74 = *(_QWORD *)(W32GetUserSessionState(v73, v72) + 3248);
    v116 = v109;
    LODWORD(v96) = v18;
    LODWORD(v94) = *a7;
    LODWORD(v93) = v99;
    v118 = v111;
    LODWORD(v91) = v102;
    v117 = v110;
    LODWORD(v88) = v98;
    v120 = v113;
    v119 = v112;
    v122 = v115;
    v121 = v114;
    CTouchProcessor::AdjustCaptureOnRetrieval(v74, (__int64)&v116, v105, v100, (__int64)v88, v91, v93, v94, v96);
    v77 = *(_QWORD *)(W32GetUserSessionState(v76, v75) + 3248);
    v116 = v109;
    v117 = v110;
    LODWORD(v89) = v99;
    v118 = v111;
    v119 = v112;
    v120 = v113;
    v121 = v114;
    v122 = v115;
    if ( !(unsigned int)CTouchProcessor::UpdatePointerInfoTarget(
                          v77,
                          v100,
                          (__int64)&v116,
                          v98,
                          (__int64)v89,
                          (__int64)&v104,
                          (__int64)&v106) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
        || (v79 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v79 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v20 = 0;
      }
      if ( v79 || v20 )
      {
        v80 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_LHH(
          WPP_GLOBAL_Control->Logger,
          v79,
          v20,
          *(void **)(v80 + 70528),
          (__int64)v90,
          v92,
          0x13u,
          v95);
      }
      return 3LL;
    }
    v99 = v98;
    if ( ((v98 + 2) & 0xFFFFFFFD) == 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
        || (v85 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v85 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v20 = 0;
      }
      if ( v85 || v20 )
      {
        v86 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, 0LL) + 70528);
        WPP_RECORDER_AND_TRACE_SF_lLHH(WPP_GLOBAL_Control->Logger, v85, v20, v86, (__int64)v90, v92, 0x14u, v95);
      }
      return 3LL;
    }
    LODWORD(v95) = 1;
    v81 = *(_QWORD *)(W32GetUserSessionState(v78, 0LL) + 3248);
    v116 = v109;
    v117 = v110;
    LODWORD(v92) = v48;
    v118 = v111;
    v119 = v112;
    v120 = v113;
    v121 = v114;
    v122 = v115;
    v82 = CTouchProcessor::AddThreadPointerData(
            v81,
            v16 + 1208,
            (unsigned __int16)v17,
            v103,
            v100,
            v92,
            (__int64)&v116,
            v95);
    v57 = 0LL;
    if ( !v82 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
        || (v83 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v83 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v20 = 0;
      }
      if ( v83 || v20 )
      {
        v84 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_LHH(
          WPP_GLOBAL_Control->Logger,
          v83,
          v20,
          *(void **)(v84 + 70528),
          (__int64)v88,
          v91,
          0x15u,
          v94);
      }
      return 3LL;
    }
  }
  else
  {
    ThreadPointerData = FindThreadPointerData((struct _LIST_ENTRY *)(v16 + 1208), (unsigned __int16)v17);
    if ( ThreadPointerData )
    {
      *((_DWORD *)ThreadPointerData + 12) |= 8u;
    }
  }
  if ( v48 != 595 )
  {
    v59 = W32GetUserSessionState(v58, v57);
    v60 = CTouchProcessor::ReferenceFrameFromPointerMsgId(*(CTouchProcessor **)(v59 + 3248), v100);
    v100 = (unsigned __int64)v60;
    if ( v60 )
    {
      v61 = (const struct CPointerInputFrame *)((char *)v60 + 72);
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      *(LARGE_INTEGER *)((char *)v61 + ((unsigned __int8)isChildPartition() != 0 ? 0x48 : 0) + 56) = PerformanceCounter;
      InputTraceLogging::TelemetryDebug::Pointer::RetrieveMessage(v61);
      v65 = W32GetUserSessionState(v64, v63);
      CTouchProcessor::UnreferenceFrameExternal(*(_QWORD *)(v65 + 3248), v100);
      v16 = v123;
      v45 = v108;
    }
  }
  *a9 = v45;
  *a10 = v48;
  if ( v48 - 577 <= 3 )
  {
    v17 = (unsigned __int16)v17 | (unsigned __int64)((unsigned __int16)v98 << 16);
  }
  *a11 = v17;
  *a12 = (unsigned __int16)v104 | (unsigned __int64)(WORD2(v104) << 16);
  *a13 = 0;
  if ( v18 == 583 )
  {
    v66 = ValidateHmonitor(*(_QWORD *)(*(_QWORD *)(v45 + 40) + 256LL));
    v67 = *(_QWORD *)(v45 + 40);
    v123 = v66;
    LogicalToPhysicalDPIPoint(v16 + 808, (__int64)&v104, *(unsigned int *)(v67 + 288), (__int64)&v123);
  }
  *(_QWORD *)(v16 + 1548) = v106;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
    || (v68 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v68 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v69 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v69 = 0;
  }
  if ( v68 || v69 )
  {
    v70 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
    WPP_RECORDER_AND_TRACE_SF_LHHLLLL(
      WPP_GLOBAL_Control->Logger,
      v68,
      v69,
      *(void **)(v70 + 70528),
      (__int64)v88,
      v91,
      v93,
      v94);
  }
  return 1LL;
}
