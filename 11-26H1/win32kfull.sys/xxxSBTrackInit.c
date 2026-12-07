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
  __int64 v8; // r8
  __int64 v9; // r9
  char v10; // di
  char v11; // r12
  char v12; // r13
  __int64 v13; // rcx
  const char *v14; // r14
  __int64 v15; // rbx
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *v17; // rax
  int v18; // r8d
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // r12
  char v24; // r14
  __int64 v25; // rbx
  __int64 v26; // rax
  __int64 *v27; // rcx
  __int64 v28; // rax
  __int64 v29; // r13
  __int64 v30; // rcx
  unsigned __int64 v31; // r14
  unsigned __int64 v32; // r14
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // r9
  int *v38; // rbx
  char v39; // r12
  __int64 v40; // rbx
  __int64 v41; // rax
  __int128 *v42; // rdx
  __int128 *v43; // rcx
  unsigned __int64 v44; // rax
  __int64 v45; // r8
  WPP_TRACE_CONTROL_BLOCK *v46; // rcx
  __int64 v47; // rdx
  char v48; // al
  __int64 v49; // rax
  char v50; // al
  char v51; // r12
  __int64 v52; // rax
  char v53; // r12
  __int64 v54; // rbx
  void *v55; // r9
  __int128 *v56; // rcx
  int v57; // eax
  char v58; // al
  char v59; // r12
  __int64 v60; // rax
  char v61; // r12
  __int64 v62; // rbx
  void *v63; // r9
  char v64; // al
  char v65; // r12
  __int64 v66; // rax
  char v67; // al
  char v68; // r12
  __int64 v69; // rax
  char v70; // al
  char v71; // r12
  __int64 v72; // rax
  int v73; // eax
  int v74; // eax
  struct tagTHREADINFO *v75; // rax
  __int64 v76; // r9
  char v77; // al
  const char *ScrollbarTypeString; // rdi
  int v79; // esi
  int v80; // r14d
  int v81; // r15d
  int v82; // r12d
  const char *ScrollRequestCodeString; // rbx
  __int64 v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // r8
  __int64 v87; // r9
  __int64 v88; // rax
  struct tagTHREADINFO *v89; // rax
  struct tagWND *v90; // rdi
  __int64 v91; // r9
  __int64 v92; // r9
  __int64 v93; // rax
  void *v94; // rbx
  __int64 v95; // rdx
  __int64 v96; // r8
  __int64 v97; // r9
  void *v98; // rcx
  char v99; // r12
  __int64 v100; // rbx
  void *v101; // r9
  __int64 v102; // [rsp+20h] [rbp-100h]
  __int64 v103; // [rsp+28h] [rbp-F8h]
  __int64 v104; // [rsp+30h] [rbp-F0h]
  __int64 v105; // [rsp+38h] [rbp-E8h]
  __int64 v106; // [rsp+40h] [rbp-E0h]
  __int64 v107; // [rsp+48h] [rbp-D8h]
  char v108; // [rsp+A0h] [rbp-80h]
  char v109; // [rsp+A0h] [rbp-80h]
  char v110; // [rsp+A0h] [rbp-80h]
  char v111; // [rsp+A0h] [rbp-80h]
  char v112; // [rsp+A0h] [rbp-80h]
  char v113; // [rsp+A0h] [rbp-80h]
  char v114; // [rsp+A0h] [rbp-80h]
  unsigned int v116; // [rsp+A4h] [rbp-7Ch]
  char v117; // [rsp+A8h] [rbp-78h]
  char v118; // [rsp+A8h] [rbp-78h]
  char WndSBDisableFlags; // [rsp+ACh] [rbp-74h]
  __int128 *v120; // [rsp+B0h] [rbp-70h]
  int *v121; // [rsp+C0h] [rbp-60h] BYREF
  __int64 *v122; // [rsp+C8h] [rbp-58h]
  __int128 v123; // [rsp+D0h] [rbp-50h] BYREF
  unsigned int v124; // [rsp+E0h] [rbp-40h]
  __int64 v125[2]; // [rsp+F0h] [rbp-30h] BYREF
  struct tagWND *v126; // [rsp+100h] [rbp-20h]
  _BYTE v127[64]; // [rsp+110h] [rbp-10h] BYREF

  v4 = a3;
  v126 = a1;
  v124 = a4;
  v6 = (__int64 *)a1;
  memset_0(v127, 0, sizeof(v127));
  v123 = 0LL;
  v10 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v11 = 0;
  }
  v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v13 = a4;
    if ( a4 )
    {
      v13 = a4 - 1;
      if ( a4 == 1 )
      {
        v14 = "SCROLL_DIRECT";
      }
      else if ( a4 == 2 )
      {
        v14 = "SCROLL_MENU";
      }
      else
      {
        v14 = "UNKNOWN";
      }
    }
    else
    {
      v14 = "SCROLL_NORMAL";
    }
    v15 = *v6;
    UserSessionState = W32GetUserSessionState(v13, 0LL, v8, v9);
    WPP_RECORDER_AND_TRACE_SF_qddds(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      *(void **)(UserSessionState + 70528),
      v102,
      v103,
      v104,
      v105,
      v15,
      a2,
      SBYTE2(a2),
      a3,
      v14);
    v4 = a3;
  }
  v17 = PtiCurrent();
  v18 = 2374;
  if ( (struct tagTHREADINFO *)v6[2] == v17 )
  {
    v18 = 2376;
  }
  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, v18);
  v22 = v6[2];
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v22 + 520), 0, 0) & 1) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 2383);
    return;
  }
  v23 = *(_QWORD *)(v6[2] + 744);
  if ( v23 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v10 = 0;
    }
    v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v25 = *v6;
      v26 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v22, v20, v21);
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v10,
        v24,
        *(void **)(v26 + 70528),
        3u,
        9u,
        0x35u,
        (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
        v23,
        v25);
    }
    return;
  }
  v27 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(v19, v22, v20, v21) + 20968) + 40LL);
  if ( !v27 )
  {
    return;
  }
  v28 = NSInstrumentation::CTypeIsolation<28672,112>::Allocate(v27);
  v29 = v28;
  if ( !v28 )
  {
    return;
  }
  *(_DWORD *)v28 &= ~1u;
  *(_QWORD *)(v28 + 64) = 0LL;
  *(_QWORD *)(v28 + 8) = 0LL;
  v125[0] = v28 + 8;
  *(_QWORD *)(v28 + 48) = xxxTrackBox;
  *(_QWORD *)(v28 + 16) = 0LL;
  *(_QWORD *)(v28 + 24) = 0LL;
  v125[1] = (__int64)v6;
  HMAssignmentLock((__int64)v125, 0LL);
  *(_QWORD *)(v6[2] + 744) = v29;
  v30 = v6[5];
  if ( (*(_BYTE *)(v30 + 26) & 0x40) != 0 )
  {
    v31 = (unsigned __int16)(*(_WORD *)(v30 + 96) - a2);
  }
  else
  {
    v31 = (unsigned __int16)(a2 - *(_WORD *)(v30 + 88));
  }
  v32 = ((unsigned __int16)(HIWORD(a2) - *(_WORD *)(v30 + 92)) << 16) | v31;
  v122 = v6;
  v125[0] = v32;
  v121 = (int *)(v29 + 24);
  HMAssignmentLock((__int64)&v121, 0LL);
  v121 = (int *)(v29 + 16);
  v122 = 0LL;
  HMAssignmentLock((__int64)&v121, 0LL);
  *(_DWORD *)v29 ^= (*(_DWORD *)v29 ^ (2 * v4)) & 2;
  WndSBDisableFlags = GetWndSBDisableFlags(v6, v4 & 1, v33, v34);
  *(_DWORD *)(v29 + 88) = v4 != 6;
  if ( (struct tagTHREADINFO *)v6[2] == PtiCurrent() )
  {
    v38 = (int *)v127;
  }
  else
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 2445);
    v38 = (int *)&unk_1403B1580;
  }
  v121 = v38;
  *(_QWORD *)(v29 + 96) = v38;
  if ( (WndSBDisableFlags & 3) == 3 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v10 = 0;
    }
    v39 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v40 = *v6;
      v41 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v35, v36, v37);
      LODWORD(v107) = SWORD1(v32);
      LODWORD(v106) = (__int16)v32;
      WPP_RECORDER_AND_TRACE_SF_ddq(
        WPP_GLOBAL_Control->Logger,
        v10,
        v39,
        *(void **)(v41 + 70528),
        3u,
        9u,
        0x36u,
        (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
        v106,
        v107,
        v40);
    }
    *(_QWORD *)(v6[2] + 744) = 0LL;
