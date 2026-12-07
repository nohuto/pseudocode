/*
 * XREFs of xxxRemoteReconnect
 * Callers:
 *     NtUserRemoteReconnect
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?DrvGetRemoteDeviceCount@@YAIXZ
 *     ?xxxRemoteSetDisconnectDisplayMode@@YAJPEAUtagDESKTOP@@GPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AttachInputDevices
 *     DrvCloseRemoteGraphicsDevices
 *     DrvOcclusionStateChangeNotify
 *     DrvOpenLocalGraphicsDevices
 *     GreDrvDisconnect
 *     GreDrvReconnect
 *     GreMultiUserSetDisplayDriverName
 *     InitKeyboard
 *     IsRemoteConnection
 *     memmove
 *     memset_0
 *     RegisterCDROMNotify
 *     RemoteRedrawScreen
 *     RemoveInputDevices
 *     RtlCopyFromUser
 *     SetMouseTrails
 *     SetPointer
 *     TransitionCursorSuppressionState
 *     UnregisterDeviceClassNotifications
 *     W32GetCurrentWin32kSessionId
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxRemoteStopScreenUpdates
 *     xxxUserReinitializeAutoRotation
 */

__int64 __fastcall xxxRemoteReconnect(_DWORD *Source)
{
  char v2; // bl
  BOOL v3; // r12d
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r8
  __int64 UserSessionState; // r14
  int v11; // edx
  __int64 v12; // r8
  __int64 RemoteContext; // r13
  unsigned int *v14; // rcx
  char v15; // di
  __int64 v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // edx
  int v23; // ecx
  __int64 v24; // r8
  __int64 v26; // rax
  _OWORD *v27; // rax
  _OWORD *v28; // rcx
  __int64 v29; // rdx
  int v30; // edi
  int v31; // eax
  int v32; // edx
  int v33; // ecx
  __int64 v34; // r8
  int v35; // esi
  _DWORD *v36; // rdi
  int v37; // ebx
  int v38; // ebx
  int v39; // edx
  int v40; // ecx
  __int64 v41; // r8
  int v42; // edx
  int v43; // ecx
  __int64 v44; // r8
  __int64 v45; // rax
  wchar_t *v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r9
  int v51; // edx
  int v52; // ecx
  __int64 v53; // r8
  __int64 v54; // rax
  int v55; // edx
  __int64 v56; // r8
  __int64 v57; // rax
  _WORD *v58; // rcx
  __int64 v59; // rax
  __int64 v60; // rbx
  char *v61; // rax
  char *v62; // rdi
  __int64 v63; // rdi
  _FILE_OBJECT *v64; // rcx
  int v65; // ecx
  PVOID v66; // rdi
  __int64 v67; // rbx
  __int64 v68; // rbx
  void *v69; // rcx
  int v70; // edx
  __int64 v71; // rcx
  __int64 v72; // r8
  __int16 v73; // ax
  unsigned __int16 v74; // bx
  __int64 v75; // rax
  int v76; // edx
  int v77; // ecx
  __int64 v78; // r8
  int v79; // edx
  int v80; // ecx
  __int64 v81; // r8
  int v82; // eax
  int v83; // ebx
  int v84; // eax
  __int64 v85; // rdx
  __int64 v86; // r8
  __int64 v87; // r9
  __int64 v88; // rcx
  __int64 v89; // rax
  __int64 v90; // rdx
  __int64 v91; // r8
  __int64 v92; // r9
  __int64 v93; // rax
  int v94; // edx
  int v95; // ecx
  __int64 v96; // r8
  __int64 v97; // rax
  char v98; // bl
  char v99; // di
  __int64 v100; // rax
  int v101; // edx
  int v102; // ecx
  __int64 v103; // r8
  bool v104; // zf
  unsigned int CurrentWin32kSessionId; // eax
  __int64 v106; // rdx
  __int64 v107; // rcx
  __int64 v108; // r8
  __int64 v109; // r9
  int v110; // eax
  __int64 v111; // rax
  int v112; // edx
  int v113; // ecx
  __int64 v114; // r8
  __int64 v115; // rax
  unsigned int v116; // ebx
  int v117; // edx
  int v118; // ecx
  __int64 v119; // r8
  int v120; // edx
  int v121; // ecx
  __int64 v122; // r8
  __int64 v123; // rdx
  __int64 v124; // rcx
  __int64 v125; // rax
  __int64 v126; // rdx
  __int64 v127; // r8
  __int64 v128; // r9
  __int64 v129; // rdx
  __int64 v130; // rcx
  __int64 v131; // r8
  __int64 v132; // r9
  __int64 v133; // rdx
  __int64 v134; // r8
  __int64 v135; // r9
  int v136; // edx
  int v137; // ecx
  __int64 v138; // r8
  __int64 v139; // r8
  __int64 v140; // r9
  int v141; // edx
  int v142; // ecx
  __int64 v143; // r8
  int v144; // edx
  int v145; // ecx
  __int64 v146; // r8
  __int64 v147; // r9
  __int64 v148; // rdx
  __int64 v149; // rcx
  __int64 v150; // r8
  __int64 v151; // r9
  int v152; // edx
  int v153; // ecx
  __int64 v154; // r8
  int v155; // edx
  __int64 v156; // rcx
  __int64 v157; // r8
  __int16 v158; // bx
  void (__fastcall *v159)(__int64, _QWORD); // rdi
  Gre::Base *v160; // rcx
  unsigned int RemoteDeviceCount; // eax
  __int64 v162; // rcx
  int v163; // edx
  int v164; // ecx
  __int64 v165; // r8
  __int64 v166; // rdx
  __int64 v167; // rcx
  PVOID *Object; // [rsp+20h] [rbp-368h]
  PVOID *Objecta; // [rsp+20h] [rbp-368h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-360h]
  __int64 v171; // [rsp+38h] [rbp-350h]
  __int64 v172; // [rsp+48h] [rbp-340h]
  char *v173; // [rsp+60h] [rbp-328h]
  int v174; // [rsp+68h] [rbp-320h] BYREF
  PVOID v175; // [rsp+70h] [rbp-318h] BYREF
  unsigned __int16 v176; // [rsp+78h] [rbp-310h]
  int v177; // [rsp+7Ch] [rbp-30Ch]
  int v178; // [rsp+80h] [rbp-308h]
  int v179; // [rsp+84h] [rbp-304h]
  int v180; // [rsp+88h] [rbp-300h]
  int v181; // [rsp+8Ch] [rbp-2FCh]
  int v182; // [rsp+90h] [rbp-2F8h]
  int v183; // [rsp+94h] [rbp-2F4h]
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v184; // [rsp+98h] [rbp-2F0h]
  char v185[8]; // [rsp+A0h] [rbp-2E8h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v186; // [rsp+A8h] [rbp-2E0h] BYREF
  _DWORD *v187; // [rsp+B0h] [rbp-2D8h]
  _BYTE Destination[320]; // [rsp+C0h] [rbp-2C8h] BYREF
  _BYTE v189[32]; // [rsp+200h] [rbp-188h] BYREF
  __int64 v190; // [rsp+220h] [rbp-168h]
  __int64 v191; // [rsp+228h] [rbp-160h]
  __int64 v192; // [rsp+230h] [rbp-158h]
  __int64 v193; // [rsp+238h] [rbp-150h]
  __int64 v194; // [rsp+240h] [rbp-148h]
  __int128 v195; // [rsp+250h] [rbp-138h]
  __int128 v196; // [rsp+260h] [rbp-128h]
  __int128 v197; // [rsp+270h] [rbp-118h]
  __int128 v198; // [rsp+280h] [rbp-108h]
  char v199[58]; // [rsp+290h] [rbp-F8h] BYREF
  __int128 v200; // [rsp+2CAh] [rbp-BEh]
  __int16 v201; // [rsp+2DAh] [rbp-AEh]
  __int128 v202; // [rsp+2DCh] [rbp-ACh]
  int v203; // [rsp+2ECh] [rbp-9Ch]
  int v204; // [rsp+2F0h] [rbp-98h]
  int v205; // [rsp+2F4h] [rbp-94h]
  unsigned __int16 v206; // [rsp+308h] [rbp-80h]
  __int64 v207; // [rsp+30Ch] [rbp-7Ch]
  int v208; // [rsp+314h] [rbp-74h]
  int v209; // [rsp+318h] [rbp-70h]
  int v210; // [rsp+31Ch] [rbp-6Ch]
  int v211; // [rsp+324h] [rbp-64h]
  GUID v212; // [rsp+340h] [rbp-48h] BYREF

  v187 = Source;
  v2 = 0;
  v185[0] = 0;
  v212 = 0LL;
  EtwActivityIdControl(3u, &v212);
  DisplayScenarioContextEnsureAndAssociate((__int64)&v212, 22LL, 0LL, (__int64)&v186, (__int64)v185);
  v184 = v186;
  v181 = 0;
  v3 = 0;
  v177 = 0;
  v178 = 0;
  v182 = *(_DWORD *)(W32GetUserSessionState(v5, v4, v6) + 17304) + 1;
  v180 = 0;
  v179 = 0;
  UserSessionState = W32GetUserSessionState(v8, v7, v9);
  v176 = *(_WORD *)(UserSessionState + 70120);
  memset_0(v189, 0, 0x140uLL);
  v174 = 0;
  v173 = 0LL;
  *(_QWORD *)&v212.Data1 = 0LL;
  RemoteContext = GreGetRemoteContext();
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
  {
    v2 = WPP_GLOBAL_Control->Level >= 4u;
  }
  v14 = &WPP_RECORDER_INITIALIZED;
  v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v2 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v16 = W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, v11, v12);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v2,
      v15,
      *(void **)(v16 + 70528),
      4u,
      3u,
      0x10u,
      &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
  }
  v17 = *(_QWORD *)(W32GetUserGdiSessionState(v14) + 40);
  if ( PsGetCurrentProcess(v19, v18, v20, v21) != v17 )
  {
    CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v185);
    return 3221225506LL;
  }
  v26 = W32GetUserSessionState(v23, v22, v24);
  *(_DWORD *)(v26 + 70304) |= 0x20u;
  memset_0(Destination, 0, sizeof(Destination));
  RtlCopyFromUser(Destination, Source, 0x140uLL);
  v27 = v189;
  v28 = Destination;
  v29 = 2LL;
  do
  {
    *v27 = *v28;
    v27[1] = v28[1];
    v27[2] = v28[2];
    v27[3] = v28[3];
    v27[4] = v28[4];
    v27[5] = v28[5];
    v27[6] = v28[6];
    v27 += 8;
    *(v27 - 1) = v28[7];
    v28 += 8;
    --v29;
  }
  while ( v29 );
  *v27 = *v28;
  v27[1] = v28[1];
  v27[2] = v28[2];
  v27[3] = v28[3];
  if ( *(_DWORD *)(UserSessionState + 70220) )
  {
    v30 = -1073741823;
LABEL_16:
    CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v185);
    return (unsigned int)v30;
  }
  SetConsoleSwitchInProgress(1LL);
  SetMouseTrails(0);
  *(_QWORD *)(UserSessionState + 70296) = UserSessionState + 70320;
  v30 = PopulateUMKMHandlePair(v192, UserSessionState + 70008);
  if ( v30 < 0 )
  {
    goto LABEL_16;
  }
  v31 = PopulateUMKMHandlePair(v193, UserSessionState + 70024);
  v35 = v31;
  if ( v31 < 0 )
  {
    v30 = v31;
    goto LABEL_16;
  }
  v36 = v187;
  *(_DWORD *)(UserSessionState + 70000) = v187[5];
  *(_DWORD *)(UserSessionState + 70004) = v36[6];
  *(_QWORD *)(UserSessionState + 69992) = v190;
  *(_QWORD *)(UserSessionState + 70040) = v191;
  *(_QWORD *)(UserSessionState + 70056) = v194;
  *(_QWORD *)(UserSessionState + 70208) = v207;
  *(_DWORD *)(UserSessionState + 70216) = v208;
  v37 = v204;
  *(_DWORD *)(W32GetUserSessionState(v33, v32, v34) + 17280) = v37;
  v38 = v205;
  *(_DWORD *)(W32GetUserSessionState(v40, v39, v41) + 15044) = v38;
  v183 = *(_DWORD *)(UserSessionState + 69976);
  *(_DWORD *)(UserSessionState + 69976) = v211;
  *(_DWORD *)(RemoteContext + 64) = v211;
  *(_QWORD *)(UserSessionState + 70064) = *((_QWORD *)v36 + 38);
  *(_DWORD *)(UserSessionState + 70072) = v36[78];
  *(_OWORD *)(UserSessionState + 70076) = *(_OWORD *)((char *)v36 + 162);
  *(_OWORD *)(UserSessionState + 70092) = *(_OWORD *)((char *)v36 + 178);
  *(_QWORD *)(UserSessionState + 70108) = *(_QWORD *)((char *)v36 + 194);
  v45 = W32GetUserSessionState(v43, v42, v44);
  *(_OWORD *)(v45 + 65248) = v195;
  *(_OWORD *)(v45 + 65264) = v196;
  *(_OWORD *)(v45 + 65280) = v197;
  *(_OWORD *)(v45 + 65296) = v198;
  *(_OWORD *)(v45 + 64688) = v200;
  *(_WORD *)(v45 + 64704) = v201;
  *(_OWORD *)(v45 + 64708) = v202;
  *(_DWORD *)(v45 + 64724) = v203;
  v46 = wcschr((const wchar_t *)(v45 + 65248), 0x23u);
  if ( v46 )
  {
    *v46 = 0;
  }
  if ( !IsRemoteConnection(v48, v47, v49, v50)
    || (LODWORD(HandleInformation) = 0,
        FastGetProfileIntW(0LL, 39LL, (__int64)L"CursorBlinkEnable", 0LL, (__int64)&v174, (__int64)HandleInformation),
        v174) )
  {
    v57 = W32GetUserSessionState(v52, v51, v53);
    *(_DWORD *)(*(_QWORD *)(v57 + 21040) + 2236LL) |= 4u;
  }
  else
  {
    v54 = W32GetUserSessionState(v52, v51, v53);
    *(_DWORD *)(*(_QWORD *)(v54 + 21040) + 2236LL) &= ~4u;
  }
  v58 = *(_WORD **)(RemoteContext + 40);
  if ( !v58 )
  {
    goto LABEL_29;
  }
  v59 = -1LL;
  do
  {
    ++v59;
  }
  while ( v58[v59] );
  *(_QWORD *)&v212.Data1 = v59 + 1;
  v60 = 2 * (v59 + 1);
  v61 = (char *)Win32AllocPoolWithQuotaZInit(v60, 2020897621LL);
  v62 = v61;
  v173 = v61;
  if ( v61 )
  {
    memmove(v61, *(const void **)(RemoteContext + 40), v60);
LABEL_29:
    v63 = *(_QWORD *)(UserSessionState + 70280);
    if ( v63 || (v58 = *(_WORD **)(UserSessionState + 69992)) == 0LL )
    {
      if ( !*(_QWORD *)(UserSessionState + 69992) )
      {
        v68 = *(_QWORD *)(UserSessionState + 70288);
        LODWORD(v172) = 19;
        LODWORD(v171) = 8;
        LODWORD(Object) = *(_DWORD *)(W32GetUserSessionState((_DWORD)v58, v55, v56) + 70004);
        if ( !(unsigned int)GreMultiUserInitSession(
                              RemoteContext,
                              *(_QWORD *)(UserSessionState + 70056),
                              *(_QWORD *)(UserSessionState + 70296),
                              *(unsigned int *)(UserSessionState + 70000),
                              (__int64)Object,
                              v63,
                              v68,
                              v171,
                              (__int64)v199,
                              v172,
                              UserSessionState + 70076) )
        {
          v35 = -1073741823;
        }
      }
    }
    else
    {
      v175 = 0LL;
      v35 = ObReferenceObjectByHandle(v58, 0, 0LL, 0, &v175, 0LL);
      if ( v35 >= 0 )
      {
        v64 = (_FILE_OBJECT *)v175;
        *(_QWORD *)(UserSessionState + 70280) = v175;
        IoGetRelatedDeviceObject(v64);
        v175 = 0LL;
        v35 = ObReferenceObjectByHandle(*(HANDLE *)(UserSessionState + 70056), 0, 0LL, 0, &v175, 0LL);
        v66 = v175;
        *(_QWORD *)(UserSessionState + 70288) = v175;
        if ( v35 >= 0 )
        {
          v67 = *(_QWORD *)(UserSessionState + 70280);
          LODWORD(v172) = 19;
          LODWORD(v171) = 8;
          LODWORD(Objecta) = *(_DWORD *)(W32GetUserSessionState(v65, v55, v56) + 70004);
          if ( !(unsigned int)GreMultiUserInitSession(
                                RemoteContext,
                                *(_QWORD *)(UserSessionState + 70056),
                                *(_QWORD *)(UserSessionState + 70296),
                                *(unsigned int *)(UserSessionState + 70000),
                                (__int64)Objecta,
                                v67,
                                (__int64)v66,
                                v171,
                                (__int64)v199,
                                v172,
                                UserSessionState + 70076) )
          {
            v35 = -1073741823;
          }
        }
      }
    }
    if ( v35 < 0 )
    {
      goto LABEL_80;
    }
    v69 = *(void **)(UserSessionState + 70040);
    if ( v69 )
    {
      v175 = 0LL;
      v35 = ObReferenceObjectByHandle(v69, 0, 0LL, 0, &v175, 0LL);
      *(_QWORD *)(UserSessionState + 70048) = v175;
    }
    if ( v35 < 0 )
    {
      goto LABEL_80;
    }
    if ( *(_DWORD *)(W32GetUserSessionState((_DWORD)v69, v55, v56) + 70272) )
    {
      xxxRemoteStopScreenUpdates(v71, v70, v72);
    }
    v73 = *(_WORD *)(UserSessionState + 70416);
    if ( v206 == v73 || !v73 )
    {
      goto LABEL_54;
    }
    if ( !v173 || (unsigned int)GreMultiUserSetDisplayDriverName(RemoteContext, v212.Data1 - 1, v173) )
    {
      v74 = *(_WORD *)(UserSessionState + 70120);
      v75 = W32GetUserSessionState(v71, v70, v72);
      v35 = xxxRemoteSetDisconnectDisplayMode(*(struct tagDESKTOP **)(v75 + 20312), v74, v184);
      if ( v35 < 0 )
      {
        goto LABEL_80;
      }
      if ( v187[72] )
      {
        DrvCloseRemoteGraphicsDevices();
      }
      if ( !v173 || (unsigned int)GreMultiUserSetDisplayDriverName(RemoteContext, 8, v199) )
      {
LABEL_54:
        SetProtocolType(v206);
        if ( !*(_WORD *)(W32GetUserSessionState(v77, v76, v78) + 70120) )
        {
          DrvNotifySessionStateChange(3LL);
        }
        v179 = 1;
        if ( (unsigned int)UserRemoteConnectedSessionUsingXddm() )
        {
          if ( *(_WORD *)(UserSessionState + 70120) == *(_WORD *)(UserSessionState + 70416) )
          {
            v82 = GreDrvReconnect((Gre::Base *)RemoteContext);
            v83 = v181;
          }
          else
          {
            v83 = 1;
            v82 = GreDrvConnect(RemoteContext);
          }
          v35 = v82;
          v3 = v82 >= 0;
        }
        else
        {
          v83 = 1;
          if ( !*(_WORD *)(W32GetUserSessionState(v80, v79, v81) + 70120) )
          {
            v35 = DrvOpenLocalGraphicsDevices(0LL);
            if ( v35 < 0 )
            {
              goto LABEL_80;
            }
            v178 = 1;
          }
        }
        v180 = 1;
        v84 = DrvSetGraphicsDevices((__int64)v199);
        v88 = 0LL;
        if ( v84 )
        {
          if ( (v209 || *(_WORD *)(UserSessionState + 70120) != *(_WORD *)(UserSessionState + 70416) || v210)
            && ((v93 = W32GetUserSessionState(0, v85, v86),
                 v35 = 0,
                 !(unsigned int)DrvIsNotUsingGraphicsDevice(*(_QWORD *)(*(_QWORD *)(v93 + 58104) + 16LL)))
             || (unsigned int)DrvSessionHasAnyGraphicsDevice())
            && (DispBrokerUpdateKernelDisplayPolicies(),
                v97 = W32GetUserSessionState(v95, v94, v96),
                LOBYTE(HandleInformation) = 0,
                v35 = xxxUserSetDisplayConfig(
                        0LL,
                        0LL,
                        v210 != 0 ? 2447 : 2191,
                        2050LL,
                        *(_QWORD *)(v97 + 20320),
                        (__int64)HandleInformation,
                        0LL,
                        0LL,
                        0LL,
                        (__int64)v184,
                        0LL),
                v85 = 0LL,
                v35 < 0) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
              || (v98 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v98 = 0;
            }
            v99 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v98 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v100 = W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, 0, v86);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v98,
                v99,
                *(void **)(v100 + 70528),
                4u,
                3u,
                0x11u,
                &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
            }
          }
          else
          {
            if ( IsRemoteConnection(v88, v85, v86, v87) )
            {
              if ( v83 )
              {
                v115 = W32GetUserSessionState(v113, v112, v114);
                LODWORD(HandleInformation) = 8;
                v116 = 2;
                if ( !(unsigned int)DrvEscapeRemoteDrivers(
                                      *(_QWORD *)(*(_QWORD *)(v115 + 58104) + 16LL),
                                      *(unsigned __int16 *)(UserSessionState + 70120),
                                      *(_QWORD *)(RemoteContext + 40),
                                      2LL,
                                      *(_QWORD *)(UserSessionState + 70312),
                                      (__int64)HandleInformation) )
                {
                  v35 = -1073741823;
                }
              }
              else
              {
                v116 = 2;
              }
              AttachInputDevices(0, v112, v114);
            }
            else
            {
              if ( *(_WORD *)(UserSessionState + 70416) )
              {
                RemoveInputDevices(v113, v112, v114);
              }
              AttachInputDevices(1, v112, v114);
              xxxUserReinitializeAutoRotation(v121, v120, v122);
              UserSessionSwitchLeaveCrit(v124, v123);
              RegisterCDROMNotify();
              v177 = 1;
              EnterCrit(1LL, 0LL);
              v116 = 2;
            }
            v125 = W32GetUserSessionState(v118, v117, v119);
            RemoteRedrawScreen((void **)(v125 + 20320), v126, v127, v128);
            InitKeyboard(v130, v129, v131, v132);
            UpdateKeyLights(0LL);
            SetPointer(1LL, v133, v134, v135);
            *(_DWORD *)(W32GetUserSessionState(v137, v136, v138) + 37516) = 9;
            TransitionCursorSuppressionState(10LL, 0LL, v139, v140);
            if ( *(_DWORD *)(W32GetUserSessionState(v142, v141, v143) + 37516) == 1
              || *(_DWORD *)(W32GetUserSessionState(v145, v144, v146) + 37516) == 5 )
            {
              v116 = *(_DWORD *)(W32GetUserSessionState(v145, v144, v146) + 37516);
            }
            TransitionCursorSuppressionState(v116, 0LL, v146, v147);
            SetConnectedState(1LL, *(unsigned int *)(UserSessionState + 70128));
            if ( !IsRemoteConnection(v149, v148, v150, v151)
              || (LODWORD(HandleInformation) = 0,
                  FastGetProfileIntW(
                    0LL,
                    39LL,
                    (__int64)L"CursorBlinkEnable",
                    0LL,
                    (__int64)&v174,
                    (__int64)HandleInformation),
                  v174) )
            {
              v156 = *(_QWORD *)(W32GetUserSessionState(v153, v152, v154) + 21040);
              *(_DWORD *)(v156 + 2236) |= 4u;
            }
            else
            {
              v156 = *(_QWORD *)(W32GetUserSessionState(v153, v152, v154) + 21040);
              *(_DWORD *)(v156 + 2236) &= ~4u;
            }
            v158 = *(_WORD *)(W32GetUserSessionState(v156, v155, v157) + 70120);
            v159 = *(void (__fastcall **)(__int64, _QWORD))(DxDdGetDxgkWin32kInterface() + 384);
            RemoteDeviceCount = DrvGetRemoteDeviceCount(v160);
            LOBYTE(v162) = v158 == 0;
            v159(v162, RemoteDeviceCount);
            LOBYTE(v166) = *(_WORD *)(W32GetUserSessionState(v164, v163, v165) + 70120) == 0;
            LOBYTE(v167) = 1;
            CitSessionConnectChange(v167, v166);
          }
          goto LABEL_80;
        }
        if ( *(_DWORD *)(UserSessionState + 70272) )
        {
          v89 = W32GetUserSessionState(0, v85, v86);
          RemoteRedrawScreen((void **)(v89 + 20320), v90, v91, v92);
        }
      }
    }
    v35 = -1073741823;
