/*
 * XREFs of ?xxxArrangeWindow@@YAXPEAUtagWND@@W4_WINDOW_ARRANGEMENT_COMMAND@@@Z
 * Callers:
 *     xxxHandleNCMouseGuys
 *     xxxProcessEventMessage
 * Callees:
 *     ??0CThreadLockedCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ??0CWindowAction@AdvancedWindowPos@@QEAA@W4ActionOptions@1@@Z
 *     ??1CThreadLockedCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ?ArrangeActionCompatibleWithStyle@@YAHPEAUtagWND@@W4_WARR_ACTIONS@@@Z
 *     ?BehaviorEnabled@ShellWindowManagement@@YA_NK@Z
 *     ?EvaluateArrangeState@@YA?AW4_WARR_STATES@@PEAUtagWND@@@Z
 *     ?IsSupported@WindowArrangement@@YA_NPEBUtagWND@@@Z
 *     ?IsWindowVerticallyMaximized@@YA_NPEBUtagWND@@@Z
 *     ?SetMonitor@CWindowAction@AdvancedWindowPos@@QEAAXPEAUtagMONITOR@@_NPEBUtagWND@@@Z
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     ?xxxMigrateWindow@AdvancedWindowPos@@YA?AW4MigrateWindowResult@@PEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@PEBUtagRECT@@PEBV5@W4MigrateWindowOptions@@PEAKPEAU6@@Z
 *     ?xxxVerticalMaximize@AdvancedWindowPos@@YAXPEAUtagWND@@@Z
 *     __security_check_cookie
 *     Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_sq
 *     xxxSysCommand
 */

