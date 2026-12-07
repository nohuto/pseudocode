/*
 * XREFs of PowerOffMonitor
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 * Callees:
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ?GetGlobalTickCountWithSequence@CInputGlobals@@QEBA_KW4INPUT_GLOBALS_TICK_COUNT@@PEA_K@Z
 *     ?PowerOffMonitor@Power@InputTraceLogging@@SAXW4POWER_MONITOR_REQUEST_REASON@@@Z
 *     ?SetProximityBlocking@@YAXXZ
 *     ?UpdateDisplayState@@YAXW4_MONITOR_DISPLAY_STATE@@W4POWER_MONITOR_REQUEST_REASON@@HH@Z
 *     ?UserSessionSwitchBlock_End@@YAXXZ
 *     ?UserSessionSwitchBlock_Start@@YAJXZ
 *     _guard_dispatch_icall
 *     DrvDxgkLogCodePointPacket
 *     DrvSetMonitorPowerState
 *     PostWinlogonMessage
 *     UserEnterUserCritSec
 */

void __fastcall PowerOffMonitor(__int64 a1, __int64 a2, __int64 a3)
{
  enum POWER_MONITOR_REQUEST_REASON v3; // ebx
  _DWORD *UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  _DWORD *v8; // rdi
  int v9; // r15d
  int v10; // r12d
  int v11; // r13d
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rcx
  int (*v24)(void); // rax
  __int64 v25; // rcx
  int (__fastcall *v26)(unsigned int *, __int64 *, int *); // rax
  __int64 v27; // rax
  __int64 v28; // rsi
  unsigned int v29; // r14d
  __int64 v30; // rcx
  void (__fastcall *v31)(_QWORD, __int64, __int64, _QWORD); // rax
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rax
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  int (*v42)(void); // rax
  __int64 v43; // rsi
  void (__fastcall *v44)(__int64); // rax
  unsigned __int64 v45; // rcx
  unsigned __int128 v46; // rax
  __int64 v47; // rax
  unsigned __int64 GlobalTickCountWithSequence; // rax
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // r8
  unsigned int v54; // [rsp+40h] [rbp-20h] BYREF
  __int64 v55; // [rsp+48h] [rbp-18h] BYREF
  __int64 v56; // [rsp+50h] [rbp-10h] BYREF
  int Buffer; // [rsp+B0h] [rbp+50h] BYREF
  int v59; // [rsp+B8h] [rbp+58h] BYREF

  v3 = (int)a1;
  UserSessionState = (_DWORD *)W32GetUserSessionState(a1, a2, a3);
  v8 = UserSessionState;
  v54 = 0;
  v9 = 0;
  v55 = 0LL;
  v10 = 0;
  v59 = 0;
  v11 = UserSessionState[685];
  v56 = 0LL;
  if ( v11 || UserSessionState[690] || UserSessionState[691] )
  {
    InputTraceLogging::Power::PowerOffMonitor(v3);
    if ( !*(_WORD *)(W32GetUserSessionState(v13, v12, v14) + 70120) )
    {
      if ( v3 != MonitorRequestReasonGracePeriod && v3 != MonitorRequestReasonNearProximity )
      {
        Buffer = 2;
        ZwUpdateWnfStateData(&WNF_PO_PRIMARY_DISPLAY_LOGICAL_STATE, &Buffer, 4u, 0LL, 0LL, 0, 0);
        v10 = 1;
      }
      UserSessionSwitchBlock_Start();
      if ( *(_DWORD *)(W32GetUserSessionState(v17, v16, v18) + 44136)
        || !*(_QWORD *)(W32GetUserSessionState(v20, v19, v21) + 20312)
        || (v9 = 1,
            *(_DWORD *)(W32GetUserSessionState(v22, v19, v21) + 44136) = 1,
            (v24 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v23) + 48) + 2000LL)) == 0LL)
        || v24() < 0
        || (v26 = *(int (__fastcall **)(unsigned int *, __int64 *, int *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v25)
                                                                                     + 48)
                                                                         + 2008LL)) != 0LL
        && v26(&v54, &v55, &v59) >= 0 )
      {
        v27 = v55;
      }
      else
      {
        v27 = 0LL;
        v55 = 0LL;
      }
      if ( v59 )
      {
        LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&Buffer, v19, v21);
        v28 = v55;
        v29 = v54;
        v31 = *(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v30) + 48)
                                                                      + 2016LL);
        if ( v31 )
        {
          v31(v29, v28, 167LL, 0LL);
        }
        DrvDxgkLogCodePointPacket(14LL, v55 != 0, 0, 0);
        UserEnterUserCritSec((__int64)&Buffer, v32, v33);
      }
      else
      {
        DrvDxgkLogCodePointPacket(14LL, v27 != 0, 0, 0);
      }
      v37 = W32GetUserSessionState(v35, v34, v36);
      LOBYTE(v38) = 1;
      DrvSetMonitorPowerState(*(_QWORD *)(*(_QWORD *)(v37 + 58104) + 16LL), 4LL, v38, a2);
      if ( v55 )
      {
        v40 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v40) + 48);
        v42 = *(int (**)(void))(v40 + 2024);
        if ( v42 )
        {
          if ( v42() >= 0 )
          {
            v43 = v55;
            v39 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v40) + 48);
            v44 = *(void (__fastcall **)(__int64))(v39 + 2032);
            if ( v44 )
            {
              v44(v43);
            }
          }
        }
      }
      if ( v9 )
      {
        *(_DWORD *)(W32GetUserSessionState(v40, v39, v41) + 44136) = 0;
      }
      UserSessionSwitchBlock_End();
    }
    if ( v3 != MonitorRequestReasonGracePeriod && v3 != MonitorRequestReasonNearProximity )
    {
      v45 = (unsigned __int64)SharedUserData.TickCountMultiplier << 32;
      v46 = v45 * (unsigned __int128)(SharedUserData.TickCountQuad << 8);
      *((_QWORD *)v8 + 354) = *((_QWORD *)&v46 + 1);
      v47 = W32GetUserSessionState(v45, *((_QWORD *)&v46 + 1), v15);
      GlobalTickCountWithSequence = CInputGlobals::GetGlobalTickCountWithSequence(
                                      *(unsigned __int64 **)(v47 + 3048),
                                      0,
                                      &v56);
      v49 = v56;
      if ( GlobalTickCountWithSequence > *((_QWORD *)v8 + 354) )
      {
        v49 = 0LL;
      }
      *((_QWORD *)v8 + 355) = v49;
    }
    UpdateDisplayState(PowerMonitorOff, v3, v11);
    if ( *(_QWORD *)(W32GetUserSessionState(v51, v50, v52) + 63952) )
    {
      PostWinlogonMessage(1029LL, 0LL, v53);
    }
    if ( v10 )
    {
      Buffer = 0;
      ZwUpdateWnfStateData(&WNF_PO_PRIMARY_DISPLAY_LOGICAL_STATE, &Buffer, 4u, 0LL, 0LL, 0, 0);
    }
  }
  else if ( v3 == MonitorRequestReasonNearProximity )
  {
    SetProximityBlocking(v6, v5, v7);
  }
}
