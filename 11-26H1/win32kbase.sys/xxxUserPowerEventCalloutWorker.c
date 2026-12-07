/*
 * XREFs of ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 * Callers:
 *     xxxUserPowerCalloutWorker
 * Callees:
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?ArmPowerWatchdog@@YAXPEAXW4_POWER_WATCHDOG_TYPE@@@Z
 *     ?DisarmPowerWatchdog@@YAXPEAXW4_POWER_WATCHDOG_TYPE@@@Z
 *     ?GetGlobalTickCount@CInputGlobals@@QEBA_KW4INPUT_GLOBALS_TICK_COUNT@@@Z
 *     ?GetLastInputTime@CInputGlobals@@QEBA_KXZ
 *     ?PowerDisplayBurst@@YAXW4POWER_MONITOR_REQUEST_REASON@@@Z
 *     ?PowerEvent@Power@InputTraceLogging@@SAXW4_PSPOWEREVENTTYPE@@_K@Z
 *     ?PowerOffSession@@YAXW4POWER_MONITOR_REQUEST_REASON@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?PowerOnSession@@YAXW4POWER_MONITOR_REQUEST_REASON@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@W4_POWERON_LOC@@@Z
 *     ?ShouldEscapeProximity@@YAEXZ
 *     ?UpdateAdaptiveSessionState@@YAXXZ
 *     ?UpdateDisplayState@@YAXW4_MONITOR_DISPLAY_STATE@@W4POWER_MONITOR_REQUEST_REASON@@HH@Z
 *     ?UpdateGlobalTickCount@CInputGlobals@@QEAA_NW4INPUT_GLOBALS_TICK_COUNT@@@Z
 *     ?UpdateLastInputTime@CInputGlobals@@QEAAX_KW4_LINP_SOURCE@@@Z
 *     ?UserSessionSwitchBlock_End@@YAXXZ
 *     ?UserSessionSwitchBlock_Start@@YAJXZ
 *     __security_check_cookie
 *     ApiSetPsW32ScreenSaver_Show
 *     CitLastInputUpdate
 *     EtwTraceIdleActionExpiration
 *     EtwTraceStopPowerEventCalloutWorker
 *     ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority
 *     IsPowerOnGdiSupported
 *     IsSetTimerCoalescingToleranceSupported
 *     IsxxxSendMessageBSMSupported
 *     McTemplateK0qxq_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PostPlaySoundMessage
 *     PostWinlogonMessage
 *     PowerDimMonitor
 *     PowerIsDisplayRequired
 *     PowerOffMonitor
 *     PowerOnGdi
 *     PowerOnMonitor
 *     PowerResumeSuspendEvent
 *     PowerUnDimMonitor
 *     ProcessDelayedSdc
 *     SetTimerCoalescingTolerance
 *     UserEnterUserCritSec
 *     xxxSendMessageBSM
 */