LABEL_161:
    HMAssignmentUnlock(v29 + 24);
    HMAssignmentUnlock(v29 + 16);
    HMAssignmentUnlock(v29 + 8);
    v98 = (void *)v29;
LABEL_162:
    UserFreeIsolatedType<tagSBTRACK>(v98, v95, v96, v97);
    return;
  }
  CalcSBStuff((const struct tagWND *)v6, v38, (*(_DWORD *)v29 >> 1) & 1);
  v42 = (__int128 *)((char *)&v123 + 4);
  if ( (*(_DWORD *)v29 & 2) == 0 )
  {
    v42 = &v123;
  }
  v120 = v42;
  v43 = &v123;
  if ( (*(_DWORD *)v29 & 2) != 0 )
  {
    v44 = v32 >> 16;
  }
  else
  {
    v43 = (__int128 *)((char *)&v123 + 4);
    LOWORD(v44) = v32;
  }
  v45 = (unsigned int)(__int16)v44;
  *(_DWORD *)v43 = v38[6];
  *(_DWORD *)v42 = v38[4];
  *((_DWORD *)v43 + 2) = v38[7];
  *((_DWORD *)v42 + 2) = v38[5];
  v116 = (__int16)v44;
  v46 = WPP_GLOBAL_Control;
  v47 = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v48 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v48 = 0;
  }
  v108 = v48;
  v117 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v48 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v46) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    v49 = W32GetUserSessionState(v46, &WPP_GLOBAL_Control, v45, 0LL);
    WPP_RECORDER_AND_TRACE_SF_ddddddddddd(
      WPP_GLOBAL_Control->Logger,
      v108,
      v117,
      *(void **)(v49 + 70528),
      v102,
      v103,
      v104,
      v105);
    v38 = v121;
    v47 = (__int64)&WPP_GLOBAL_Control;
    v6 = (__int64 *)v126;
    LODWORD(v32) = v125[0];
    v10 = 1;
    v45 = v116;
  }
  *(_DWORD *)(v29 + 56) = -1;
  if ( (int)v45 < v38[9] )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v50 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v50 = 0;
    }
    v109 = v50;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v51 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v51 = 0;
    }
    if ( v50 || v51 )
    {
      v52 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, v45, 0LL);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v109,
        v51,
        *(void **)(v52 + 70528),
        5u,
        9u,
        0x38u,
        (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids);
      v47 = (__int64)&WPP_GLOBAL_Control;
    }
    if ( (WndSBDisableFlags & 1) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v10 = 0;
      }
      v53 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v54 = *v6;
        v55 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, v45, 0LL) + 70528);
        LODWORD(v107) = SWORD1(v32);
        LODWORD(v106) = (__int16)v32;
        WPP_RECORDER_AND_TRACE_SF_ddq(
          WPP_GLOBAL_Control->Logger,
          v10,
          v53,
          v55,
          3u,
          9u,
          0x39u,
          (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
          v106,
          v107,
          v54);
      }
