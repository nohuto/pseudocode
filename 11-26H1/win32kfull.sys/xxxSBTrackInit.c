/*
 * XREFs of xxxSBTrackInit
 * Callers:
 *     xxxDoScrollMenu
 *     xxxSysCommand
 * Callees:
 *     ??$UserFreeIsolatedType@UtagSBTRACK@@@@YAXPEAUtagSBTRACK@@@Z
 *     ?Allocate@?$CTypeIsolation@$0HAAA@$0HA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?CalcTrackDragRect@@YAXPEAUtagSBTRACK@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCapture@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 *     ?xxxDoScroll@@YAXPEAUtagWND@@0HHH@Z
 *     ?xxxSBTrackLoop@@YAXPEAUtagWND@@_JPEAUtagSBCALC@@@Z
 *     __security_check_cookie
 *     CalcSBStuff
 *     GetScrollbarTypeString
 *     GetScrollRequestCodeString
 *     GetWndSBDisableFlags
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_ddddddddddd
 *     WPP_RECORDER_AND_TRACE_SF_ddq
 *     WPP_RECORDER_AND_TRACE_SF_qddds
 *     WPP_RECORDER_AND_TRACE_SF_qq
 *     WPP_RECORDER_AND_TRACE_SF_sdddds
 */

void __fastcall xxxSBTrackInit(struct tagWND *a1, int a2, int a3, unsigned int a4)
{
  int v4; // ebx
  __int64 *v6; // rsi
  char v8; // di
  char v9; // r12
  char v10; // r13
  __int64 v11; // rcx
  const char *v12; // r14
  __int64 v13; // rbx
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *v15; // rax
  int v16; // r8d
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r12
  char v20; // r14
  __int64 v21; // rbx
  __int64 v22; // rax
  __int64 *v23; // rcx
  __int64 v24; // rax
  __int64 v25; // r13
  __int64 v26; // rcx
  unsigned __int64 v27; // r14
  unsigned __int64 v28; // r14
  __int64 v29; // rdx
  int *v30; // rbx
  char v31; // r12
  __int64 v32; // rbx
  __int64 v33; // rax
  __int128 *v34; // rdx
  __int128 *v35; // rcx
  unsigned __int64 v36; // rax
  int v37; // r8d
  WPP_TRACE_CONTROL_BLOCK *v38; // rcx
  char v39; // al
  __int64 v40; // rax
  char v41; // al
  char v42; // r12
  __int64 v43; // rax
  char v44; // r12
  __int64 v45; // rbx
  void *v46; // r9
  __int128 *v47; // rcx
  int v48; // eax
  char v49; // al
  char v50; // r12
  __int64 v51; // rax
  char v52; // r12
  __int64 v53; // rbx
  void *v54; // r9
  char v55; // al
  char v56; // r12
  __int64 v57; // rax
  char v58; // al
  char v59; // r12
  __int64 v60; // rax
  char v61; // al
  char v62; // r12
  __int64 v63; // rax
  int v64; // eax
  int v65; // eax
  struct tagTHREADINFO *v66; // rax
  struct tagWND *v67; // rdx
  char v68; // al
  const char *ScrollbarTypeString; // rdi
  int v70; // esi
  int v71; // r14d
  int v72; // r15d
  int v73; // r12d
  const char *ScrollRequestCodeString; // rbx
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // rax
  struct tagTHREADINFO *v78; // rax
  struct tagWND *v79; // rdi
  __int64 v80; // rax
  void *v81; // rbx
  __int64 v82; // rdx
  void *v83; // rcx
  char v84; // r12
  __int64 v85; // rbx
  void *v86; // r9
  __int64 v87; // [rsp+20h] [rbp-100h]
  __int64 v88; // [rsp+28h] [rbp-F8h]
  __int64 v89; // [rsp+30h] [rbp-F0h]
  __int64 v90; // [rsp+38h] [rbp-E8h]
  __int64 v91; // [rsp+40h] [rbp-E0h]
  __int64 v92; // [rsp+48h] [rbp-D8h]
  char v93; // [rsp+A0h] [rbp-80h]
  char v94; // [rsp+A0h] [rbp-80h]
  char v95; // [rsp+A0h] [rbp-80h]
  char v96; // [rsp+A0h] [rbp-80h]
  char v97; // [rsp+A0h] [rbp-80h]
  char v98; // [rsp+A0h] [rbp-80h]
  char v99; // [rsp+A0h] [rbp-80h]
  int v101; // [rsp+A4h] [rbp-7Ch]
  char v102; // [rsp+A8h] [rbp-78h]
  char v103; // [rsp+A8h] [rbp-78h]
  char WndSBDisableFlags; // [rsp+ACh] [rbp-74h]
  __int128 *v105; // [rsp+B0h] [rbp-70h]
  int *v106; // [rsp+C0h] [rbp-60h] BYREF
  __int64 *v107; // [rsp+C8h] [rbp-58h]
  __int128 v108; // [rsp+D0h] [rbp-50h] BYREF
  unsigned int v109; // [rsp+E0h] [rbp-40h]
  __int64 v110[2]; // [rsp+F0h] [rbp-30h] BYREF
  struct tagWND *v111; // [rsp+100h] [rbp-20h]
  _BYTE v112[64]; // [rsp+110h] [rbp-10h] BYREF

  v4 = a3;
  v111 = a1;
  v109 = a4;
  v6 = (__int64 *)a1;
  memset_0(v112, 0, sizeof(v112));
  v108 = 0LL;
  v8 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v9 = 0;
  }
  v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v11 = a4;
    if ( a4 )
    {
      v11 = a4 - 1;
      if ( a4 == 1 )
      {
        v12 = "SCROLL_DIRECT";
      }
      else if ( a4 == 2 )
      {
        v12 = "SCROLL_MENU";
      }
      else
      {
        v12 = "UNKNOWN";
      }
    }
    else
    {
      v12 = "SCROLL_NORMAL";
    }
    v13 = *v6;
    UserSessionState = W32GetUserSessionState(v11, 0LL);
    WPP_RECORDER_AND_TRACE_SF_qddds(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(UserSessionState + 70528),
      v87,
      v88,
      v89,
      v90,
      v13,
      a2,
      SBYTE2(a2),
      a3,
      v12);
    v4 = a3;
  }
  v15 = PtiCurrent();
  v16 = 2374;
  if ( (struct tagTHREADINFO *)v6[2] == v15 )
  {
    v16 = 2376;
  }
  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, v16);
  v18 = v6[2];
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v18 + 520), 0, 0) & 1) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 2383);
    return;
  }
  v19 = *(_QWORD *)(v6[2] + 744);
  if ( v19 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v8 = 0;
    }
    v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v21 = *v6;
      v22 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v18);
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v8,
        v20,
        *(void **)(v22 + 70528),
        3u,
        9u,
        0x35u,
        (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
        v19,
        v21);
    }
    return;
  }
  v23 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(v17, v18) + 20968) + 40LL);
  if ( !v23 )
  {
    return;
  }
  v24 = NSInstrumentation::CTypeIsolation<28672,112>::Allocate(v23);
  v25 = v24;
  if ( !v24 )
  {
    return;
  }
  *(_DWORD *)v24 &= ~1u;
  *(_QWORD *)(v24 + 64) = 0LL;
  *(_QWORD *)(v24 + 8) = 0LL;
  v110[0] = v24 + 8;
  *(_QWORD *)(v24 + 48) = xxxTrackBox;
  *(_QWORD *)(v24 + 16) = 0LL;
  *(_QWORD *)(v24 + 24) = 0LL;
  v110[1] = (__int64)v6;
  HMAssignmentLock((__int64)v110, 0LL);
  *(_QWORD *)(v6[2] + 744) = v25;
  v26 = v6[5];
  if ( (*(_BYTE *)(v26 + 26) & 0x40) != 0 )
  {
    v27 = (unsigned __int16)(*(_WORD *)(v26 + 96) - a2);
  }
  else
  {
    v27 = (unsigned __int16)(a2 - *(_WORD *)(v26 + 88));
  }
  v28 = ((unsigned __int16)(HIWORD(a2) - *(_WORD *)(v26 + 92)) << 16) | v27;
  v107 = v6;
  v110[0] = v28;
  v106 = (int *)(v25 + 24);
  HMAssignmentLock((__int64)&v106, 0LL);
  v106 = (int *)(v25 + 16);
  v107 = 0LL;
  HMAssignmentLock((__int64)&v106, 0LL);
  *(_DWORD *)v25 ^= (*(_DWORD *)v25 ^ (2 * v4)) & 2;
  WndSBDisableFlags = GetWndSBDisableFlags(v6, v4 & 1);
  *(_DWORD *)(v25 + 88) = v4 != 6;
  if ( (struct tagTHREADINFO *)v6[2] == PtiCurrent() )
  {
    v30 = (int *)v112;
  }
  else
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 2445);
    v30 = (int *)&unk_1403B1580;
  }
  v106 = v30;
  *(_QWORD *)(v25 + 96) = v30;
  if ( (WndSBDisableFlags & 3) == 3 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v8 = 0;
    }
    v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v32 = *v6;
      v33 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v29);
      LODWORD(v92) = SWORD1(v28);
      LODWORD(v91) = (__int16)v28;
      WPP_RECORDER_AND_TRACE_SF_ddq(
        WPP_GLOBAL_Control->Logger,
        v8,
        v31,
        *(void **)(v33 + 70528),
        3u,
        9u,
        0x36u,
        (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
        v91,
        v92,
        v32);
    }
    *(_QWORD *)(v6[2] + 744) = 0LL;
