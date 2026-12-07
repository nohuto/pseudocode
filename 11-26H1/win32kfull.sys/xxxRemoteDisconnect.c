/*
 * XREFs of xxxRemoteDisconnect
 * Callers:
 *     NtUserRemoteDisconnect
 * Callees:
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??1LeaveEnterCrit@@QEAA@XZ
 *     ?xxxRemoteSetDisconnectDisplayMode@@YAJPEAUtagDESKTOP@@GPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     __security_check_cookie
 *     AutoRotationUpdateRegistry
 *     GreDrvDisconnect
 *     GreDxgkPreSessionDisconnected
 *     GreDxgkSessionDisconnected
 *     IsRemoteConnection
 *     memset_0
 *     PowerOffGdi
 *     PowerOnGdi
 *     RemoteRedrawScreen
 *     RemoveInputDevices
 *     UnregisterDeviceClassNotifications
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxRemoteStopScreenUpdates
 */

__int64 xxxRemoteDisconnect()
{
  unsigned int v0; // edi
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v1; // r14
  int v2; // edx
  int v3; // ecx
  __int64 v4; // r8
  __int16 v5; // r13
  __int64 v6; // rcx
  __int64 v7; // r8
  Gre::Base *RemoteContext; // r12
  char v9; // bl
  char v10; // si
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // edx
  int v17; // ecx
  __int64 v18; // r8
  int v19; // edx
  int v20; // ecx
  __int64 v21; // r8
  int v22; // edx
  int v23; // ecx
  __int64 v24; // r8
  int v25; // edx
  int v26; // ecx
  __int64 v27; // r8
  __int64 v28; // rax
  int v29; // edx
  int v30; // ecx
  __int64 v31; // r8
  __int64 v32; // rax
  int v33; // edx
  int v34; // ecx
  __int64 v35; // r8
  int v36; // edx
  int v37; // ecx
  __int64 v38; // r8
  __int64 v39; // rcx
  int v40; // edx
  int v41; // ecx
  __int64 v42; // r8
  int v43; // edx
  int v44; // ecx
  __int64 v45; // r8
  int v46; // edx
  __int64 v47; // rcx
  __int64 v48; // r8
  int v49; // edx
  int v50; // ecx
  int v51; // esi
  __int64 v52; // r8
  int v53; // edx
  __int64 v54; // r8
  int v56; // edx
  int v57; // ecx
  __int64 v58; // r8
  int v59; // edx
  int v60; // ecx
  __int64 v61; // r8
  unsigned __int8 v62; // r15
  Gre::Base *v63; // rcx
  int v64; // edx
  int v65; // ecx
  __int64 v66; // r8
  unsigned __int16 v67; // bx
  int v68; // edx
  int v69; // ecx
  __int64 v70; // r8
  __int64 v71; // rax
  int v72; // edx
  int v73; // ecx
  __int64 v74; // r8
  int v75; // edx
  int v76; // ecx
  __int64 v77; // r8
  int v78; // edx
  int v79; // ecx
  __int64 v80; // r8
  int v81; // edx
  int v82; // ecx
  __int64 v83; // r8
  int v84; // edx
  int v85; // ecx
  __int64 v86; // r8
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // r8
  __int64 v90; // r9
  int v91; // edx
  int v92; // ecx
  __int64 v93; // r8
  int **v94; // rcx
  int v95; // ebx
  int v96; // edx
  __int64 v97; // r8
  int v98; // edx
  int v99; // ecx
  __int64 v100; // r8
  int v101; // edx
  int v102; // ecx
  __int64 v103; // r8
  __int64 UserSessionState; // rax
  int v105; // edx
  int v106; // ecx
  __int64 v107; // r8
  __int64 v108; // rax
  __int64 v109; // rax
  __int64 v110; // rdx
  __int64 v111; // r8
  __int64 v112; // r9
  __int64 v113; // rax
  __int64 v114; // rdx
  __int64 v115; // r8
  __int64 v116; // r9
  _BYTE v117[4]; // [rsp+40h] [rbp-40h] BYREF
  int v118; // [rsp+44h] [rbp-3Ch]
  _BYTE v119[8]; // [rsp+48h] [rbp-38h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v120; // [rsp+50h] [rbp-30h] BYREF
  LARGE_INTEGER Timeout; // [rsp+58h] [rbp-28h] BYREF
  GUID ActivityId; // [rsp+60h] [rbp-20h] BYREF

  v0 = 0;
  v119[0] = 0;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  DisplayScenarioContextEnsureAndAssociate((__int64)&ActivityId, 21LL, 0LL, (__int64)&v120, (__int64)v119);
  v1 = v120;
  Timeout.QuadPart = 0LL;
  v5 = *(_WORD *)(W32GetUserSessionState(v3, v2, v4) + 70120);
  RemoteContext = (Gre::Base *)GreGetRemoteContext();
  v118 = 0;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (v6 = WPP_GLOBAL_Control->Flags[0], (v6 & 4) == 0)
    || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v9 = 0;
  }
  v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(v6, (_DWORD)WPP_GLOBAL_Control, v7);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(UserSessionState + 70528),
      4u,
      3u,
      0xFu,
      &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
  }
  v11 = *(_QWORD *)(W32GetUserGdiSessionState(v6) + 40);
  if ( PsGetCurrentProcess(v13, v12, v14, v15) == v11 )
  {
    if ( *(_DWORD *)(W32GetUserSessionState(v17, v16, v18) + 70124) )
    {
      if ( *(_DWORD *)(W32GetUserSessionState(v20, v19, v21) + 19860) )
      {
        if ( *(_WORD *)(W32GetUserSessionState(v23, v22, v24) + 70120) && !(unsigned int)UserIsWddmConnectedSession() )
        {
          GreDxgkPreSessionDisconnected(0LL);
          GreDxgkSessionDisconnected(0);
        }
        v28 = W32GetUserSessionState(v26, v25, v27);
        *(_DWORD *)(v28 + 70304) |= 0x10u;
        v32 = W32GetUserSessionState(v30, v29, v31);
        memset_0((void *)(v32 + 65248), 0, 0x40uLL);
        if ( !*(_DWORD *)(W32GetUserSessionState(v34, v33, v35) + 70220) )
        {
          if ( !*(_WORD *)(W32GetUserSessionState(v37, v36, v38) + 70120)
            && !*(_DWORD *)(W32GetUserGdiSessionState(v39) + 28) )
          {
            v118 = 1;
            PowerOnGdi((__int64)v1, 1, 4LL);
          }
          SetConsoleSwitchInProgress(1LL);
          if ( !*(_QWORD *)(W32GetUserSessionState(v41, v40, v42) + 64112) )
          {
            Timeout.QuadPart = -3000000000LL;
            LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)v117);
            v108 = W32GetUserSessionState(v106, v105, v107);
            KeWaitForSingleObject(*(PVOID *)(v108 + 63936), WrUserRequest, 0, 0, &Timeout);
            LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)v117);
          }
          if ( *(_QWORD *)(W32GetUserSessionState(v44, v43, v45) + 64112) )
          {
            v51 = xxxRemoteStopScreenUpdates(v47, v46, v48);
            if ( v51 < 0 )
            {
              goto LABEL_15;
            }
            if ( *(_DWORD *)(W32GetUserSessionState(v50, v49, v52) + 70272) )
            {
              v109 = W32GetUserSessionState(v57, v56, v58);
              RemoteRedrawScreen((void **)(v109 + 20320), v110, v111, v112);
            }
            if ( !(unsigned int)UserIsWddmConnectedSession() )
            {
              GreDrvDisconnect(RemoteContext);
              goto LABEL_34;
            }
            v62 = *(_WORD *)(W32GetUserSessionState(v60, v59, v61) + 70120) == 0;
            LOBYTE(v63) = v62;
            GreDxgkPreSessionDisconnected(v63);
            v67 = *(_WORD *)(W32GetUserSessionState(v65, v64, v66) + 70120);
            v71 = W32GetUserSessionState(v69, v68, v70);
            v51 = xxxRemoteSetDisconnectDisplayMode(*(struct tagDESKTOP **)(v71 + 20312), v67, v1);
            GreDxgkSessionDisconnected(v62);
            if ( v51 >= 0 )
            {
              DrvCloseGraphicsDevices(v62);
LABEL_34:
              *(_WORD *)(W32GetUserSessionState(v76, v75, v77) + 70416) = v5;
              if ( !*(_WORD *)(W32GetUserSessionState(v79, v78, v80) + 70416) )
              {
                UnregisterDeviceClassNotifications(v82, v81, v83);
                RemoveInputDevices(v102, v101, v103);
              }
              OPMDestroyAllProtectedOutputs();
              SetConnectedState(0LL, 0LL);
              AutoRotationUpdateRegistry(v85, v84, v86);
              CitSessionConnectChange(0LL, 0LL);
              if ( !v5 )
              {
                DrvSetGraphicsDevices((__int64)L"TSDDD");
              }
              if ( IsRemoteConnection(v88, v87, v89, v90) )
              {
                v94 = *(int ***)(W32GetUserSessionState(v92, v91, v93) + 58104);
                v95 = **v94;
                *(_DWORD *)(W32GetUserSessionState((_DWORD)v94, v96, v97) + 70116) = v95;
                W32GetUserSessionState(v99, v98, v100);
              }
              CleanupRemoteHandles((__int64)RemoteContext);
              goto LABEL_15;
            }
            v113 = W32GetUserSessionState(v73, v72, v74);
            RemoteRedrawScreen((void **)(v113 + 20320), v114, v115, v116);
          }
          else
          {
            v51 = -1073741823;
          }
LABEL_15:
          SetConsoleSwitchInProgress(0LL);
          if ( v51 < 0 && v118 == 1 )
          {
            PowerOffGdi((__int64)v1, v53, v54);
          }
          DispBrokerAsyncSessionStateChanged((__int64)v1);
          if ( v119[0] )
          {
            DisplayScenarioContextDissociate((__int64)&v120);
          }
          return (unsigned int)v51;
        }
        v0 = -1073741267;
      }
      else
      {
        v0 = -1073741823;
      }
    }
    CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v119);
    return v0;
  }
  if ( v119[0] )
  {
    DisplayScenarioContextDissociate((__int64)&v120);
  }
  return 3221225506LL;
}
