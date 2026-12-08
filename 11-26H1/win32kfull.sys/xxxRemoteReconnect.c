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
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 UserSessionState; // r14
  __int64 v9; // rdx
  __int64 RemoteContext; // r13
  unsigned int *v11; // rcx
  char v12; // di
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v22; // rax
  _OWORD *v23; // rax
  _OWORD *v24; // rcx
  __int64 v25; // rdx
  int v26; // edi
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rcx
  int v30; // esi
  _DWORD *v31; // rdi
  int v32; // ebx
  int v33; // ebx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rax
  wchar_t *v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rax
  _WORD *v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rbx
  char *v50; // rax
  char *v51; // rdi
  __int64 v52; // rdi
  _FILE_OBJECT *v53; // rcx
  __int64 v54; // rcx
  PVOID v55; // rdi
  __int64 v56; // rbx
  __int64 v57; // rbx
  void *v58; // rcx
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int16 v61; // ax
  unsigned __int16 v62; // bx
  __int64 v63; // rax
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // rdx
  __int64 v67; // rcx
  int v68; // eax
  int v69; // ebx
  int v70; // eax
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // rax
  __int64 v74; // rdx
  __int64 v75; // rax
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // rax
  char v79; // bl
  char v80; // di
  __int64 v81; // rax
  __int64 v82; // rdx
  __int64 v83; // rcx
  bool v84; // zf
  unsigned int CurrentWin32kSessionId; // eax
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // r8
  __int64 v89; // r9
  int v90; // eax
  __int64 v91; // rax
  __int64 v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // rax
  unsigned int v95; // ebx
  __int64 v96; // rdx
  __int64 v97; // rcx
  __int64 v98; // rdx
  __int64 v99; // rcx
  __int64 v100; // rdx
  __int64 v101; // rcx
  __int64 v102; // rax
  __int64 v103; // rdx
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // rdx
  __int64 v107; // rcx
  __int64 v108; // rdx
  __int64 v109; // rcx
  __int64 v110; // rdx
  __int64 v111; // rcx
  __int64 v112; // rdx
  __int64 v113; // rcx
  __int64 v114; // rdx
  __int64 v115; // rcx
  __int64 v116; // rdx
  __int64 v117; // rcx
  __int16 v118; // bx
  void (__fastcall *v119)(__int64, _QWORD); // rdi
  Gre::Base *v120; // rcx
  unsigned int RemoteDeviceCount; // eax
  __int64 v122; // rcx
  __int64 v123; // rdx
  __int64 v124; // rcx
  __int64 v125; // rdx
  __int64 v126; // rcx
  PVOID *Object; // [rsp+20h] [rbp-368h]
  PVOID *Objecta; // [rsp+20h] [rbp-368h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-360h]
  __int64 v130; // [rsp+38h] [rbp-350h]
  __int64 v131; // [rsp+48h] [rbp-340h]
  char *v132; // [rsp+60h] [rbp-328h]
  int v133; // [rsp+68h] [rbp-320h] BYREF
  PVOID v134; // [rsp+70h] [rbp-318h] BYREF
  unsigned __int16 v135; // [rsp+78h] [rbp-310h]
  int v136; // [rsp+7Ch] [rbp-30Ch]
  int v137; // [rsp+80h] [rbp-308h]
  int v138; // [rsp+84h] [rbp-304h]
  int v139; // [rsp+88h] [rbp-300h]
  int v140; // [rsp+8Ch] [rbp-2FCh]
  int v141; // [rsp+90h] [rbp-2F8h]
  int v142; // [rsp+94h] [rbp-2F4h]
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v143; // [rsp+98h] [rbp-2F0h]
  char v144[8]; // [rsp+A0h] [rbp-2E8h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v145; // [rsp+A8h] [rbp-2E0h] BYREF
  _DWORD *v146; // [rsp+B0h] [rbp-2D8h]
  _BYTE Destination[320]; // [rsp+C0h] [rbp-2C8h] BYREF
  _BYTE v148[32]; // [rsp+200h] [rbp-188h] BYREF
  __int64 v149; // [rsp+220h] [rbp-168h]
  __int64 v150; // [rsp+228h] [rbp-160h]
  __int64 v151; // [rsp+230h] [rbp-158h]
  __int64 v152; // [rsp+238h] [rbp-150h]
  __int64 v153; // [rsp+240h] [rbp-148h]
  __int128 v154; // [rsp+250h] [rbp-138h]
  __int128 v155; // [rsp+260h] [rbp-128h]
  __int128 v156; // [rsp+270h] [rbp-118h]
  __int128 v157; // [rsp+280h] [rbp-108h]
  char v158[58]; // [rsp+290h] [rbp-F8h] BYREF
  __int128 v159; // [rsp+2CAh] [rbp-BEh]
  __int16 v160; // [rsp+2DAh] [rbp-AEh]
  __int128 v161; // [rsp+2DCh] [rbp-ACh]
  int v162; // [rsp+2ECh] [rbp-9Ch]
  int v163; // [rsp+2F0h] [rbp-98h]
  int v164; // [rsp+2F4h] [rbp-94h]
  unsigned __int16 v165; // [rsp+308h] [rbp-80h]
  __int64 v166; // [rsp+30Ch] [rbp-7Ch]
  int v167; // [rsp+314h] [rbp-74h]
  int v168; // [rsp+318h] [rbp-70h]
  int v169; // [rsp+31Ch] [rbp-6Ch]
  int v170; // [rsp+324h] [rbp-64h]
  GUID v171; // [rsp+340h] [rbp-48h] BYREF

  v146 = Source;
  v2 = 0;
  v144[0] = 0;
  v171 = 0LL;
  EtwActivityIdControl(3u, &v171);
  DisplayScenarioContextEnsureAndAssociate((__int64)&v171, 22LL, 0LL, (__int64)&v145, (__int64)v144);
  v143 = v145;
  v140 = 0;
  v3 = 0;
  v136 = 0;
  v137 = 0;
  v141 = *(_DWORD *)(W32GetUserSessionState(v5, v4) + 17304) + 1;
  v139 = 0;
  v138 = 0;
  UserSessionState = W32GetUserSessionState(v7, v6);
  v135 = *(_WORD *)(UserSessionState + 70120);
  memset_0(v148, 0, 0x140uLL);
  v133 = 0;
  v132 = 0LL;
  *(_QWORD *)&v171.Data1 = 0LL;
  RemoteContext = GreGetRemoteContext();
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
  {
    v2 = WPP_GLOBAL_Control->Level >= 4u;
  }
  v11 = &WPP_RECORDER_INITIALIZED;
  v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v2 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v13 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v9);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v2,
      v12,
      *(void **)(v13 + 70528),
      4u,
      3u,
      0x10u,
      &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
  }
  v14 = *(_QWORD *)(W32GetUserGdiSessionState(v11) + 40);
  if ( PsGetCurrentProcess(v16, v15, v17, v18) != v14 )
  {
    CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v144);
    return 3221225506LL;
  }
  v22 = W32GetUserSessionState(v20, v19);
  *(_DWORD *)(v22 + 70304) |= 0x20u;
  memset_0(Destination, 0, sizeof(Destination));
  RtlCopyFromUser(Destination, Source, 0x140uLL);
  v23 = v148;
  v24 = Destination;
  v25 = 2LL;
  do
  {
    *v23 = *v24;
    v23[1] = v24[1];
    v23[2] = v24[2];
    v23[3] = v24[3];
    v23[4] = v24[4];
    v23[5] = v24[5];
    v23[6] = v24[6];
    v23 += 8;
    *(v23 - 1) = v24[7];
    v24 += 8;
    --v25;
  }
  while ( v25 );
  *v23 = *v24;
  v23[1] = v24[1];
  v23[2] = v24[2];
  v23[3] = v24[3];
  if ( *(_DWORD *)(UserSessionState + 70220) )
  {
    v26 = -1073741823;
LABEL_16:
    CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v144);
    return (unsigned int)v26;
  }
  SetConsoleSwitchInProgress(1LL);
  SetMouseTrails(0);
  *(_QWORD *)(UserSessionState + 70296) = UserSessionState + 70320;
  v26 = PopulateUMKMHandlePair(v151, UserSessionState + 70008);
  if ( v26 < 0 )
  {
    goto LABEL_16;
  }
  v27 = PopulateUMKMHandlePair(v152, UserSessionState + 70024);
  v30 = v27;
  if ( v27 < 0 )
  {
    v26 = v27;
    goto LABEL_16;
  }
  v31 = v146;
  *(_DWORD *)(UserSessionState + 70000) = v146[5];
  *(_DWORD *)(UserSessionState + 70004) = v31[6];
  *(_QWORD *)(UserSessionState + 69992) = v149;
  *(_QWORD *)(UserSessionState + 70040) = v150;
  *(_QWORD *)(UserSessionState + 70056) = v153;
  *(_QWORD *)(UserSessionState + 70208) = v166;
  *(_DWORD *)(UserSessionState + 70216) = v167;
  v32 = v163;
  *(_DWORD *)(W32GetUserSessionState(v29, v28) + 17280) = v32;
  v33 = v164;
  *(_DWORD *)(W32GetUserSessionState(v35, v34) + 15044) = v33;
  v142 = *(_DWORD *)(UserSessionState + 69976);
  *(_DWORD *)(UserSessionState + 69976) = v170;
  *(_DWORD *)(RemoteContext + 64) = v170;
  *(_QWORD *)(UserSessionState + 70064) = *((_QWORD *)v31 + 38);
  *(_DWORD *)(UserSessionState + 70072) = v31[78];
  *(_OWORD *)(UserSessionState + 70076) = *(_OWORD *)((char *)v31 + 162);
  *(_OWORD *)(UserSessionState + 70092) = *(_OWORD *)((char *)v31 + 178);
  *(_QWORD *)(UserSessionState + 70108) = *(_QWORD *)((char *)v31 + 194);
  v38 = W32GetUserSessionState(v37, v36);
  *(_OWORD *)(v38 + 65248) = v154;
  *(_OWORD *)(v38 + 65264) = v155;
  *(_OWORD *)(v38 + 65280) = v156;
  *(_OWORD *)(v38 + 65296) = v157;
  *(_OWORD *)(v38 + 64688) = v159;
  *(_WORD *)(v38 + 64704) = v160;
  *(_OWORD *)(v38 + 64708) = v161;
  *(_DWORD *)(v38 + 64724) = v162;
  v39 = wcschr((const wchar_t *)(v38 + 65248), 0x23u);
  if ( v39 )
  {
    *v39 = 0;
  }
  if ( !IsRemoteConnection(v41, v40)
    || (LODWORD(HandleInformation) = 0,
        FastGetProfileIntW(0LL, 39LL, (__int64)L"CursorBlinkEnable", 0LL, (__int64)&v133, (__int64)HandleInformation),
        v133) )
  {
    v46 = W32GetUserSessionState(v43, v42);
    *(_DWORD *)(*(_QWORD *)(v46 + 21040) + 2236LL) |= 4u;
  }
  else
  {
    v44 = W32GetUserSessionState(v43, v42);
    *(_DWORD *)(*(_QWORD *)(v44 + 21040) + 2236LL) &= ~4u;
  }
  v47 = *(_WORD **)(RemoteContext + 40);
  if ( !v47 )
  {
    goto LABEL_29;
  }
  v48 = -1LL;
  do
  {
    ++v48;
  }
  while ( v47[v48] );
  *(_QWORD *)&v171.Data1 = v48 + 1;
  v49 = 2 * (v48 + 1);
  v50 = (char *)Win32AllocPoolWithQuotaZInit(v49, 2020897621LL);
  v51 = v50;
  v132 = v50;
  if ( v50 )
  {
    memmove(v50, *(const void **)(RemoteContext + 40), v49);
LABEL_29:
    v52 = *(_QWORD *)(UserSessionState + 70280);
    if ( v52 || (v47 = *(_WORD **)(UserSessionState + 69992)) == 0LL )
    {
      if ( !*(_QWORD *)(UserSessionState + 69992) )
      {
        v57 = *(_QWORD *)(UserSessionState + 70288);
        LODWORD(v131) = 19;
        LODWORD(v130) = 8;
        LODWORD(Object) = *(_DWORD *)(W32GetUserSessionState(v47, v45) + 70004);
        if ( !(unsigned int)GreMultiUserInitSession(
                              RemoteContext,
                              *(_QWORD *)(UserSessionState + 70056),
                              *(_QWORD *)(UserSessionState + 70296),
                              *(unsigned int *)(UserSessionState + 70000),
                              (__int64)Object,
                              v52,
                              v57,
                              v130,
                              (__int64)v158,
                              v131,
                              UserSessionState + 70076) )
        {
          v30 = -1073741823;
        }
      }
    }
    else
    {
      v134 = 0LL;
      v30 = ObReferenceObjectByHandle(v47, 0, 0LL, 0, &v134, 0LL);
      if ( v30 >= 0 )
      {
        v53 = (_FILE_OBJECT *)v134;
        *(_QWORD *)(UserSessionState + 70280) = v134;
        IoGetRelatedDeviceObject(v53);
        v134 = 0LL;
        v30 = ObReferenceObjectByHandle(*(HANDLE *)(UserSessionState + 70056), 0, 0LL, 0, &v134, 0LL);
        v55 = v134;
        *(_QWORD *)(UserSessionState + 70288) = v134;
        if ( v30 >= 0 )
        {
          v56 = *(_QWORD *)(UserSessionState + 70280);
          LODWORD(v131) = 19;
          LODWORD(v130) = 8;
          LODWORD(Objecta) = *(_DWORD *)(W32GetUserSessionState(v54, v45) + 70004);
          if ( !(unsigned int)GreMultiUserInitSession(
                                RemoteContext,
                                *(_QWORD *)(UserSessionState + 70056),
                                *(_QWORD *)(UserSessionState + 70296),
                                *(unsigned int *)(UserSessionState + 70000),
                                (__int64)Objecta,
                                v56,
                                (__int64)v55,
                                v130,
                                (__int64)v158,
                                v131,
                                UserSessionState + 70076) )
          {
            v30 = -1073741823;
          }
        }
      }
    }
    if ( v30 < 0 )
    {
      goto LABEL_80;
    }
    v58 = *(void **)(UserSessionState + 70040);
    if ( v58 )
    {
      v134 = 0LL;
      v30 = ObReferenceObjectByHandle(v58, 0, 0LL, 0, &v134, 0LL);
      *(_QWORD *)(UserSessionState + 70048) = v134;
    }
    if ( v30 < 0 )
    {
      goto LABEL_80;
    }
    if ( *(_DWORD *)(W32GetUserSessionState(v58, v45) + 70272) )
    {
      xxxRemoteStopScreenUpdates(v60, v59);
    }
    v61 = *(_WORD *)(UserSessionState + 70416);
    if ( v165 == v61 || !v61 )
    {
      goto LABEL_54;
    }
    if ( !v132 || (unsigned int)GreMultiUserSetDisplayDriverName(RemoteContext, v171.Data1 - 1, v132) )
    {
      v62 = *(_WORD *)(UserSessionState + 70120);
      v63 = W32GetUserSessionState(v60, v59);
      v30 = xxxRemoteSetDisconnectDisplayMode(*(struct tagDESKTOP **)(v63 + 20312), v62, v143);
      if ( v30 < 0 )
      {
        goto LABEL_80;
      }
      if ( v146[72] )
      {
        DrvCloseRemoteGraphicsDevices();
      }
      if ( !v132 || (unsigned int)GreMultiUserSetDisplayDriverName(RemoteContext, 8, v158) )
      {
LABEL_54:
        SetProtocolType(v165);
        if ( !*(_WORD *)(W32GetUserSessionState(v65, v64) + 70120) )
        {
          DrvNotifySessionStateChange(3LL);
        }
        v138 = 1;
        if ( (unsigned int)UserRemoteConnectedSessionUsingXddm() )
        {
          if ( *(_WORD *)(UserSessionState + 70120) == *(_WORD *)(UserSessionState + 70416) )
          {
            v68 = GreDrvReconnect((Gre::Base *)RemoteContext);
            v69 = v140;
          }
          else
          {
            v69 = 1;
            v68 = GreDrvConnect(RemoteContext);
          }
          v30 = v68;
          v3 = v68 >= 0;
        }
        else
        {
          v69 = 1;
          if ( !*(_WORD *)(W32GetUserSessionState(v67, v66) + 70120) )
          {
            v30 = DrvOpenLocalGraphicsDevices(0LL);
            if ( v30 < 0 )
            {
              goto LABEL_80;
            }
            v137 = 1;
          }
        }
        v139 = 1;
        v70 = DrvSetGraphicsDevices((__int64)v158);
        v72 = 0LL;
        if ( v70 )
        {
          if ( (v168 || *(_WORD *)(UserSessionState + 70120) != *(_WORD *)(UserSessionState + 70416) || v169)
            && ((v75 = W32GetUserSessionState(0LL, v71),
                 v30 = 0,
                 !(unsigned int)DrvIsNotUsingGraphicsDevice(*(_QWORD *)(*(_QWORD *)(v75 + 58104) + 16LL)))
             || (unsigned int)DrvSessionHasAnyGraphicsDevice())
            && (DispBrokerUpdateKernelDisplayPolicies(),
                v78 = W32GetUserSessionState(v77, v76),
                LOBYTE(HandleInformation) = 0,
                v30 = xxxUserSetDisplayConfig(
                        0LL,
                        0LL,
                        v169 != 0 ? 2447 : 2191,
                        2050LL,
                        *(_QWORD *)(v78 + 20320),
                        (__int64)HandleInformation,
                        0LL,
                        0LL,
                        0LL,
                        (__int64)v143,
                        0LL),
                v71 = 0LL,
                v30 < 0) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
              || (v79 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v79 = 0;
            }
            v80 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v79 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v81 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, 0LL);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v79,
                v80,
                *(void **)(v81 + 70528),
                4u,
                3u,
                0x11u,
                &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
            }
          }
          else
          {
            if ( IsRemoteConnection(v72, v71) )
            {
              if ( v69 )
              {
                v94 = W32GetUserSessionState(v93, v92);
                LODWORD(HandleInformation) = 8;
                v95 = 2;
                if ( !(unsigned int)DrvEscapeRemoteDrivers(
                                      *(_QWORD *)(*(_QWORD *)(v94 + 58104) + 16LL),
                                      *(unsigned __int16 *)(UserSessionState + 70120),
                                      *(_QWORD *)(RemoteContext + 40),
                                      2LL,
                                      *(_QWORD *)(UserSessionState + 70312),
                                      (__int64)HandleInformation) )
                {
                  v30 = -1073741823;
                }
              }
              else
              {
                v95 = 2;
              }
              AttachInputDevices(0LL, v92);
            }
            else
            {
              if ( *(_WORD *)(UserSessionState + 70416) )
              {
                RemoveInputDevices(v93, v92);
              }
              AttachInputDevices(1LL, v92);
              xxxUserReinitializeAutoRotation(v99, v98);
              UserSessionSwitchLeaveCrit(v101, v100);
              RegisterCDROMNotify();
              v136 = 1;
              EnterCrit(1LL, 0LL);
              v95 = 2;
            }
            v102 = W32GetUserSessionState(v97, v96);
            RemoteRedrawScreen((void **)(v102 + 20320), v103);
            InitKeyboard(v105, v104);
            UpdateKeyLights(0LL);
            SetPointer(1LL);
            *(_DWORD *)(W32GetUserSessionState(v107, v106) + 37516) = 9;
            TransitionCursorSuppressionState(10LL, 0LL);
            if ( *(_DWORD *)(W32GetUserSessionState(v109, v108) + 37516) == 1
              || *(_DWORD *)(W32GetUserSessionState(v111, v110) + 37516) == 5 )
            {
              v95 = *(_DWORD *)(W32GetUserSessionState(v111, v110) + 37516);
            }
            TransitionCursorSuppressionState(v95, 0LL);
            SetConnectedState(1LL, *(unsigned int *)(UserSessionState + 70128));
            if ( !IsRemoteConnection(v113, v112)
              || (LODWORD(HandleInformation) = 0,
                  FastGetProfileIntW(
                    0LL,
                    39LL,
                    (__int64)L"CursorBlinkEnable",
                    0LL,
                    (__int64)&v133,
                    (__int64)HandleInformation),
                  v133) )
            {
              v117 = *(_QWORD *)(W32GetUserSessionState(v115, v114) + 21040);
              *(_DWORD *)(v117 + 2236) |= 4u;
            }
            else
            {
              v117 = *(_QWORD *)(W32GetUserSessionState(v115, v114) + 21040);
              *(_DWORD *)(v117 + 2236) &= ~4u;
            }
            v118 = *(_WORD *)(W32GetUserSessionState(v117, v116) + 70120);
            v119 = *(void (__fastcall **)(__int64, _QWORD))(DxDdGetDxgkWin32kInterface() + 384);
            RemoteDeviceCount = DrvGetRemoteDeviceCount(v120);
            LOBYTE(v122) = v118 == 0;
            v119(v122, RemoteDeviceCount);
            LOBYTE(v125) = *(_WORD *)(W32GetUserSessionState(v124, v123) + 70120) == 0;
            LOBYTE(v126) = 1;
            CitSessionConnectChange(v126, v125);
          }
          goto LABEL_80;
        }
        if ( *(_DWORD *)(UserSessionState + 70272) )
        {
          v73 = W32GetUserSessionState(0LL, v71);
          RemoteRedrawScreen((void **)(v73 + 20320), v74);
        }
      }
    }
    v30 = -1073741823;