void __fastcall xxxArrangeWindow(struct tagWND *a1, const struct tagWND *a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  char v11; // di
  int v12; // eax
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned int v15; // r14d
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  char v19; // r15
  char v20; // r12
  __int64 v21; // rbx
  void *v22; // r9
  const char *v23; // rax
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rbx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // r9
  CThreadLockedCurrentMonitorTopologyPtr *v41; // rcx
  struct tagWND *v42; // rdx
  __int64 v43; // r8
  __int64 v44; // r9
  char v45; // r14
  __int64 v46; // rbx
  __int64 v47; // rax
  char v48; // r14
  __int64 v49; // rbx
  __int64 v50; // rax
  char v51; // r14
  __int64 v52; // rbx
  __int64 UserSessionState; // rax
  int v54; // r8d
  __int64 v55; // [rsp+50h] [rbp-B0h] BYREF
  CMonitorTopology *v56[5]; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v57[46]; // [rsp+80h] [rbp-80h] BYREF
  char v58; // [rsp+138h] [rbp+38h] BYREF

  v4 = (int)a2;
  if ( WindowArrangement::IsSupported(a1, a2, a3, a4) )
  {
    if ( (unsigned int)(v4 - 16) <= 7 )
    {
      v11 = 1;
      if ( (***(_DWORD ***)(W32GetUserSessionState(v7, v6, v8, v9) + 58104) > 1u || (unsigned int)(v4 - 22) > 1)
        && (v4 != 18 || !ShellWindowManagement::BehaviorEnabled((ShellWindowManagement *)2, v10)) )
      {
        v12 = EvaluateArrangeState((__int64)a1);
        if ( v12 != 4 )
        {
          v15 = *((_DWORD *)&unk_14036B5B0 + 8 * (unsigned int)(v4 - 16) + v12 + 4);
          if ( v15 != 6 )
          {
            if ( (*((_DWORD *)&unk_14036B5B0 + 8 * (unsigned int)(v4 - 16) + 3) & 1) == 0 )
            {
              LODWORD(v55) = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7632);
            }
            if ( (unsigned int)ArrangeActionCompatibleWithStyle(a1, v15, v13, v14) )
            {
              if ( v15 )
              {
                if ( v15 != 1 )
                {
                  if ( v15 == 2 )
                  {
                    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                      || WPP_GLOBAL_Control->Level < 4u )
                    {
                      v11 = 0;
                    }
                    v51 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                    if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                    {
                      v52 = *(_QWORD *)a1;
                      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v16, v17, v18);
                      WPP_RECORDER_AND_TRACE_SF_q(
                        WPP_GLOBAL_Control->Logger,
                        v11,
                        v51,
                        *(void **)(UserSessionState + 70528),
                        4u,
                        4u,
                        0x72u,
                        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
                        v52);
                    }
                    xxxSysCommand(a1, 61730, 0LL);
                  }
                  else if ( v15 == 3 )
                  {
                    if ( IsWindowVerticallyMaximized((struct tagRECT *)a1) )
                    {
                      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                        || WPP_GLOBAL_Control->Level < 4u )
                      {
                        v11 = 0;
                      }
                      v48 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                      if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                      {
                        v49 = *(_QWORD *)a1;
                        v50 = W32GetUserSessionState(WPP_GLOBAL_Control, v42, v43, v44);
                        WPP_RECORDER_AND_TRACE_SF_q(
                          WPP_GLOBAL_Control->Logger,
                          v11,
                          v48,
                          *(void **)(v50 + 70528),
                          4u,
                          4u,
                          0x74u,
                          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
                          v49);
                      }
                    }
                    else
                    {
                      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                        || WPP_GLOBAL_Control->Level < 4u )
                      {
                        v11 = 0;
                      }
                      v45 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                      if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                      {
                        v46 = *(_QWORD *)a1;
                        v47 = W32GetUserSessionState(WPP_GLOBAL_Control, v42, v43, v44);
                        WPP_RECORDER_AND_TRACE_SF_q(
                          WPP_GLOBAL_Control->Logger,
                          v11,
                          v45,
                          *(void **)(v47 + 70528),
                          4u,
                          4u,
                          0x73u,
                          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
                          v46);
                      }
                      AdvancedWindowPos::xxxVerticalMaximize((struct tagRECT *)a1, v42);
                    }
                  }
                  else if ( v15 - 4 <= 1 )
                  {
                    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                      || (v19 = 1, WPP_GLOBAL_Control->Level < 4u) )
                    {
                      v19 = 0;
                    }
                    v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                    if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                    {
                      v21 = *(_QWORD *)a1;
                      v22 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v16, v17, v18) + 70528);
                      v23 = "Right";
                      if ( v15 != 4 )
                      {
                        v23 = "Left";
                      }
                      WPP_RECORDER_AND_TRACE_SF_sq(
                        WPP_GLOBAL_Control->Logger,
                        v19,
                        v20,
                        v22,
                        4u,
                        4u,
                        0x75u,
                        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
                        v23,
                        v21,
                        v55);
                    }
                    v24 = ValidateHmonitor(*(_QWORD *)(*((_QWORD *)a1 + 5) + 256LL));
                    if ( v15 == 4 )
                    {
                      v29 = *(_QWORD *)(v24 + 96);
                      v31 = *(_QWORD *)(W32GetUserSessionState(v26, v25, v27, v28) + 58104) + 144LL;
                      if ( v29 == v31 )
                      {
                        v29 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v31, v30, v32, v33) + 58104) + 144LL);
                      }
                    }
                    else
                    {
                      v29 = *(_QWORD *)(v24 + 104);
                      v35 = *(_QWORD *)(W32GetUserSessionState(v26, v25, v27, v28) + 58104) + 144LL;
                      if ( v29 == v35 )
                      {
                        v29 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v35, v34, v36, v37) + 58104) + 152LL);
                      }
                    }
                    if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
                    {
                      AdvancedWindowPos::CWindowAction::CWindowAction((__int64)v57, 0);
                      AdvancedWindowPos::CWindowAction::SetMonitor(
                        (AdvancedWindowPos::CWindowAction *)v57,
                        (struct tagMONITOR *)(v29 - 96),
                        1,
                        0LL);
                      v57[0] |= 0x80u;
                      AdvancedWindowPos::xxxApplyWindowAction((__int64)a1, (__int64)v57, 4);
                      v41 = (CThreadLockedCurrentMonitorTopologyPtr *)&v58;
                    }
                    else
                    {
                      CThreadLockedCurrentMonitorTopologyPtr::CThreadLockedCurrentMonitorTopologyPtr(
                        (CThreadLockedCurrentMonitorTopologyPtr *)v56,
                        v38,
                        v39,
                        v40);
                      LODWORD(v55) = 0;
                      AdvancedWindowPos::xxxMigrateWindow((__int64)a1, v29 - 96, v56[0], 0LL, 0LL, 0, (int *)&v55, 0LL);
                      v41 = (CThreadLockedCurrentMonitorTopologyPtr *)v56;
                    }
                    CThreadLockedCurrentMonitorTopologyPtr::~CThreadLockedCurrentMonitorTopologyPtr(v41);
                  }
                  return;
                }
                v54 = 7647;
              }
              else
              {
                v54 = 7643;
              }
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, v54);
            }
          }
        }
      }
    }
  }
}
