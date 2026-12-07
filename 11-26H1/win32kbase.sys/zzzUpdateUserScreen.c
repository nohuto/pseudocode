/*
 * XREFs of ?zzzUpdateUserScreen@@YAJXZ
 * Callers:
 *     ?SetDPIinSetup@@YAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     InitUserScreen
 *     xxxResetDisplayDevice
 * Callees:
 *     ?MonitorFromHdev@@YAPEAUtagMONITOR@@PEAX@Z
 *     ?SetMonitorData@@YAPEAUtagMONITOR@@PEAU1@K@Z
 *     ?zzzOnDisplayStateChange@CInputConfig@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ApiSetEditionHandleNonUniformHMonitorDpi
 *     ApiSetEditionUpdateCurrentMonitorTopology
 *     DestroyMonitor
 *     EnforceColorDependentSettings
 *     GreCombineRgn
 *     GreCreateRectRgnIndirect
 *     GreDeleteObject
 *     GreGetDeviceCaps
 *     HdevFromMonitor
 *     InitLoadResources
 *     memcmp
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetOrCreateRectRgnIndirectPublic
 *     W32GetCurrentThreadDpiAwarenessContext
 *     W32SetCurrentThreadDpiAwarenessContext
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall zzzUpdateUserScreen(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // r15
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdx
  struct tagMONITOR **v12; // rsi
  __int64 v13; // r8
  unsigned int v14; // r12d
  WPP_TRACE_CONTROL_BLOCK *v15; // rcx
  char v16; // di
  char v17; // r14
  __int64 UserSessionState; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  int v22; // edi
  unsigned int v23; // r14d
  __int64 v24; // rdx
  __int64 v25; // r8
  _QWORD *v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  unsigned int i; // edi
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rcx
  unsigned __int16 v37; // si
  unsigned __int16 v38; // di
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // rbx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 j; // rdx
  BOOL v51; // ebx
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // r8
  __int64 v55; // rax
  __int64 v56; // r13
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // r8
  __int64 v61; // rcx
  __int64 v62; // rdx
  _DWORD **v63; // rcx
  __int64 v64; // rdx
  __int64 v65; // r8
  int v66; // edi
  int v67; // esi
  int v68; // r14d
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // r8
  int v72; // r15d
  _QWORD *k; // rbx
  _BOOL8 v74; // rbx
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // r8
  __int64 v78; // rcx
  __int64 v79; // rdx
  __int64 v80; // r8
  __int64 v81; // rax
  __int64 v82; // rdx
  _KEVENT *v83; // rcx
  __int64 v84; // r8
  int **v85; // rcx
  int v86; // ebx
  __int64 v87; // rdx
  __int64 v88; // r8
  __int64 v89; // rcx
  __int64 v90; // rdx
  __int64 v91; // r8
  __int64 v92; // rax
  __int64 v93; // rdx
  __int64 v94; // r8
  __int64 v95; // rdx
  __int64 v96; // rcx
  __int64 v97; // r8
  __int64 v98; // rax
  __int64 v99; // rcx
  __int64 v100; // rdx
  __int64 v101; // rcx
  __int64 v102; // r8
  int (*v103)(void); // rax
  __int64 v104; // rax
  __int64 v105; // rdx
  __int64 v106; // rcx
  __int64 v107; // r8
  __int64 v108; // rdx
  __int64 v109; // rcx
  __int64 v110; // r8
  __int64 v111; // rdx
  __int64 v112; // rcx
  __int64 v113; // r8
  __int64 v114; // rbx
  __int64 v115; // rdx
  __int64 v116; // rcx
  __int64 n; // r8
  __int64 v118; // rax
  char DeviceCaps; // bl
  __int64 v120; // rdx
  __int64 v121; // rcx
  __int64 v122; // r8
  __int64 v123; // rcx
  __int64 v124; // rdx
  __int64 v125; // r8
  __int64 v126; // rax
  char v127; // bl
  __int64 v128; // rdx
  __int64 v129; // rcx
  __int64 v130; // r8
  __int64 v131; // rcx
  __int64 v132; // rdx
  __int64 v133; // r8
  __int64 v134; // rbx
  __int64 v135; // rdx
  __int64 v136; // rcx
  __int64 v137; // r8
  __int64 v138; // rcx
  __int64 v139; // rdx
  __int64 v140; // r8
  __int64 v141; // rcx
  __int64 v142; // rdx
  __int64 v143; // r8
  __int64 v144; // rcx
  __int64 v145; // rdx
  __int64 v146; // r8
  __int64 v147; // rcx
  __int64 v148; // rdx
  __int64 v149; // r8
  __int64 v150; // rdx
  __int64 v151; // rcx
  __int64 v152; // r8
  __int64 v153; // rcx
  __int64 v155; // rcx
  int v156; // eax
  int v157; // eax
  int v158; // eax
  int v159; // eax
  unsigned int v160; // eax
  int v161; // ebx
  __int64 v162; // rdx
  __int64 v163; // rcx
  __int64 v164; // r8
  __int64 m; // rdi
  struct HOBJ__ *RectRgnIndirect; // rsi
  __int64 v167; // rcx
  HRGN v168; // rbx
  __int64 v169; // rdx
  __int64 v170; // r8
  __int64 v171; // rax
  struct tagMONITOR *v172; // rdi
  struct tagMONITOR **v173; // r14
  unsigned int v174; // eax
  __int64 v175; // rdx
  __int64 v176; // r8
  __int64 ii; // r9
  struct tagMONITOR *v178; // rbx
  __int64 v179; // rdx
  __int64 v180; // rcx
  __int64 v181; // rax
  void (*v182)(void); // rax
  __int128 Buf1; // [rsp+48h] [rbp-38h] BYREF
  __int128 Buf2; // [rsp+58h] [rbp-28h] BYREF
  __int128 v185; // [rsp+68h] [rbp-18h] BYREF

  v3 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 58104);
  v4 = *(_QWORD *)(v3 + 16);
  v7 = *(_QWORD *)(W32GetUserSessionState(v3, v5, v6) + 58104);
  v8 = *(_QWORD *)(v7 + 104);
  v12 = (struct tagMONITOR **)(*(_QWORD *)(W32GetUserSessionState(v7, v9, v10) + 58104) + 104LL);
  v14 = 0;
  v15 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v16 = 0;
  }
  v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v11, v13);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v16,
      v17,
      *(void **)(UserSessionState + 70512),
      4u,
      0xEu,
      0xAu,
      &WPP_9ac6d77506d53843ff36995b8aeed8ef_Traceguids);
  }
  if ( !*(_QWORD *)(W32GetUserSessionState(v15, v11, v13) + 72472) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 457);
  }
  if ( !*(_QWORD *)(W32GetUserSessionState(v20, v19, v21) + 72480) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 458);
  }
  v22 = 0;
  v23 = 0;
  if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 0 )
  {
    v23 = W32SetCurrentThreadDpiAwarenessContext(18LL, v24);
    v22 = 1;
  }
  InitLoadResources(1LL, v24, v25);
  if ( v22 )
  {
    W32SetCurrentThreadDpiAwarenessContext(v23, (__int64)v26);
  }
  while ( v8 )
  {
    v172 = (struct tagMONITOR *)v8;
    v173 = (struct tagMONITOR **)(v8 + 56);
    v8 = *(_QWORD *)(v8 + 56);
    v174 = HdevFromMonitor((__int64)v172, (__int64)v26, v28);
    if ( v174 == -1 )
    {
      DestroyMonitor(v172, v175, v176);
    }
    else
    {
      SetMonitorData(v172, v174, v176);
      v12 = v173;
    }
  }
  for ( i = 0; i < *(_DWORD *)(v4 + 20); ++i )
  {
    if ( !MonitorFromHdev(*(void **)(56LL * i + v4 + 40), (__int64)v26, v28) )
    {
      v178 = SetMonitorData(0LL, i, v28);
      if ( v178 )
      {
        v180 = *(_QWORD *)(W32GetUserSessionState(v27, v26, v28) + 58104);
        if ( *(_QWORD *)(v180 + 104) )
        {
          v27 = *((_QWORD *)v178 + 6);
          v26 = *(v12 - 2);
          v26[2] = v27;
          *v12 = v178;
        }
        else
        {
          v26 = *(_QWORD **)(W32GetUserSessionState(v180, v179, v28) + 58104);
          v27 = *v26;
          *(_QWORD *)(*v26 + 16LL) = *((_QWORD *)v178 + 6);
          v26[13] = v178;
        }
        v12 = (struct tagMONITOR **)((char *)v178 + 56);
      }
      else
      {
        v14 = -1073741801;
      }
    }
  }
  v31 = *(_QWORD *)(W32GetUserSessionState(v27, v26, v28) + 58104);
  if ( !*(_QWORD *)(v31 + 104) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 531);
  }
  v33 = *(_QWORD *)(W32GetUserSessionState(v31, v30, v32) + 58104);
  if ( !*(_QWORD *)(v33 + 96) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 532);
  }
  v36 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v34, v33, v35) + 58104) + 104LL) + 40LL);
  v37 = *(_WORD *)(v36 + 60);
  v38 = v37;
  v42 = *(_QWORD *)(W32GetUserSessionState(v36, v39, v40) + 58104);
  v44 = *(_QWORD *)(v42 + 104);
  while ( v44 )
  {
    if ( v37 && v37 != *(_WORD *)(*(_QWORD *)(v44 + 40) + 60LL) )
    {
      v37 = 0;
      ApiSetEditionHandleNonUniformHMonitorDpi(v42);
    }
    v181 = *(_QWORD *)(v44 + 40);
    v44 = *(_QWORD *)(v44 + 56);
    v42 = *(unsigned __int16 *)(v181 + 60);
    if ( v38 < (unsigned __int16)v42 )
    {
      LOWORD(v42) = v38;
    }
    v38 = v42;
  }
  *(_DWORD *)(W32GetUserSessionState(v42, v41, v43) + 72528) = v37;
  v48 = *(_QWORD *)(W32GetUserSessionState(v46, v45, v47) + 58104);
  for ( j = *(_QWORD *)(v48 + 104); j; j = *(_QWORD *)(j + 56) )
  {
    *(_WORD *)(*(_QWORD *)(j + 40) + 62LL) = v38;
  }
  v51 = (*(_DWORD *)(v4 + 16) & 1) == 0;
  v52 = *(_QWORD *)(W32GetUserSessionState(v48, 0LL, v49) + 21040);
  *(_DWORD *)(v52 + 2220) = v51;
  v55 = W32GetUserSessionState(v52, v53, v54);
  v56 = GreGetDeviceCaps(*(HDC *)(*(_QWORD *)(v55 + 58104) + 56LL), 38) & 0x100;
  Buf1 = 0LL;
  v60 = *(_QWORD *)(W32GetUserSessionState(v58, v57, v59) + 58104);
  v61 = *(_DWORD *)(v60 + 132) & 0xFFFFFFFD;
  v62 = (unsigned int)v61 | ((_DWORD)v56 != 0 ? 2 : 0);
  *(_DWORD *)(v60 + 132) = v62;
  v63 = *(_DWORD ***)(W32GetUserSessionState(v61, v62, v60) + 58104);
  **v63 = 0;
  v66 = HIDWORD(Buf1);
  v67 = DWORD2(Buf1);
  v68 = DWORD1(Buf1);
  v70 = *(_QWORD *)(W32GetUserSessionState(v63, v64, v65) + 58104);
  v72 = Buf1;
  for ( k = *(_QWORD **)(v70 + 104); k; k = (_QWORD *)k[7] )
  {
    v155 = k[5];
    if ( (*(_DWORD *)(v155 + 24) & 1) != 0 )
    {
      if ( v72 >= *(_DWORD *)(v155 + 28) )
      {
        v72 = *(_DWORD *)(v155 + 28);
      }
      v156 = *(_DWORD *)(v155 + 32);
      LODWORD(Buf1) = v72;
      if ( v68 >= v156 )
      {
        v68 = v156;
      }
      v157 = *(_DWORD *)(v155 + 36);
      DWORD1(Buf1) = v68;
      if ( v67 <= v157 )
      {
        v67 = v157;
      }
      v158 = *(_DWORD *)(v155 + 40);
      DWORD2(Buf1) = v67;
      if ( v66 <= v158 )
      {
        v66 = v158;
      }
      HIDWORD(Buf1) = v66;
      v155 = *(_QWORD *)(W32GetUserSessionState(v155, v69, v71) + 58104);
      ++**(_DWORD **)v155;
    }
    v70 = *(_QWORD *)(W32GetUserSessionState(v155, v69, v71) + 21040);
    if ( *(_DWORD *)(v70 + 2220) )
    {
      v70 = k[5];
      v159 = *(_DWORD *)(v70 + 24);
      if ( (_DWORD)v56 )
      {
        v160 = v159 | 2;
      }
      else
      {
        v160 = v159 & 0xFFFFFFFD;
      }
      *(_DWORD *)(v70 + 24) = v160;
    }
    else if ( (*(_DWORD *)(k[10] + 2156LL) & 0x100) != 0 )
    {
      *(_DWORD *)(k[5] + 24LL) |= 2u;
      v70 = *(_QWORD *)(W32GetUserSessionState(v70, v69, v71) + 58104);
      *(_DWORD *)(v70 + 132) |= 2u;
    }
  }
  Buf2 = *(_OWORD *)(**(_QWORD **)(W32GetUserSessionState(v70, v69, v71) + 58104) + 24LL);
  v74 = memcmp(&Buf1, &Buf2, 0x10uLL) == 0;
  v78 = *(_QWORD *)(W32GetUserSessionState(v76, v75, v77) + 58104);
  *(_DWORD *)(*(_QWORD *)v78 + 24LL) = v72;
  *(_DWORD *)(*(_QWORD *)v78 + 28LL) = v68;
  *(_DWORD *)(*(_QWORD *)v78 + 32LL) = v67;
  *(_DWORD *)(*(_QWORD *)v78 + 36LL) = v66;
  v81 = W32GetUserSessionState(v78, v79, v80);
  if ( *(_DWORD *)(v81 + 70132) )
  {
    v83 = *(_KEVENT **)(v81 + 70184);
    if ( v83 )
    {
      if ( !v74 )
      {
        KeSetEvent(v83, 1, 0);
      }
    }
  }
  v85 = *(int ***)(W32GetUserSessionState(v83, v82, v84) + 58104);
  v86 = **v85;
  v89 = *(_QWORD *)(W32GetUserSessionState(v85, v87, v88) + 21040);
  *(_DWORD *)(v89 + 2216) = v86;
  v92 = W32GetUserSessionState(v89, v90, v91);
  CInputConfig::zzzOnDisplayStateChange(*(CInputConfig **)(v92 + 19824), v93, v94);
  v98 = W32GetUserSessionState(v96, v95, v97);
  memset((void *)(v98 + 15736), 0, 0x600uLL);
  v101 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v99) + 48);
  v103 = *(int (**)(void))(v101 + 3224);
  if ( v103 )
  {
    if ( v103() >= 0 )
    {
      v101 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v101) + 48);
      v182 = *(void (**)(void))(v101 + 3232);
      if ( v182 )
      {
        v182();
      }
    }
  }
  v185 = 0LL;
  v104 = W32GetUserSessionState(v101, v100, v102);
  SetOrCreateRectRgnIndirectPublic((HRGN *)(*(_QWORD *)(v104 + 58104) + 120LL), (int *)&v185);
  v109 = *(_QWORD *)(W32GetUserSessionState(v106, v105, v107) + 58104);
  if ( *(_QWORD *)(v109 + 120) )
  {
    v161 = 0;
    v163 = *(_QWORD *)(W32GetUserSessionState(v109, v108, v110) + 58104);
    for ( m = *(_QWORD *)(v163 + 104); m; m = *(_QWORD *)(m + 56) )
    {
      v163 = *(_QWORD *)(m + 40);
      if ( (*(_DWORD *)(v163 + 24) & 1) != 0 )
      {
        RectRgnIndirect = GreCreateRectRgnIndirect((int *)(v163 + 28));
        if ( RectRgnIndirect )
        {
          v167 = *(_QWORD *)(W32GetUserSessionState(v163, v162, v164) + 58104);
          v168 = *(HRGN *)(v167 + 120);
          v171 = W32GetUserSessionState(v167, v169, v170);
          v161 = GreCombineRgn(*(HRGN *)(*(_QWORD *)(v171 + 58104) + 120LL), v168, (HRGN)RectRgnIndirect, 2);
          GreDeleteObject(RectRgnIndirect);
        }
      }
    }
    v108 = *(_QWORD *)(W32GetUserSessionState(v163, v162, v164) + 58104);
    v109 = *(_DWORD *)(v108 + 132) & 0xFFFFFFFE | (v161 == 2);
    *(_DWORD *)(v108 + 132) = v109;
  }
  v112 = *(_QWORD *)(W32GetUserSessionState(v109, v108, v110) + 58104);
  if ( (*(_DWORD *)(v112 + 132) & 1) != 0 )
  {
    v114 = 0LL;
  }
  else
  {
    v112 = *(_QWORD *)(W32GetUserSessionState(v112, v111, v113) + 58104);
    v114 = *(_QWORD *)(v112 + 120);
  }
  for ( n = *(_QWORD *)(W32GetUserSessionState(v112, v111, v113) + 64648); n; n = *(_QWORD *)(n + 8) )
  {
    for ( ii = *(_QWORD *)(n + 16); ii; ii = *(_QWORD *)(ii + 32) )
    {
      v116 = *(_QWORD *)(*(_QWORD *)(ii + 8) + 24LL);
      *(_QWORD *)(*(_QWORD *)(v116 + 40) + 168LL) = v114;
    }
  }
  v118 = W32GetUserSessionState(v116, v115, 0LL);
  DeviceCaps = GreGetDeviceCaps(*(HDC *)(*(_QWORD *)(v118 + 58104) + 56LL), 14);
  v123 = *(_QWORD *)(W32GetUserSessionState(v121, v120, v122) + 21040);
  *(_BYTE *)(v123 + 7002) = DeviceCaps;
  v126 = W32GetUserSessionState(v123, v124, v125);
  v127 = GreGetDeviceCaps(*(HDC *)(*(_QWORD *)(v126 + 58104) + 56LL), 12);
  v131 = *(_QWORD *)(W32GetUserSessionState(v129, v128, v130) + 21040);
  *(_BYTE *)(v131 + 7003) = v127;
  v134 = *(_QWORD *)(W32GetUserSessionState(v131, v132, v133) + 21040);
  v138 = *(_QWORD *)(W32GetUserSessionState(v136, v135, v137) + 21040);
  LOWORD(v134) = *(unsigned __int8 *)(v138 + 7003) * *(unsigned __int8 *)(v134 + 7002);
  v141 = *(_QWORD *)(W32GetUserSessionState(v138, v139, v140) + 21040);
  *(_WORD *)(v141 + 6996) = v134;
  v144 = *(_QWORD *)(W32GetUserSessionState(v141, v142, v143) + 21040);
  LOWORD(v134) = *(_WORD *)(v144 + 6996);
  v147 = *(_QWORD *)(W32GetUserSessionState(v144, v145, v146) + 58104);
  *(_WORD *)(v147 + 128) = v134;
  v151 = *(_QWORD *)(W32GetUserSessionState(v147, v148, v149) + 21040);
  if ( (_DWORD)v56 )
  {
    *(_DWORD *)(v151 + 7004) |= 1u;
  }
  else
  {
    *(_DWORD *)(v151 + 7004) &= ~1u;
  }
  EnforceColorDependentSettings(v151, v150, v152);
  if ( !(unsigned int)ApiSetEditionUpdateCurrentMonitorTopology(v153) )
  {
    return (unsigned int)-1073741801;
  }
  return v14;
}