LABEL_80:
    v62 = v173;
    goto LABEL_81;
  }
  v35 = -1073741801;
LABEL_81:
  SetMouseTrails(v182);
  v104 = v35 == 0;
  if ( v35 < 0 )
  {
    if ( v3 )
    {
      GreDrvDisconnect((Gre::Base *)RemoteContext);
    }
    v104 = v35 == 0;
  }
  if ( v104 && !*(_WORD *)(W32GetUserSessionState(v102, v101, v103) + 70120) )
  {
    CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
    RtlSetActiveConsoleId(CurrentWin32kSessionId);
  }
  if ( !*(_WORD *)(W32GetUserSessionState(v102, v101, v103) + 70120) )
  {
    DrvNotifySessionStateChange(4LL);
  }
  if ( v35 < 0 )
  {
    CleanupRemoteHandles(RemoteContext);
  }
  SetConsoleSwitchInProgress(0LL);
  DxgkEngNotifyDisplayChange(0LL);
  if ( v35 < 0 )
  {
    v110 = v183;
    *(_DWORD *)(UserSessionState + 69976) = v183;
    *(_DWORD *)(RemoteContext + 64) = v110;
    if ( v177 )
    {
      UnregisterDeviceClassNotifications(v107, v106, v108);
    }
    if ( v178 )
    {
      DrvCloseGraphicsDevices(1LL);
    }
    if ( v179 )
    {
      SetProtocolType(v176);
    }
    if ( v180 )
    {
      DrvSetGraphicsDevices((__int64)v199);
    }
  }
  if ( v62 )
  {
    Win32FreePool(v62);
  }
  if ( !v35 && IsRemoteConnection(v107, v106, v108, v109) )
  {
    v111 = W32GetUserSessionState(v107, v106, v108);
    LODWORD(HandleInformation) = 0;
    DrvEscapeRemoteDrivers(
      *(_QWORD *)(*(_QWORD *)(v111 + 58104) + 16LL),
      *(unsigned __int16 *)(UserSessionState + 70120),
      *(_QWORD *)(RemoteContext + 40),
      6LL,
      0LL,
      (__int64)HandleInformation);
  }
  DrvOcclusionStateChangeNotify(v107, v106, v108, v109);
  DispBrokerAsyncSessionStateChanged((__int64)v184);
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v185);
  return (unsigned int)v35;
}