LABEL_161:
    HMAssignmentUnlock(v25 + 24);
    HMAssignmentUnlock(v25 + 16);
    HMAssignmentUnlock(v25 + 8);
    v83 = (void *)v25;
LABEL_162:
    UserFreeIsolatedType<tagSBTRACK>(v83, v82);
    return;
  }
  CalcSBStuff((const struct tagWND *)v6, v30, (*(_DWORD *)v25 >> 1) & 1);
  v34 = (__int128 *)((char *)&v108 + 4);
  if ( (*(_DWORD *)v25 & 2) == 0 )
  {
    v34 = &v108;
  }
  v105 = v34;
  v35 = &v108;
  if ( (*(_DWORD *)v25 & 2) != 0 )
  {
    v36 = v28 >> 16;
  }
  else
  {
    v35 = (__int128 *)((char *)&v108 + 4);
    LOWORD(v36) = v28;
  }
  v37 = (__int16)v36;
  *(_DWORD *)v35 = v30[6];
  *(_DWORD *)v34 = v30[4];
  *((_DWORD *)v35 + 2) = v30[7];
  *((_DWORD *)v34 + 2) = v30[5];
  v101 = (__int16)v36;
  v38 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v39 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v39 = 0;
  }
  v93 = v39;
  v102 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v39 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v38) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    v40 = W32GetUserSessionState(v38, &WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_ddddddddddd(
      WPP_GLOBAL_Control->Logger,
      v93,
      v102,
      *(void **)(v40 + 70528),
      v87,
      v88,
      v89,
      v90);
    v30 = v106;
    v6 = (__int64 *)v111;
    LODWORD(v28) = v110[0];
    v8 = 1;
    v37 = v101;
  }
  *(_DWORD *)(v25 + 56) = -1;
  if ( v37 < v30[9] )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v41 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v41 = 0;
    }
    v94 = v41;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v42 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v42 = 0;
    }
    if ( v41 || v42 )
    {
      v43 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v94,
        v42,
        *(void **)(v43 + 70528),
        5u,
        9u,
        0x38u,
        (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids);
    }
    if ( (WndSBDisableFlags & 1) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v8 = 0;
      }
      v44 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v45 = *v6;
        v46 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control) + 70528);
        LODWORD(v92) = SWORD1(v28);
        LODWORD(v91) = (__int16)v28;
        WPP_RECORDER_AND_TRACE_SF_ddq(
          WPP_GLOBAL_Control->Logger,
          v8,
          v44,
          v46,
          3u,
          9u,
          0x39u,
          (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
          v91,
          v92,
          v45);
      }