LABEL_80:
    v51 = v132;
    goto LABEL_81;
  }
  v30 = -1073741801;
LABEL_81:
  SetMouseTrails(v141);
  v84 = v30 == 0;
  if ( v30 < 0 )
  {
    if ( v3 )
    {
      GreDrvDisconnect((Gre::Base *)RemoteContext);
    }
    v84 = v30 == 0;
  }
  if ( v84 && !*(_WORD *)(W32GetUserSessionState(v83, v82) + 70120) )
  {
    CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
    RtlSetActiveConsoleId(CurrentWin32kSessionId);
  }
  if ( !*(_WORD *)(W32GetUserSessionState(v83, v82) + 70120) )
  {
    DrvNotifySessionStateChange(4LL);
  }
  if ( v30 < 0 )
  {
    CleanupRemoteHandles(RemoteContext);
  }
  SetConsoleSwitchInProgress(0LL);
  DxgkEngNotifyDisplayChange(0LL);
  if ( v30 < 0 )
  {
    v90 = v142;
    *(_DWORD *)(UserSessionState + 69976) = v142;
    *(_DWORD *)(RemoteContext + 64) = v90;
    if ( v136 )
    {
      UnregisterDeviceClassNotifications(v87, v86);
    }
    if ( v137 )
    {
      DrvCloseGraphicsDevices(1LL);
    }
    if ( v138 )
    {
      SetProtocolType(v135);
    }
    if ( v139 )
    {
      DrvSetGraphicsDevices((__int64)v158);
    }
  }
  if ( v51 )
  {
    Win32FreePool(v51);
  }
  if ( !v30 && IsRemoteConnection(v87, v86) )
  {
    v91 = W32GetUserSessionState(v87, v86);
    LODWORD(HandleInformation) = 0;
    DrvEscapeRemoteDrivers(
      *(_QWORD *)(*(_QWORD *)(v91 + 58104) + 16LL),
      *(unsigned __int16 *)(UserSessionState + 70120),
      *(_QWORD *)(RemoteContext + 40),
      6LL,
      0LL,
      (__int64)HandleInformation);
  }
  DrvOcclusionStateChangeNotify(v87, v86, v88, v89);
  DispBrokerAsyncSessionStateChanged((__int64)v143);
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v144);
  return (unsigned int)v30;
}
