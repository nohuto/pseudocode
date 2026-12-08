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
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int16 v4; // r13
  __int64 v5; // rcx
  Gre::Base *RemoteContext; // r12
  char v7; // bl
  char v8; // si
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  int v39; // esi
  __int64 v40; // rdx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  unsigned __int8 v46; // r15
  Gre::Base *v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rcx
  unsigned __int16 v50; // bx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rax
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // rdx
  __int64 v67; // rcx
  int **v68; // rcx
  int v69; // ebx
  __int64 v70; // rdx
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 UserSessionState; // rax
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // rax
  __int64 v79; // rax
  __int64 v80; // rdx
  __int64 v81; // rax
  __int64 v82; // rdx
  _BYTE v83[4]; // [rsp+40h] [rbp-40h] BYREF
  int v84; // [rsp+44h] [rbp-3Ch]
  _BYTE v85[8]; // [rsp+48h] [rbp-38h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v86; // [rsp+50h] [rbp-30h] BYREF
  LARGE_INTEGER Timeout; // [rsp+58h] [rbp-28h] BYREF
  GUID ActivityId; // [rsp+60h] [rbp-20h] BYREF

  v0 = 0;
  v85[0] = 0;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  DisplayScenarioContextEnsureAndAssociate((__int64)&ActivityId, 21LL, 0LL, (__int64)&v86, (__int64)v85);
  v1 = v86;
  Timeout.QuadPart = 0LL;
  v4 = *(_WORD *)(W32GetUserSessionState(v3, v2) + 70120);
  RemoteContext = (Gre::Base *)GreGetRemoteContext();
  v84 = 0;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (v5 = WPP_GLOBAL_Control->Flags[0], (v5 & 4) == 0)
    || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v7 = 0;
  }
  v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(v5, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 70528),
      4u,
      3u,
      0xFu,
      &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
  }
  v9 = *(_QWORD *)(W32GetUserGdiSessionState(v5) + 40);
  if ( PsGetCurrentProcess(v11, v10, v12, v13) == v9 )
  {
    if ( *(_DWORD *)(W32GetUserSessionState(v15, v14) + 70124) )
    {
      if ( *(_DWORD *)(W32GetUserSessionState(v17, v16) + 19860) )
      {
        if ( *(_WORD *)(W32GetUserSessionState(v19, v18) + 70120) && !(unsigned int)UserIsWddmConnectedSession() )
        {
          GreDxgkPreSessionDisconnected(0LL);
          GreDxgkSessionDisconnected(0);
        }
        v22 = W32GetUserSessionState(v21, v20);
        *(_DWORD *)(v22 + 70304) |= 0x10u;
        v25 = W32GetUserSessionState(v24, v23);
        memset_0((void *)(v25 + 65248), 0, 0x40uLL);
        if ( !*(_DWORD *)(W32GetUserSessionState(v27, v26) + 70220) )
        {
          if ( !*(_WORD *)(W32GetUserSessionState(v29, v28) + 70120)
            && !*(_DWORD *)(W32GetUserGdiSessionState(v30) + 28) )
          {
            v84 = 1;
            PowerOnGdi((__int64)v1, 1LL, 4u);
          }
          SetConsoleSwitchInProgress(1LL);
          if ( !*(_QWORD *)(W32GetUserSessionState(v32, v31) + 64112) )
          {
            Timeout.QuadPart = -3000000000LL;
            LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)v83);
            v78 = W32GetUserSessionState(v77, v76);
            KeWaitForSingleObject(*(PVOID *)(v78 + 63936), WrUserRequest, 0, 0, &Timeout);
            LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)v83);
          }
          if ( *(_QWORD *)(W32GetUserSessionState(v34, v33) + 64112) )
          {
            v39 = xxxRemoteStopScreenUpdates(v36, v35);
            if ( v39 < 0 )
            {
              goto LABEL_15;
            }
            if ( *(_DWORD *)(W32GetUserSessionState(v38, v37) + 70272) )
            {
              v79 = W32GetUserSessionState(v43, v42);
              RemoteRedrawScreen((void **)(v79 + 20320), v80);
            }
            if ( !(unsigned int)UserIsWddmConnectedSession() )
            {
              GreDrvDisconnect(RemoteContext);
              goto LABEL_34;
            }
            v46 = *(_WORD *)(W32GetUserSessionState(v45, v44) + 70120) == 0;
            LOBYTE(v47) = v46;
            GreDxgkPreSessionDisconnected(v47);
            v50 = *(_WORD *)(W32GetUserSessionState(v49, v48) + 70120);
            v53 = W32GetUserSessionState(v52, v51);
            v39 = xxxRemoteSetDisconnectDisplayMode(*(struct tagDESKTOP **)(v53 + 20312), v50, v1);
            GreDxgkSessionDisconnected(v46);
            if ( v39 >= 0 )
            {
              DrvCloseGraphicsDevices(v46);
LABEL_34:
              *(_WORD *)(W32GetUserSessionState(v57, v56) + 70416) = v4;
              if ( !*(_WORD *)(W32GetUserSessionState(v59, v58) + 70416) )
              {
                UnregisterDeviceClassNotifications(v61, v60);
                RemoveInputDevices(v74, v73);
              }
              OPMDestroyAllProtectedOutputs();
              SetConnectedState(0LL, 0LL);
              AutoRotationUpdateRegistry(v63, v62);
              CitSessionConnectChange(0LL, 0LL);
              if ( !v4 )
              {
                DrvSetGraphicsDevices((__int64)L"TSDDD");
              }
              if ( IsRemoteConnection(v65, v64) )
              {
                v68 = *(int ***)(W32GetUserSessionState(v67, v66) + 58104);
                v69 = **v68;
                *(_DWORD *)(W32GetUserSessionState(v68, v70) + 70116) = v69;
                W32GetUserSessionState(v72, v71);
              }
              CleanupRemoteHandles((__int64)RemoteContext);
              goto LABEL_15;
            }
            v81 = W32GetUserSessionState(v55, v54);
            RemoteRedrawScreen((void **)(v81 + 20320), v82);
          }
          else
          {
            v39 = -1073741823;
          }
LABEL_15:
          SetConsoleSwitchInProgress(0LL);
          if ( v39 < 0 && v84 == 1 )
          {
            PowerOffGdi((__int64)v1, v40);
          }
          DispBrokerAsyncSessionStateChanged((__int64)v1);
          if ( v85[0] )
          {
            DisplayScenarioContextDissociate((__int64)&v86);
          }
          return (unsigned int)v39;
        }
        v0 = -1073741267;
      }
      else
      {
        v0 = -1073741823;
      }
    }
    CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v85);
    return v0;
  }
  if ( v85[0] )
  {
    DisplayScenarioContextDissociate((__int64)&v86);
  }
  return 3221225506LL;
}