LABEL_160:
      *(_QWORD *)(v6[2] + 744) = 0LL;
      goto LABEL_161;
    }
    v47 = v105;
    *(_DWORD *)(v25 + 56) = 0;
    v48 = v30[9];
LABEL_76:
    *((_DWORD *)v47 + 2) = v48;
    goto LABEL_135;
  }
  if ( v37 >= v30[10] )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v49 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v49 = 0;
    }
    v95 = v49;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v50 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v50 = 0;
    }
    if ( v49 || v50 )
    {
      v51 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v95,
        v50,
        *(void **)(v51 + 70528),
        5u,
        9u,
        0x3Au,
        (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids);
    }
    if ( (WndSBDisableFlags & 2) == 0 )
    {
      *(_DWORD *)(v25 + 56) = 1;
      *(_DWORD *)v105 = v30[10];
      goto LABEL_135;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v8 = 0;
    }
    v52 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v53 = *v6;
      v54 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control) + 70528);
      LODWORD(v92) = SWORD1(v28);
      LODWORD(v91) = (__int16)v28;
      WPP_RECORDER_AND_TRACE_SF_ddq(
        WPP_GLOBAL_Control->Logger,
        v8,
        v52,
        v54,
        3u,
        9u,
        0x3Bu,
        (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
        v91,
        v92,
        v53);
    }
    goto LABEL_160;
  }
  if ( v37 >= v30[13] )
  {
    if ( v37 < v30[12] )
    {
      goto LABEL_121;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v58 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v58 = 0;
    }
    v97 = v58;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v59 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v59 = 0;
    }
    if ( v58 || v59 )
    {
      v60 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v97,
        v59,
        *(void **)(v60 + 70528),
        5u,
        9u,
        0x3Fu,
        (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids);
    }
    v47 = v105;
    *(_DWORD *)(v25 + 56) = 3;
    *(_DWORD *)v105 = v30[12];
    v48 = v30[10];
    goto LABEL_76;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v55 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v55 = 0;
  }
  v96 = v55;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v56 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v56 = 0;
  }
  if ( v55 || v56 )
  {
    v57 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v96,
      v56,
      *(void **)(v57 + 70528),
      5u,
      9u,
      0x3Cu,
      (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids);
  }
  *(_DWORD *)(v25 + 56) = 2;
  *(_DWORD *)v105 = v30[9];
  *((_DWORD *)v105 + 2) = v30[13];
  while ( 1 )
  {
LABEL_135:
    if ( v109 == 1 )
    {
      if ( *(_DWORD *)(v25 + 56) < 2u )
      {
        goto LABEL_141;
      }
    }
    else if ( v109 != 2 )
    {
      goto LABEL_141;
    }
    if ( *(_DWORD *)(v25 + 56) == 4 )
    {
      break;
    }
LABEL_121:
    if ( v30[10] - v30[9] <= v30[8] )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v8 = 0;
      }
      v84 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v85 = *v6;
        v86 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control) + 70528);
        LODWORD(v92) = SWORD1(v28);
        LODWORD(v91) = (__int16)v28;
        WPP_RECORDER_AND_TRACE_SF_ddq(
          WPP_GLOBAL_Control->Logger,
          v8,
          v84,
          v86,
          3u,
          9u,
          0x3Du,
          (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
          v91,
          v92,
          v85);
      }
      goto LABEL_160;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v61 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v61 = 0;
    }
    v98 = v61;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v62 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v62 = 0;
    }
    if ( v61 || v62 )
    {
      v63 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v98,
        v62,
        *(void **)(v63 + 70528),
        5u,
        9u,
        0x3Eu,
        (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids);
    }
    *(_DWORD *)(v25 + 56) = 4;
    CalcTrackDragRect((struct tagSBTRACK *)v25);
    *(_QWORD *)(v25 + 48) = xxxTrackThumb;
    v64 = v30[13];
    v30[11] = v64;
    *(_DWORD *)(v25 + 76) = v64;
    v65 = v30[3];
    *(_DWORD *)(v25 + 80) = v65;
    *(_DWORD *)(v25 + 84) = v65;
    *(_DWORD *)(v25 + 72) = v30[11] - v101;
    v66 = PtiCurrent();
    xxxCapture(v66, (struct tagWND *)v6, 3);
    if ( v25 == *(_QWORD *)(v6[2] + 744) )
    {
      v67 = *(struct tagWND **)(v25 + 24);
      if ( !v67 )
      {
        continue;
      }
      xxxDoScroll(*(struct tagWND **)(v25 + 16), v67, 5u, *(_DWORD *)(v25 + 80), (*(_DWORD *)v25 >> 1) & 1);
      if ( v25 == *(_QWORD *)(v6[2] + 744) )
      {
        continue;
      }
    }
    return;
  }
  *(_DWORD *)(v25 + 72) = v30[8] / -2;