LABEL_160:
      *(_QWORD *)(v6[2] + 744) = 0LL;
      goto LABEL_161;
    }
    v56 = v120;
    *(_DWORD *)(v29 + 56) = 0;
    v57 = v38[9];
LABEL_76:
    *((_DWORD *)v56 + 2) = v57;
    goto LABEL_135;
  }
  if ( (int)v45 >= v38[10] )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v58 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v58 = 0;
    }
    v110 = v58;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v59 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v59 = 0;
    }
    if ( v58 || v59 )
    {
      v60 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, v45, 0LL);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v110,
        v59,
        *(void **)(v60 + 70528),
        5u,
        9u,
        0x3Au,
        (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids);
      v47 = (__int64)&WPP_GLOBAL_Control;
    }
    if ( (WndSBDisableFlags & 2) == 0 )
    {
      *(_DWORD *)(v29 + 56) = 1;
      *(_DWORD *)v120 = v38[10];
      goto LABEL_135;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v10 = 0;
    }
    v61 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v62 = *v6;
      v63 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, v45, 0LL) + 70528);
      LODWORD(v107) = SWORD1(v32);
      LODWORD(v106) = (__int16)v32;
      WPP_RECORDER_AND_TRACE_SF_ddq(
        WPP_GLOBAL_Control->Logger,
        v10,
        v61,
        v63,
        3u,
        9u,
        0x3Bu,
        (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
        v106,
        v107,
        v62);
    }
    goto LABEL_160;
  }
  if ( (int)v45 >= v38[13] )
  {
    if ( (int)v45 < v38[12] )
    {
      goto LABEL_121;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v67 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v67 = 0;
    }
    v112 = v67;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v68 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v68 = 0;
    }
    if ( v67 || v68 )
    {
      v69 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, v45, 0LL);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v112,
        v68,
        *(void **)(v69 + 70528),
        5u,
        9u,
        0x3Fu,
        (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids);
    }
    v56 = v120;
    *(_DWORD *)(v29 + 56) = 3;
    *(_DWORD *)v120 = v38[12];
    v57 = v38[10];
    goto LABEL_76;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v64 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v64 = 0;
  }
  v111 = v64;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v65 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v65 = 0;
  }
  if ( v64 || v65 )
  {
    v66 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, v45, 0LL);
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v111,
      v65,
      *(void **)(v66 + 70528),
      5u,
      9u,
      0x3Cu,
      (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids);
  }
  *(_DWORD *)(v29 + 56) = 2;
  *(_DWORD *)v120 = v38[9];
  *((_DWORD *)v120 + 2) = v38[13];
  while ( 1 )
  {
LABEL_135:
    if ( v124 == 1 )
    {
      if ( *(_DWORD *)(v29 + 56) < 2u )
      {
        goto LABEL_141;
      }
    }
    else if ( v124 != 2 )
    {
      goto LABEL_141;
    }
    if ( *(_DWORD *)(v29 + 56) == 4 )
    {
      break;
    }
LABEL_121:
    if ( v38[10] - v38[9] <= v38[8] )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v10 = 0;
      }
      v99 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v100 = *v6;
        v101 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, v45, 0LL) + 70528);
        LODWORD(v107) = SWORD1(v32);
        LODWORD(v106) = (__int16)v32;
        WPP_RECORDER_AND_TRACE_SF_ddq(
          WPP_GLOBAL_Control->Logger,
          v10,
          v99,
          v101,
          3u,
          9u,
          0x3Du,
          (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
          v106,
          v107,
          v100);
      }
      goto LABEL_160;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v70 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v70 = 0;
    }
    v113 = v70;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v71 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v71 = 0;
    }
    if ( v70 || v71 )
    {
      v72 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, v45, 0LL);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v113,
        v71,
        *(void **)(v72 + 70528),
        5u,
        9u,
        0x3Eu,
        (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids);
    }
    *(_DWORD *)(v29 + 56) = 4;
    CalcTrackDragRect((struct tagSBTRACK *)v29);
    *(_QWORD *)(v29 + 48) = xxxTrackThumb;
    v73 = v38[13];
    v38[11] = v73;
    *(_DWORD *)(v29 + 76) = v73;
    v74 = v38[3];
    *(_DWORD *)(v29 + 80) = v74;
    *(_DWORD *)(v29 + 84) = v74;
    *(_DWORD *)(v29 + 72) = v38[11] - v116;
    v75 = PtiCurrent();
    xxxCapture(v75, (struct tagWND *)v6, 3LL, v76);
    if ( v29 == *(_QWORD *)(v6[2] + 744) )
    {
      v47 = *(_QWORD *)(v29 + 24);
      if ( !v47 )
      {
        continue;
      }
      xxxDoScroll(
        *(struct tagWND **)(v29 + 16),
        (struct tagWND *)v47,
        5u,
        *(_DWORD *)(v29 + 80),
        (*(_DWORD *)v29 >> 1) & 1);
      if ( v29 == *(_QWORD *)(v6[2] + 744) )
      {
        continue;
      }
    }
    return;
  }
  v47 = (unsigned int)(v38[8] >> 31);
  LODWORD(v47) = v38[8] % -2;
  *(_DWORD *)(v29 + 72) = v38[8] / -2;