__int64 __fastcall xxxUserPowerEventCalloutWorker(struct _WIN32_POWEREVENT_PARAMETERS *a1)
{
  unsigned int v1; // ebx
  __int64 v3; // r13
  int v4; // r15d
  __int64 v5; // rsi
  unsigned int v6; // r12d
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  _DWORD *UserSessionState; // r14
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rax
  __int64 v33; // r8
  __int64 v34; // rdx
  _DWORD *v35; // rcx
  __int64 v36; // r8
  unsigned __int64 *v37; // rbx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  unsigned __int64 *v41; // rdi
  unsigned __int64 GlobalTickCount; // rbx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // r8
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // rax
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // r9
  __int64 v64; // r8
  unsigned int v65; // edx
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // r8
  __int64 v69; // rdx
  __int64 v70; // r8
  __int64 v71; // rdx
  __int64 v72; // r8
  __int64 v73; // rdx
  __int64 v74; // r8
  NTSTATUS v75; // ebx
  __int64 v76; // rdx
  __int64 v77; // r8
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // r8
  __int64 v81; // rax
  __int64 v82; // rcx
  __int64 v83; // r9
  __int64 v84; // rcx
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // r8
  __int64 v88; // rdx
  __int64 v89; // rcx
  __int64 v90; // r8
  enum _MONITOR_DISPLAY_STATE v91; // ecx
  __int64 v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // r8
  __int64 v95; // rcx
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v96; // rdx
  __int64 v97; // rcx
  __int64 v98; // rdx
  __int64 v99; // r8
  __int64 v100; // rdx
  __int64 v101; // rcx
  __int64 v102; // r8
  unsigned __int64 v103; // rcx
  __int64 v104; // rbx
  __int64 v105; // rax
  __int64 v106; // rax
  __int64 v107; // rdx
  __int64 v108; // rcx
  __int64 v109; // r8
  __int64 v110; // rax
  __int64 v111; // rdx
  __int64 v112; // rcx
  __int64 v113; // r8
  __int64 v114; // rax
  __int64 v115; // rcx
  __int64 v116; // rdx
  __int64 v117; // rcx
  __int64 v118; // r8
  bool v119; // zf
  __int64 v120; // rdx
  __int64 v121; // rcx
  __int64 v122; // r8
  __int64 v123; // rax
  NTSTATUS v124; // ebx
  __int64 v125; // rdx
  __int64 v126; // rcx
  __int64 v127; // r8
  __int64 v128; // rdx
  __int64 v129; // rcx
  __int64 v130; // r8
  __int64 v131; // rax
  __int64 v132; // rdx
  __int64 v133; // rcx
  __int64 v134; // r8
  __int64 v135; // rdx
  __int64 v136; // rcx
  __int64 v137; // r8
  __int64 v138; // rdx
  __int64 v139; // rcx
  __int64 v140; // r8
  __int64 v141; // rdx
  __int64 v142; // rcx
  __int64 v143; // r8
  __int64 v144; // rax
  int v145; // ebx
  __int64 v146; // rcx
  __int64 v147; // rdx
  __int64 v148; // rcx
  __int64 v149; // r8
  __int64 v150; // rax
  __int64 v151; // rdx
  __int64 v152; // rcx
  __int64 v153; // r8
  __int64 v154; // rax
  __int64 v155; // rax
  __int64 v156; // rdx
  __int64 v157; // rcx
  __int64 v158; // r8
  __int64 v159; // rax
  __int64 v160; // rdx
  __int64 v161; // rcx
  __int64 v162; // r8
  __int64 v163; // rdx
  __int64 v164; // rcx
  __int64 v165; // r8
  __int64 v166; // rax
  __int64 v167; // rax
  __int64 v168; // rcx
  __int64 v169; // rdx
  __int64 v170; // rcx
  __int64 v171; // r8
  _BYTE v172[4]; // [rsp+3Ch] [rbp-45h] BYREF
  POWER_MONITOR_REQUEST_REASON v173[2]; // [rsp+40h] [rbp-41h] BYREF
  _BYTE v174[8]; // [rsp+48h] [rbp-39h] BYREF
  __int64 v175; // [rsp+50h] [rbp-31h] BYREF
  unsigned __int64 OutputBuffer; // [rsp+58h] [rbp-29h] BYREF
  __int128 InputBuffer; // [rsp+60h] [rbp-21h] BYREF
  _OWORD v178[2]; // [rsp+70h] [rbp-11h] BYREF
  __int64 v179; // [rsp+90h] [rbp+Fh]
  GUID ActivityId; // [rsp+98h] [rbp+17h] BYREF

  v1 = *((_DWORD *)a1 + 6);
  v174[0] = 0;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  DisplayScenarioContextEnsureAndAssociate((__int64)&ActivityId, 16LL, v1, (__int64)&v175, (__int64)v174);
  v3 = v175;
  v4 = *((_DWORD *)a1 + 4);
  v5 = *((_QWORD *)a1 + 3);
  memset(v178, 0, sizeof(v178));
  v179 = 0LL;
  v6 = 0;
  OutputBuffer = 0LL;
  InputBuffer = 0LL;
  *(_QWORD *)v173 = 0LL;
  UserSessionState = (_DWORD *)W32GetUserSessionState(v8, v7, v9);
  if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
  {
    McTemplateK0qxq_EtwWriteTransfer(v11, &StartPowerEventCalloutWorker, v12, v4, v5, 0);
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v11, v10, v12) + 2720) )
  {
    InputTraceLogging::Power::PowerEvent(v4, v5);
    if ( v4 > 8 )
    {
      v16 = (unsigned int)(v4 - 9);
      if ( v4 != 9 )
      {
        if ( v4 == 10 )
        {
          if ( *(_BYTE *)W32GetUserGdiSessionState(0LL) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1400);
          }
          PowerDisplayBurst((enum POWER_MONITOR_REQUEST_REASON)v5);
          goto LABEL_141;
        }
        if ( v4 == 11 )
        {
          if ( !*(_DWORD *)(W32GetUserGdiSessionState((unsigned int)(v4 - 11)) + 36)
            && !UserSessionState[687]
            && UserSessionState[720] == (_DWORD)v5
            && (!*(_BYTE *)W32GetUserGdiSessionState(v168) || *(_DWORD *)(W32GetUserSessionState(v170, v169, v171) + 588)) )
          {
            if ( (_DWORD)v5 == 1 )
            {
              PowerUnDimMonitor(v170, v169, v171);
            }
            else if ( (_DWORD)v5 == 2 )
            {
              PowerDimMonitor(v170, v169, v171);
            }
          }
          goto LABEL_141;
        }
        v18 = (unsigned int)(v4 - 12);
        switch ( v4 )
        {
          case 12:
            goto LABEL_94;
          case 13:
            if ( !*(_BYTE *)W32GetUserGdiSessionState((unsigned int)(v4 - 13)) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1197);
            }
            if ( *(_DWORD *)(W32GetUserGdiSessionState(v97) + 36) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1199);
            }
            PowerOnSession(v5, v98, v99);
            break;
          case 14:
            if ( !*(_BYTE *)W32GetUserGdiSessionState((unsigned int)(v4 - 14)) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1181);
            }
            if ( *(_DWORD *)(W32GetUserGdiSessionState(v95) + 36) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1183);
            }
            PowerOffSession((enum POWER_MONITOR_REQUEST_REASON)v5, v96);
            break;
          default:
            v18 = (unsigned int)(v4 - 15);
            if ( v4 == 15 )
            {
              if ( !*(_BYTE *)W32GetUserGdiSessionState(v18) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1231);
              }
              if ( *(_DWORD *)(W32GetUserGdiSessionState(v84) + 36) || UserSessionState[687] )
              {
                goto LABEL_141;
              }
              if ( v5 == 1 )
              {
                *(_DWORD *)(W32GetUserSessionState(v86, v85, v87) + 588) = 1;
                PowerUnDimMonitor(v89, v88, v90);
                v91 = PowerMonitorOn;
              }
              else
              {
                if ( v5 != 2 )
                {
                  if ( v5 )
                  {
                    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1261);
                  }
                  *(_DWORD *)(W32GetUserSessionState(v86, v85, v87) + 588) = 0;
                  goto LABEL_141;
                }
                *(_DWORD *)(W32GetUserSessionState(v86, v85, v87) + 588) = 1;
                PowerDimMonitor(v93, v92, v94);
                v91 = PowerMonitorDim;
              }
              UpdateDisplayState(v91, MonitorRequestReasonBuiltinPanel, 1);