LABEL_141:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v68 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v68 = 0;
  }
  v99 = v68;
  v103 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v68 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    ScrollbarTypeString = GetScrollbarTypeString(*(_DWORD *)(v25 + 88));
    v70 = *(_DWORD *)(v25 + 84);
    v71 = *(_DWORD *)(v25 + 80);
    v72 = *(_DWORD *)(v25 + 76);
    v73 = *(_DWORD *)(v25 + 72);
    ScrollRequestCodeString = GetScrollRequestCodeString(*(_DWORD *)(v25 + 56), (*(_DWORD *)v25 >> 1) & 1);
    v77 = W32GetUserSessionState(v76, v75);
    WPP_RECORDER_AND_TRACE_SF_sdddds(
      WPP_GLOBAL_Control->Logger,
      v99,
      v103,
      *(void **)(v77 + 70528),
      v87,
      v88,
      v89,
      v90,
      ScrollRequestCodeString,
      v73,
      v72,
      v71,
      v70,
      ScrollbarTypeString);
    v30 = v106;
  }
  v78 = PtiCurrent();
  v79 = v111;
  xxxCapture(v78, v111, 3);
  if ( v25 == *(_QWORD *)(*((_QWORD *)v79 + 2) + 744LL) )
  {
    if ( *(_DWORD *)(v25 + 56) != 4 )
    {
      *(_OWORD *)(v25 + 32) = v108;
    }
    xxxSBTrackLoop(v79, v110[0], (struct tagSBCALC *)v30);
    v80 = *((_QWORD *)v79 + 2);
    v81 = *(void **)(v80 + 744);
    if ( v81 )
    {
      *(_QWORD *)(v80 + 744) = 0LL;
      HMAssignmentUnlock((__int64)v81 + 24);
      HMAssignmentUnlock((__int64)v81 + 16);
      HMAssignmentUnlock((__int64)v81 + 8);
      v83 = v81;
      goto LABEL_162;
    }
  }
}
