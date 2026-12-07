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
        __int64 a4,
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
  unsigned int *v22; // r8
  char v23; // r13
  __int64 UserSessionState; // rax
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rax
  __int64 v33; // r13
  __int64 v34; // r8
  __int64 v35; // r9
  char v36; // di
  __int64 v37; // rax
  char v38; // di
  __int64 v39; // rax
  __int64 v40; // rax
  char v41; // bl
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // r8
  __int64 v47; // r9
  char v48; // bl
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // rdx
  __int64 v52; // r8
  __int64 v53; // r9
  __int64 v54; // rdi
  char v55; // bl
  __int64 v56; // rax
  unsigned int v57; // r13d
  __int64 v58; // r8
  __int64 v59; // r9
  char v60; // bl
  __int64 v61; // rax
  __int64 v62; // rcx
  char v63; // bl
  __int64 v64; // rax
  char v65; // bl
  void *v66; // r9
  __int64 v67; // r8
  __int64 v68; // r9
  struct tagTHREADPOINTERDATA *ThreadPointerData; // rax
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // r8
  __int64 v73; // r9
  __int64 v74; // rax
  const struct CPointerInputFrame *v75; // rax
  const struct TELEMETRY_POINTER_FRAME_TIMES *v76; // rdi
  LARGE_INTEGER PerformanceCounter; // rbx
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // r8
  __int64 v81; // r9
  __int64 v82; // rax
  __int64 v83; // rax
  __int64 v84; // r8
  char v85; // r15
  char v86; // r14
  __int64 v87; // rax
  __int128 *v88; // rax
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // r8
  __int64 v92; // r9
  __int64 v93; // rcx
  __int64 v94; // rdx
  __int64 v95; // rcx
  __int64 v96; // r8
  __int64 v97; // r9
  __int64 v98; // rcx
  __int64 v99; // rcx
  __int64 v100; // r8
  __int64 v101; // r9
  char v102; // bl
  __int64 v103; // rax
  __int64 v104; // rcx
  int v105; // eax
  char v106; // bl
  __int64 v107; // rax
  char v108; // bl
  void *v109; // r9
  struct tagQMSG **v110; // [rsp+28h] [rbp-E0h]
  struct tagQMSG **v111; // [rsp+28h] [rbp-E0h]
  struct tagQMSG **v112; // [rsp+28h] [rbp-E0h]
  struct tagQMSG **v113; // [rsp+28h] [rbp-E0h]
  __int64 v114; // [rsp+30h] [rbp-D8h]
  __int64 v115; // [rsp+30h] [rbp-D8h]
  __int64 v116; // [rsp+38h] [rbp-D0h]
  __int64 v117; // [rsp+40h] [rbp-C8h]
  __int64 v118; // [rsp+40h] [rbp-C8h]
  __int64 v119; // [rsp+48h] [rbp-C0h]
  char v120; // [rsp+88h] [rbp-80h]
  unsigned int v121; // [rsp+8Ch] [rbp-7Ch] BYREF
  unsigned int v122; // [rsp+90h] [rbp-78h]
  unsigned __int64 v123; // [rsp+98h] [rbp-70h]
  int v124; // [rsp+A0h] [rbp-68h] BYREF
  int v125; // [rsp+A4h] [rbp-64h] BYREF
  unsigned int v126; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v127; // [rsp+B0h] [rbp-58h] BYREF
  unsigned int v128; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v129; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v130; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v131; // [rsp+D0h] [rbp-38h]
  __int128 v132; // [rsp+D8h] [rbp-30h]
  __int128 v133; // [rsp+E8h] [rbp-20h]
  __int128 v134; // [rsp+F8h] [rbp-10h]
  __int128 v135; // [rsp+108h] [rbp+0h]
  __int128 v136; // [rsp+118h] [rbp+10h]
  __int128 v137; // [rsp+128h] [rbp+20h]
  __int128 v138; // [rsp+138h] [rbp+30h]
  __int128 v139; // [rsp+148h] [rbp+40h] BYREF
  __int128 v140; // [rsp+158h] [rbp+50h]
  __int128 v141; // [rsp+168h] [rbp+60h]
  __int128 v142; // [rsp+178h] [rbp+70h]
  __int128 v143; // [rsp+188h] [rbp+80h]
  __int128 v144; // [rsp+198h] [rbp+90h]
  __int128 v145; // [rsp+1A8h] [rbp+A0h]
  __int64 v146; // [rsp+208h] [rbp+100h] BYREF
  __int64 v147; // [rsp+210h] [rbp+108h]
  unsigned int v148; // [rsp+218h] [rbp+110h]
  unsigned int v149; // [rsp+220h] [rbp+118h]

  v149 = a4;
  v148 = a3;
  v147 = a2;
  v146 = a1;
  v14 = a8;
  v15 = 0LL;
  v16 = a1;
  v130 = 0LL;
  v127 = 0LL;
  v129 = 0LL;
  v17 = *((_QWORD *)a8 + 4);
  v18 = *((_DWORD *)a8 + 6);
  v123 = *((_QWORD *)a8 + 5);
  v19 = __CFSHR__(*((_DWORD *)a8 + 25), 6);
  v121 = 0;
  v125 = 0;
  v122 = -v19;
  v124 = 0;
  v126 = 0;
  v128 = 0;
  v20 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
    || (v21 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v21 = 0;
  }
  v22 = &WPP_RECORDER_INITIALIZED;
  v120 = v21;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v23 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v23 = 0;
  }
  if ( v21 || v23 )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, &WPP_RECORDER_INITIALIZED, a4);
    WPP_RECORDER_AND_TRACE_SF_LHH(
      WPP_GLOBAL_Control->Logger,
      v120,
      v23,
      *(void **)(UserSessionState + 70528),
      (__int64)v110,
      v114,
      0xAu,
      v117);
    v15 = 0LL;
  }
  v25 = *(_QWORD *)(v16 + 1360);
  v26 = 256LL;
  if ( (v25 & 0x100) != 0 )
  {
    *a9 = 0LL;
    *a13 = 0;
    return 2LL;
  }
  if ( a6 )
  {
    v33 = v123;
  }
  else
  {
    *(_QWORD *)(v16 + 1360) = v25 | 0x100;
    EtwTraceBeginPointerSetTargetWindows(v18);
    v32 = W32GetUserSessionState(v29, v28, v30, v31);
    v33 = v123;
    if ( !(unsigned int)CTouchProcessor::SetPointerFrameTargetWindows(
                          *(_QWORD *)(v32 + 3248),
                          v16,
                          v123,
                          v18,
                          (__int64)&v124) )
    {
      if ( v124 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
          || (v36 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v36 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v20 = 0;
        }
        if ( v36 || v20 )
        {
          v37 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v34, v35);
          WPP_RECORDER_AND_TRACE_SF_LHH(
            WPP_GLOBAL_Control->Logger,
            v36,
            v20,
            *(void **)(v37 + 70528),
            (__int64)v110,
            v114,
            0xBu,
            v117);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
          || (v38 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v38 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v20 = 0;
        }
        if ( v38 || v20 )
        {
          v39 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v34, v35);
          WPP_RECORDER_AND_TRACE_SF_LHH(
            WPP_GLOBAL_Control->Logger,
            v38,
            v20,
            *(void **)(v39 + 70528),
            (__int64)v110,
            v114,
            0xCu,
            v117);
        }
      }
      EtwTraceEndPointerSetTargetWindows(v18);
      *(_QWORD *)(v16 + 1360) &= ~0x100uLL;
      return (unsigned int)(v124 != 0) + 3;
    }
    EtwTraceEndPointerSetTargetWindows(v18);
    v40 = *(_QWORD *)(v16 + 464);
    *(_QWORD *)(v16 + 1360) &= ~0x100uLL;
    if ( *(struct tagQMSG **)(v40 + 104) != v14 )
    {
      v41 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
         && WPP_GLOBAL_Control->Level >= 5u;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v20 = 0;
      }
      if ( v41 || v20 )
      {
        v42 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v22, a4);
        WPP_RECORDER_AND_TRACE_SF_LHH(
          WPP_GLOBAL_Control->Logger,
          v41,
          v20,
          *(void **)(v42 + 70528),
          (__int64)v110,
          v114,
          0xDu,
          v117);
      }
      return 4LL;
    }
  }
  if ( v18 == 595 )
  {
    v43 = *((_QWORD *)v14 + 2);
    v130 = v43;
    v125 = 1;
    v121 = 1;
    v126 = 1;
  }
  else
  {
    v44 = W32GetUserSessionState(v26, v15, v22, a4);
    if ( !(unsigned int)CTouchProcessor::GetPointerMessageInfo(
                          *(_QWORD *)(v44 + 3248),
                          v33,
                          v122,
                          (__int64)&v130,
                          (__int64)&v125,
                          (__int64)&v121,
                          (__int64)&v126,
                          (__int64)&v128) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
        || (v48 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v48 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v20 = 0;
      }
      if ( v48 || v20 )
      {
        v49 = W32GetUserSessionState(WPP_GLOBAL_Control, v45, v46, v47);
        WPP_RECORDER_AND_TRACE_SF_LHH(
          WPP_GLOBAL_Control->Logger,
          v48,
          v20,
          *(void **)(v49 + 70528),
          (__int64)v110,
          v114,
          0xEu,
          v117);
      }
      return 3LL;
    }
    LODWORD(v43) = v130;
  }
  v50 = HMValidateHandleNoSecure(v43, 1);
  v131 = v50;
  v54 = v50;
  if ( !v50 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
      || (v55 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v55 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v20 = 0;
    }
    if ( v55 || v20 )
    {
      v56 = W32GetUserSessionState(WPP_GLOBAL_Control, v51, v52, v53);
      WPP_RECORDER_AND_TRACE_SF_LHH(
        WPP_GLOBAL_Control->Logger,
        v55,
        v20,
        *(void **)(v56 + 70528),
        (__int64)v110,
        v114,
        0xFu,
        v117);
    }
    return 3LL;
  }
  if ( !(unsigned int)CheckPwndFilter(v50, v147) )
  {
    return 4LL;
  }
  v57 = v18;
  if ( a5 && v121 != 1 )
  {
    switch ( v18 )
    {
      case 0x245u:
        v57 = 577;
        break;
      case 0x246u:
        v57 = 578;
        break;
      case 0x247u:
        v57 = 579;
        break;
    }
  }
  if ( v148 || v149 != -1 )
  {
    if ( v148 <= v149 )
    {
      if ( v57 < v148 || v57 > v149 )
      {
        return 4LL;
      }
    }
    else if ( v57 >= v149 && v57 <= v148 )
    {
      return 4LL;
    }
  }
  if ( (unsigned int)CheckCrossThreadInput((struct tagTHREADINFO **)v54, a8, a13, a7, a14) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
      || (v60 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v60 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v20 = 0;
    }
    if ( v60 || v20 )
    {
      v61 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v58, v59);
      WPP_RECORDER_AND_TRACE_SF_qLHH(
        WPP_GLOBAL_Control->Logger,
        v60,
        v20,
        *(void **)(v61 + 70528),
        (__int64)v111,
        v114,
        v116,
        v117);
    }
    goto LABEL_105;
  }
  if ( *a13 )
  {
    v62 = *(_QWORD *)(v54 + 16);
    if ( *(_QWORD *)(v62 + 464) != *(_QWORD *)(v16 + 464) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
        || (v63 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v63 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v20 = 0;
      }
      if ( v63 || v20 )
      {
        v64 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v58, v59);
        WPP_RECORDER_AND_TRACE_SF_LHH(
          WPP_GLOBAL_Control->Logger,
          v63,
          v20,
          *(void **)(v64 + 70528),
          (__int64)v111,
          v114,
          0x11u,
          v117);
      }
      return 3LL;
    }
    if ( (*(_DWORD *)(v62 + 1360) & 0x8000LL) == 0 )
    {
LABEL_105:
      *a9 = v54;
      return 2LL;
    }
    if ( ((v121 + 2) & 0xFFFFFFFD) == 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
        || (v65 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v65 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v20 = 0;
      }
      if ( v65 || v20 )
      {
        v66 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v58, v59) + 70528);
        WPP_RECORDER_AND_TRACE_SF_lLHH(WPP_GLOBAL_Control->Logger, v65, v20, v66, (__int64)v111, v114, 0x12u, v117);
      }
      return 3LL;
    }
    return 4LL;
  }
  if ( IsPointerInputMessageWithState(v57) )
  {
    v88 = (__int128 *)INPUTDEST_FROM_PWND(&v139, v54);
    v132 = *v88;
    v133 = v88[1];
    v134 = v88[2];
    v135 = v88[3];
    v136 = v88[4];
    v137 = v88[5];
    v138 = v88[6];
    v93 = *(_QWORD *)(W32GetUserSessionState(v90, v89, v91, v92) + 3248);
    v139 = v132;
    LODWORD(v119) = v18;
    LODWORD(v117) = *a7;
    LODWORD(v116) = v122;
    v141 = v134;
    LODWORD(v114) = v125;
    v140 = v133;
    LODWORD(v111) = v121;
    v143 = v136;
    v142 = v135;
    v145 = v138;
    v144 = v137;
    CTouchProcessor::AdjustCaptureOnRetrieval(v93, (__int64)&v139, v128, v123, (__int64)v111, v114, v116, v117, v119);
    v98 = *(_QWORD *)(W32GetUserSessionState(v95, v94, v96, v97) + 3248);
    v139 = v132;
    v140 = v133;
    LODWORD(v112) = v122;
    v141 = v134;
    v142 = v135;
    v143 = v136;
    v144 = v137;
    v145 = v138;
    if ( !(unsigned int)CTouchProcessor::UpdatePointerInfoTarget(
                          v98,
                          v123,
                          (__int64)&v139,
                          v121,
                          (__int64)v112,
                          (__int64)&v127,
                          (__int64)&v129) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
        || (v102 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v102 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v20 = 0;
      }
      if ( v102 || v20 )
      {
        v103 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v100, v101);
        WPP_RECORDER_AND_TRACE_SF_LHH(
          WPP_GLOBAL_Control->Logger,
          v102,
          v20,
          *(void **)(v103 + 70528),
          (__int64)v113,
          v115,
          0x13u,
          v118);
      }
      return 3LL;
    }
    v122 = v121;
    if ( ((v121 + 2) & 0xFFFFFFFD) == 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
        || (v108 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v108 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v20 = 0;
      }
      if ( v108 || v20 )
      {
        v109 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v100, v101) + 70528);
        WPP_RECORDER_AND_TRACE_SF_lLHH(WPP_GLOBAL_Control->Logger, v108, v20, v109, (__int64)v113, v115, 0x14u, v118);
      }
      return 3LL;
    }
    LODWORD(v118) = 1;
    v104 = *(_QWORD *)(W32GetUserSessionState(v99, 0LL, v100, v101) + 3248);
    v139 = v132;
    v140 = v133;
    LODWORD(v115) = v57;
    v141 = v134;
    v142 = v135;
    v143 = v136;
    v144 = v137;
    v145 = v138;
    v105 = CTouchProcessor::AddThreadPointerData(
             v104,
             v16 + 1208,
             (unsigned __int16)v17,
             v126,
             v123,
             v115,
             (__int64)&v139,
             v118);
    v70 = 0LL;
    if ( !v105 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
        || (v106 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v106 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v20 = 0;
      }
      if ( v106 || v20 )
      {
        v107 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v72, v73);
        WPP_RECORDER_AND_TRACE_SF_LHH(
          WPP_GLOBAL_Control->Logger,
          v106,
          v20,
          *(void **)(v107 + 70528),
          (__int64)v111,
          v114,
          0x15u,
          v117);
      }
      return 3LL;
    }
  }
  else
  {
    ThreadPointerData = FindThreadPointerData((struct _LIST_ENTRY *)(v16 + 1208), (unsigned __int16)v17, v67, v68);
    if ( ThreadPointerData )
    {
      *((_DWORD *)ThreadPointerData + 12) |= 8u;
    }
  }
  if ( v57 != 595 )
  {
    v74 = W32GetUserSessionState(v71, v70, v72, v73);
    v75 = CTouchProcessor::ReferenceFrameFromPointerMsgId(*(CTouchProcessor **)(v74 + 3248), v123);
    v123 = (unsigned __int64)v75;
    if ( v75 )
    {
      v76 = (const struct CPointerInputFrame *)((char *)v75 + 72);
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      *(LARGE_INTEGER *)((char *)v76 + ((unsigned __int8)isChildPartition() != 0 ? 0x48 : 0) + 56) = PerformanceCounter;
      InputTraceLogging::TelemetryDebug::Pointer::RetrieveMessage(v76);
      v82 = W32GetUserSessionState(v79, v78, v80, v81);
      CTouchProcessor::UnreferenceFrameExternal(*(_QWORD *)(v82 + 3248), v123);
      v16 = v146;
      v54 = v131;
    }
  }
  *a9 = v54;
  *a10 = v57;
  if ( v57 - 577 <= 3 )
  {
    v17 = (unsigned __int16)v17 | (unsigned __int64)((unsigned __int16)v121 << 16);
  }
  *a11 = v17;
  *a12 = (unsigned __int16)v127 | (unsigned __int64)(WORD2(v127) << 16);
  *a13 = 0;
  if ( v18 == 583 )
  {
    v83 = ValidateHmonitor(*(_QWORD *)(*(_QWORD *)(v54 + 40) + 256LL));
    v84 = *(_QWORD *)(v54 + 40);
    v146 = v83;
    LogicalToPhysicalDPIPoint(v16 + 808, (__int64)&v127, *(unsigned int *)(v84 + 288), (__int64)&v146);
  }
  *(_QWORD *)(v16 + 1548) = v129;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
    || (v85 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v85 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v86 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v86 = 0;
  }
  if ( v85 || v86 )
  {
    v87 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v72, v73);
    WPP_RECORDER_AND_TRACE_SF_LHHLLLL(
      WPP_GLOBAL_Control->Logger,
      v85,
      v86,
      *(void **)(v87 + 70528),
      (__int64)v111,
      v114,
      v116,
      v117);
  }
  return 1LL;
}