LABEL_141:
              EtwTraceStopPowerEventCalloutWorker((unsigned int)v4, v5, v6);
              CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v174);
              return v6;
            }
            if ( v4 != 16 )
            {
              goto LABEL_70;
            }
            goto LABEL_94;
        }
        UserSessionSwitchBlock_End();
        goto LABEL_141;
      }
    }
    else if ( v4 != 8 )
    {
      switch ( v4 )
      {
        case 0:
          if ( !*(_DWORD *)(W32GetUserSessionState(0LL, v15, v17) + 69972) )
          {
            LOBYTE(v72) = 1;
            if ( !(unsigned int)PowerResumeSuspendEvent(0LL, 0LL, v72) )
            {
              *(_QWORD *)((char *)&InputBuffer + 4) = 7LL;
              WORD6(InputBuffer) = 0;
              LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)v172, v71, v72);
              ZwPowerInformation(NotifyUserModeLegacyPowerEvent, &InputBuffer, 0x10u, 0LL, 0);
              UserEnterUserCritSec((__int64)v172, v73, v74);
            }
          }
          LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)v172, v71, v72);
          v75 = ZwPowerInformation(LastSleepTime, 0LL, 0, &OutputBuffer, 8u);
          UserEnterUserCritSec((__int64)v172, v76, v77);
          if ( v75
            || (v81 = W32GetUserSessionState(v79, v78, v80), v82 = OutputBuffer, *(_QWORD *)(v81 + 64608) < OutputBuffer) )
          {
            LOBYTE(v80) = 1;
            LOBYTE(v78) = 1;
            if ( !(unsigned int)PowerResumeSuspendEvent(0LL, v78, v80) )
            {
              *(_QWORD *)&v178[0] = 0x2000000000000010LL;
              if ( (int)IsxxxSendMessageBSMSupported(v82) >= 0 )
              {
                xxxSendMessageBSM(v82, 0x218u, 7LL, v83, (__int64)v178);
              }
            }
          }
          if ( (int)IsSetTimerCoalescingToleranceSupported(v82) < 0 )
          {
            goto LABEL_141;
          }
          v27 = 0LL;
          goto LABEL_24;
        case 1:
          v6 = PostWinlogonMessage(256LL, v5, v17);
          if ( !v6 )
          {
            PostPlaySoundMessage(v5);
          }
          goto LABEL_141;
        case 2:
          if ( !*(_DWORD *)(W32GetUserSessionState(0LL, v15, v17) + 69972) )
          {
            *(_QWORD *)((char *)&InputBuffer + 4) = 10LL;
            WORD6(InputBuffer) = 0;
            LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)v172, v66, v68);
            ZwPowerInformation(NotifyUserModeLegacyPowerEvent, &InputBuffer, 0x10u, 0LL, 0);
            UserEnterUserCritSec((__int64)v172, v69, v70);
          }
          *(_QWORD *)&v178[0] = 0x1000000010LL;
          if ( (int)IsxxxSendMessageBSMSupported(v67) < 0 )
          {
            goto LABEL_141;
          }
          v64 = 10LL;
          v65 = 536;
          break;
        case 3:
          *(_QWORD *)&v178[0] = 0x1000000010LL;
          if ( (int)IsxxxSendMessageBSMSupported((unsigned int)(v4 - 3)) < 0 )
          {
            goto LABEL_141;
          }
          v64 = 0LL;
          v65 = 30;
          break;
        default:
          v18 = (unsigned int)(v4 - 4);
          if ( v4 != 4 )
          {
            if ( v4 != 5 )
            {
              v19 = (unsigned int)(v4 - 6);
              if ( v4 == 6 )
              {
                v28 = W32GetUserSessionState(v19, v15, v17);
                if ( CInputGlobals::UpdateGlobalTickCount(*(unsigned __int64 **)(v28 + 3048), 2) )
                {
                  v32 = W32GetUserSessionState(v30, v29, v31);
                  EtwTraceIdleActionExpiration(1LL, *(_DWORD *)(v32 + 63944), v33);
                }
                if ( UserSessionState[685]
                  || (v35 = *(_DWORD **)(W32GetUserSessionState(v30, v29, v31) + 21040), (*v35 & 0x200) != 0)
                  && (v37 = *(unsigned __int64 **)(W32GetUserSessionState(v35, v34, v36) + 3048),
                      v41 = *(unsigned __int64 **)(W32GetUserSessionState(v39, v38, v40) + 3048),
                      GlobalTickCount = CInputGlobals::GetGlobalTickCount(v37, 1),
                      GlobalTickCount != CInputGlobals::GetLastInputTime(v41)) )
                {
                  if ( !(unsigned int)PowerIsDisplayRequired(v30, v29, v31)
                    || *(_DWORD *)(W32GetUserSessionState(v44, v43, v45) + 20240) )
                  {
                    if ( *(_QWORD *)(W32GetUserSessionState(v44, v43, v45) + 63952) )
                    {
                      v50 = *(_QWORD *)(W32GetUserSessionState(v47, v46, v48) + 63952);
                      if ( (*(_DWORD *)(v50 + 12) & 0x400000) == 0 )
                      {
                        v52 = *(_QWORD *)(W32GetUserSessionState(v50, v49, v51) + 63952);
                        *(_DWORD *)(v52 + 12) |= 0x400000u;
                        v56 = *(_QWORD *)(W32GetUserSessionState(v52, v53, v54) + 63952);
                        if ( *(_QWORD *)(v56 + 352) )
                        {
                          v58 = W32GetUserSessionState(v56, v55, v57);
                          ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority(
                            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v58 + 63952) + 352LL) + 456LL),
                            1LL,
                            8LL);
                        }
                      }
                    }
                    else
                    {
                      ApiSetPsW32ScreenSaver_Show(v47);
                    }
                  }
                }
                goto LABEL_141;
              }
              if ( v4 == 7 )
              {
                if ( *(_DWORD *)(W32GetUserGdiSessionState(v19) + 36) || UserSessionState[687] || !UserSessionState[685] )
                {
                  goto LABEL_141;
                }
                PowerDimMonitor(v21, v20, v22);
                if ( !*(_WORD *)(W32GetUserSessionState(v24, v23, v25) + 70120) )
                {
                  UpdateDisplayState(PowerMonitorDim, MonitorRequestReasonDim, 1);
                }
                if ( (int)IsSetTimerCoalescingToleranceSupported(v26) < 0 )
                {
                  goto LABEL_141;
                }
                v27 = 1LL;
                goto LABEL_24;
              }