LABEL_141:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v77 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v77 = 0;
  }
  v114 = v77;
  v118 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v77 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    ScrollbarTypeString = GetScrollbarTypeString(*(_DWORD *)(v29 + 88), v47, v45, 0LL);
    v79 = *(_DWORD *)(v29 + 84);
    v80 = *(_DWORD *)(v29 + 80);
    v81 = *(_DWORD *)(v29 + 76);
    v82 = *(_DWORD *)(v29 + 72);
    ScrollRequestCodeString = GetScrollRequestCodeString(*(_DWORD *)(v29 + 56), (*(_DWORD *)v29 >> 1) & 1);
    v88 = W32GetUserSessionState(v85, v84, v86, v87);
    WPP_RECORDER_AND_TRACE_SF_sdddds(
      WPP_GLOBAL_Control->Logger,
      v114,
      v118,
      *(void **)(v88 + 70528),
      v102,
      v103,
      v104,
      v105,
      ScrollRequestCodeString,
      v82,
      v81,
      v80,
      v79,
      ScrollbarTypeString);
    v38 = v121;
  }
  v89 = PtiCurrent();
  v90 = v126;
  xxxCapture(v89, v126, 3LL, v91);
  if ( v29 == *(_QWORD *)(*((_QWORD *)v90 + 2) + 744LL) )
  {
    if ( *(_DWORD *)(v29 + 56) != 4 )
    {
      *(_OWORD *)(v29 + 32) = v123;
    }
    xxxSBTrackLoop(v90, v125[0], (struct tagSBCALC *)v38, v92);
    v93 = *((_QWORD *)v90 + 2);
    v94 = *(void **)(v93 + 744);
    if ( v94 )
    {
      *(_QWORD *)(v93 + 744) = 0LL;
      HMAssignmentUnlock((__int64)v94 + 24);
      HMAssignmentUnlock((__int64)v94 + 16);
      HMAssignmentUnlock((__int64)v94 + 8);
      v98 = v94;
      goto LABEL_162;
    }
  }
}
