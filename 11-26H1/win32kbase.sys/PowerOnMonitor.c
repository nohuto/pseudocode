/*
 * XREFs of PowerOnMonitor
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 * Callees:
 *     ?ArmPowerWatchdog@@YAXPEAXW4_POWER_WATCHDOG_TYPE@@@Z
 *     ?DisarmPowerWatchdog@@YAXPEAXW4_POWER_WATCHDOG_TYPE@@@Z
 *     ?PowerOnMonitor@Power@InputTraceLogging@@SAXW4POWER_MONITOR_REQUEST_REASON@@W4_POWERON_LOC@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UpdateDisplayState@@YAXW4_MONITOR_DISPLAY_STATE@@W4POWER_MONITOR_REQUEST_REASON@@HH@Z
 *     ?UserSessionSwitchBlock_End@@YAXXZ
 *     ?UserSessionSwitchBlock_Start@@YAJXZ
 *     _guard_dispatch_icall
 *     DCompositionForceRender
 *     DrvChangeD3RequestsState
 *     DrvDxgkLogCodePointPacket
 *     DrvSetMonitorPowerState
 *     EtwTracePowerOnMonitorEnd
 *     EtwTracPowerOnMonitoreBegin
 *     IsSetPointerSupported
 *     PowerUnDimMonitor
 *     SetPointer
 */

char __fastcall PowerOnMonitor(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  enum POWER_MONITOR_REQUEST_REASON v5; // r14d
  int v6; // edi
  _DWORD *UserSessionState; // rbx
  int v8; // ebp
  int v9; // r15d
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  char result; // al
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  struct tagTHREADINFO *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // rcx
  int (*v50)(void); // rax
  __int64 v51; // rcx
  void (*v52)(void); // rax
  int Buffer; // [rsp+88h] [rbp+20h] BYREF

  v3 = a3;
  v5 = (int)a1;
  v6 = 0;
  UserSessionState = (_DWORD *)W32GetUserSessionState(a1, a2, a3);
  v8 = UserSessionState[685];
  v9 = 0;
  result = **(_BYTE **)(W32GetUserSessionState(v11, v10, v12) + 2704);
  if ( !result )
  {
    EtwTracPowerOnMonitoreBegin(v3, v14, v15);
    InputTraceLogging::Power::PowerOnMonitor((unsigned int)v5, v3);
    if ( !v8 )
    {
      if ( !*(_WORD *)(W32GetUserSessionState(v17, v16, v18) + 70120) )
      {
        if ( !UserSessionState[685] && !UserSessionState[690] && !UserSessionState[691] )
        {
          v9 = 1;
          Buffer = 1;
          ZwUpdateWnfStateData(&WNF_PO_PRIMARY_DISPLAY_LOGICAL_STATE, &Buffer, 4u, 0LL, 0LL, 0, 0);
        }
        DrvChangeD3RequestsState(0LL, v16, v18);
        UserSessionSwitchBlock_Start();
        v19 = PtiCurrent();
        if ( v19 )
        {
          v20 = *((_QWORD *)v19 + 61);
          if ( v20 )
          {
            v21 = *(_QWORD *)(v20 + 8);
            if ( v21 )
            {
              v22 = *(unsigned int *)(*(_QWORD *)v21 + 64LL);
              if ( (v22 & 1) != 0 )
              {
                DCompositionForceRender(v22);
              }
            }
          }
        }
        DrvDxgkLogCodePointPacket(13LL, 0, 0, 0);
        if ( *(_QWORD *)(W32GetUserSessionState(v24, v23, v25) + 20312) && (int)IsSetPointerSupported(v26) >= 0 )
        {
          SetPointer(0LL);
        }
        DisplayRestoreVidPnJournalBegin((unsigned int)v5);
        v30 = W32GetUserSessionState(v28, v27, v29);
        ArmPowerWatchdog(*(_QWORD *)(v30 + 544), 80);
        v34 = W32GetUserSessionState(v32, v31, v33);
        DrvSetMonitorPowerState(*(_QWORD *)(*(_QWORD *)(v34 + 58104) + 16LL), 1LL, 0LL, a2);
        v38 = W32GetUserSessionState(v36, v35, v37);
        DisarmPowerWatchdog(*(_QWORD *)(v38 + 544));
        DisplayRestoreVidPnJournalFinalize(a2);
        if ( *(_QWORD *)(W32GetUserSessionState(v40, v39, v41) + 20312) && (int)IsSetPointerSupported(v42) >= 0 )
        {
          SetPointer(1LL);
        }
        UserSessionSwitchBlock_End();
        LOBYTE(v43) = 1;
        DrvChangeD3RequestsState(v43, v44, v45);
      }
      v6 = 1;
    }
    PowerUnDimMonitor(v17, v16, v18);
    if ( UserSessionState[720] == 2 || v6 )
    {
      UpdateDisplayState(PowerMonitorOn, v5, v8 == 0);
    }
    if ( !v8 )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(v47, v46, v48) + 20312) )
      {
        v50 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v49) + 48) + 2056LL);
        if ( v50 )
        {
          if ( v50() >= 0 )
          {
            v52 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v51) + 48) + 2064LL);
            if ( v52 )
            {
              v52();
            }
          }
        }
      }
    }
    if ( v9 )
    {
      Buffer = 3;
      ZwUpdateWnfStateData(&WNF_PO_PRIMARY_DISPLAY_LOGICAL_STATE, &Buffer, 4u, 0LL, 0LL, 0, 0);
    }
    return EtwTracePowerOnMonitorEnd(v3, v46, v48);
  }
  return result;
}