LABEL_70:
              v6 = -1073741822;
              goto LABEL_141;
            }
            if ( *(_BYTE *)W32GetUserGdiSessionState((unsigned int)(v4 - 5)) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 985);
            }
            if ( *(_DWORD *)(W32GetUserGdiSessionState(v59) + 36) )
            {
              goto LABEL_141;
            }
            v173[1] = v5;
            PowerOffMonitor((unsigned int)v5, v3, v60);
            if ( (int)IsSetTimerCoalescingToleranceSupported(v61) < 0 || v173[1] == MonitorRequestReasonGracePeriod )
            {
              goto LABEL_141;
            }
            v27 = 2LL;
LABEL_24:
            SetTimerCoalescingTolerance(v27);
            goto LABEL_141;
          }
LABEL_94:
          if ( *(_BYTE *)W32GetUserGdiSessionState(v18) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1015);
          }
          if ( v4 == 16 )
          {
            v103 = (unsigned __int64)SharedUserData.TickCountMultiplier << 32;
            v104 = (v103 * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
            v105 = W32GetUserSessionState(v103, v104, v102);
            CInputGlobals::UpdateLastInputTime(*(unsigned __int64 **)(v105 + 3048), v104, 5u);
            CitLastInputUpdate(5, (unsigned int)v104, 0LL, 0);
            if ( UserSessionState[720] )
            {
              UpdateAdaptiveSessionState(v101, v100, v102);
            }
          }
          v106 = W32GetUserSessionState(v101, v100, v102);
          ExEnterCriticalRegionAndAcquireFastMutexUnsafe(*(_QWORD *)(v106 + 504));
          v110 = W32GetUserSessionState(v108, v107, v109);
          DisarmPowerWatchdog(*(_QWORD *)(v110 + 536));
          v114 = W32GetUserSessionState(v112, v111, v113);
          ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(*(_QWORD *)(v114 + 504));
          if ( v4 == 12 )
          {
            UserSessionSwitchBlock_End();
          }
          if ( !*(_DWORD *)(W32GetUserGdiSessionState(v115) + 36) && !UserSessionState[687] )
          {
            v119 = *(_WORD *)(W32GetUserSessionState(v117, v116, v118) + 70120) == 0;
            v173[1] = v5;
            LOBYTE(v173[0]) = v119;
            if ( UserSessionState[691] && v119 && (_DWORD)v5 != 22 )
            {
              if ( (_DWORD)v5 != 1 || !ShouldEscapeProximity(v121, v120, v122) )
              {
                v6 = 0;
                goto LABEL_125;
              }
              UserSessionState[691] = 0;
            }
            v123 = W32GetUserSessionState(v121, v120, v122);
            ArmPowerWatchdog(*(_QWORD *)(v123 + 544), 32);
            v124 = ZwPowerInformation(MonitorInvocation, v173, 8u, 0LL, 0);
            *(_DWORD *)(W32GetUserSessionState(v126, v125, v127) + 556) = v124;
            v131 = W32GetUserSessionState(v129, v128, v130);
            DisarmPowerWatchdog(*(_QWORD *)(v131 + 544));
            if ( *(_DWORD *)(W32GetUserSessionState(v133, v132, v134) + 556)
              && *(_DWORD *)(W32GetUserSessionState(v136, v135, v137) + 556) != 259
              && *(_DWORD *)(W32GetUserSessionState(v136, v135, v137) + 556) != -1073741823 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1121);
            }
            if ( *(_DWORD *)(W32GetUserSessionState(v136, v135, v137) + 556) == 259 )
            {
              if ( !*(_BYTE *)(W32GetUserSessionState(v139, v138, v140) + 560) )
              {
                *(_BYTE *)(W32GetUserSessionState(v121, v120, v122) + 560) = 1;
                v144 = W32GetUserSessionState(v142, v141, v143);
                *(POWER_MONITOR_REQUEST_REASON *)(v144 + 564) = v173[1];
                UserSessionSwitchBlock_Start();
              }
              goto LABEL_125;
            }
            if ( *(_DWORD *)(W32GetUserSessionState(v139, v138, v140) + 556) == -1073741823 )
            {
LABEL_125:
              v155 = W32GetUserSessionState(v121, v120, v122);
              ExEnterCriticalRegionAndAcquireFastMutexUnsafe(*(_QWORD *)(v155 + 504));
              v159 = W32GetUserSessionState(v157, v156, v158);
              --*(_DWORD *)(v159 + 552);
              if ( *(_DWORD *)(W32GetUserSessionState(v161, v160, v162) + 552) )
              {
                v166 = W32GetUserSessionState(v164, v163, v165);
                ArmPowerWatchdog(*(_QWORD *)(v166 + 536), 16);
              }
              v167 = W32GetUserSessionState(v164, v163, v165);
              ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(*(_QWORD *)(v167 + 504));
              goto LABEL_141;
            }
            v145 = 0;
            if ( !*(_DWORD *)(W32GetUserGdiSessionState(v121) + 28) && (int)IsPowerOnGdiSupported(v146) >= 0 )
            {
              v150 = W32GetUserSessionState(v148, v147, v149);
              ArmPowerWatchdog(*(_QWORD *)(v150 + 544), 48);
              PowerOnGdi(v3, 0, 0);
              v154 = W32GetUserSessionState(v152, v151, v153);
              DisarmPowerWatchdog(*(_QWORD *)(v154 + 544));
              v145 = 1;
            }
            PowerOnMonitor((unsigned int)v173[1], v3, 0LL);
            if ( v145 )
            {
              ProcessDelayedSdc(v3);
            }
          }
          if ( (int)IsSetTimerCoalescingToleranceSupported(v117) >= 0 )
          {
            SetTimerCoalescingTolerance(0LL);
          }
          goto LABEL_125;
      }
      xxxSendMessageBSM(v62, v65, v64, v63, (__int64)v178);
      goto LABEL_141;
    }
    UpdateAdaptiveSessionState(v16, v15, v17);
    goto LABEL_141;
  }
  EtwTraceStopPowerEventCalloutWorker((unsigned int)v4, v5, 3221225473LL);
  if ( v174[0] )
  {
    DisplayScenarioContextDissociate((__int64)&v175);
  }
  return 3221225473LL;
}
