/*
 * XREFs of ?GetMigrateMonitor@CRecalcState@@QEAAPEAUtagMONITOR@@PEAUtagWND@@PEAVCRecalcContext@@PEBUMonitorData@CMonitorTopology@@@Z
 * Callers:
 *     ?xxxMigrate@CRecalcState@@QEAAXPEAUtagWND@@PEAUtagRECT@@PEAVCMonitorTopology@@PEAVCRecalcContext@@@Z
 *     ?xxxProcessPendingRecalcState@CRecalcProp@@AEAAXPEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 * Callees:
 *     ?GetCurrentMonitorDataFromId@CMonitorTopology@@SAPEBUMonitorData@1@AEBUMonitorId@1@_N@Z
 *     ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@PEBUtagWND@@UtagRECT@@@Z
 *     ?ShouldMinimizeOnMonitorRemove@CRecalcState@@AEAA_NPEAUtagWND@@PEBUMonitorData@CMonitorTopology@@PEBVCRecalcContext@@@Z
 *     ?xxxApplyWindowPos@AdvancedWindowPos@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@1@@Z
 *     ?xxxInterceptMinimizeOnMigrate@WindowActions@@YAXPEAUtagWND@@PEBUMonitorData@CMonitorTopology@@PEAK@Z
 *     __security_check_cookie
 *     Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dddd
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

struct tagMONITOR *__fastcall CRecalcState::GetMigrateMonitor(
        CRecalcState *this,
        struct tagWND *a2,
        struct CRecalcContext *a3,
        const struct CMonitorTopology::MonitorData *a4)
{
  const struct CMonitorTopology::MonitorData *v4; // rdi
  __int64 v8; // rcx
  bool v9; // zf
  struct tagRECT *v10; // rax
  struct tagRECT *v11; // rcx
  struct tagRECT v12; // xmm0
  CMonitorTopology *v13; // rcx
  __int64 v14; // rdx
  char v15; // r14
  char v16; // di
  __int64 v17; // rbx
  __int64 UserSessionState; // rax
  __int64 v20; // rdx
  char v21; // bl
  const struct CMonitorTopology::MonitorData *CurrentMonitorDataFromId; // rax
  __int64 v23; // rdx
  __int64 *v24; // r10
  char v25; // r14
  char v26; // bl
  __int64 v27; // rax
  const struct CMonitorTopology::MonitorData *v28; // rax
  char v29; // bl
  __int64 v30; // rax
  const struct AdvancedWindowPos::WINDOWPOSANDSTATE *v31; // r8
  unsigned int *v32; // r9
  __int128 v33; // xmm0
  char v34; // r15
  char v35; // bl
  __int64 v36; // rax
  char v37; // r13
  __int64 v38; // rbx
  __int64 v39; // rax
  __int64 v40; // r15
  char v41; // r12
  _DWORD *v42; // rax
  int v43; // ebx
  int v44; // edi
  int v45; // esi
  int v46; // ebp
  __int64 v47; // rax
  WPP_TRACE_CONTROL_BLOCK *v48; // rcx
  char v49; // bl
  __int64 v50; // rax
  __int64 v51; // [rsp+40h] [rbp-B8h]
  char v52; // [rsp+60h] [rbp-98h]
  char v53; // [rsp+60h] [rbp-98h]
  const struct CMonitorTopology::MonitorData *v54; // [rsp+68h] [rbp-90h]
  struct tagRECT v55; // [rsp+70h] [rbp-88h] BYREF
  __int64 v56; // [rsp+80h] [rbp-78h] BYREF
  int v57; // [rsp+88h] [rbp-70h]
  int v58; // [rsp+8Ch] [rbp-6Ch]
  __int128 v59; // [rsp+90h] [rbp-68h]
  int v60; // [rsp+A0h] [rbp-58h]

  v4 = a4;
  v54 = a4;
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( !*((_QWORD *)this + 9) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1379);
    }
    v8 = *((_QWORD *)a2 + 5);
    v9 = (*(_BYTE *)(v8 + 31) & 0x20) == 0;
    v10 = (struct tagRECT *)(v8 + 88);
    v11 = (struct tagRECT *)((char *)this + 44);
    if ( v9 )
    {
      v11 = v10;
    }
    v12 = *v11;
    v13 = (CMonitorTopology *)*((_QWORD *)this + 2);
    v55 = v12;
    v54 = CMonitorTopology::MonitorDataFromRect(v13, a2, &v55);
    v4 = v54;
    if ( !v54 )
    {
      v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v17 = *(_QWORD *)a2;
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v15,
          v16,
          *(void **)(UserSessionState + 70528),
          2u,
          7u,
          0x30u,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v17);
      }
      *(_DWORD *)a3 = 2;
      return 0LL;
    }
  }
  LOBYTE(v20) = CRecalcState::ShouldMinimizeOnMonitorRemove(this, a2, v4, a3);
  v21 = v20;
  CurrentMonitorDataFromId = CMonitorTopology::GetCurrentMonitorDataFromId(
                               (const struct CMonitorTopology::MonitorData *)((char *)v4 + 48),
                               v20);
  *(_QWORD *)&v55.left = CurrentMonitorDataFromId;
  v24 = (__int64 *)CurrentMonitorDataFromId;
  v25 = 1;
  if ( v21 )
  {
    if ( !CurrentMonitorDataFromId
      || (v23 = *((_QWORD *)this + 2),
          (const struct CMonitorTopology::MonitorData *)(v23 + 8 * (9LL * *(unsigned int *)(v23 + 8) + 2)) == v54)
      || *((_DWORD *)CurrentMonitorDataFromId + 14) <= 1u )
    {
      if ( CurrentMonitorDataFromId )
      {
        goto LABEL_60;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v26 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v26 = 0;
      }
      v52 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v23);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v26,
          v52,
          *(void **)(v27 + 70528),
          4u,
          7u,
          0x31u,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
      }
      v28 = CMonitorTopology::GetCurrentMonitorDataFromId(
              (const struct CMonitorTopology::MonitorId *)(*((_QWORD *)this + 2)
                                                         + 8
                                                         * (*(unsigned int *)(*((_QWORD *)this + 2) + 8LL)
                                                          + 8 * (*(unsigned int *)(*((_QWORD *)this + 2) + 8LL) + 1LL))),
              0LL);
      v24 = *(__int64 **)&v55.left;
      if ( v28 != *(const struct CMonitorTopology::MonitorData **)&v55.left )
      {
        goto LABEL_61;
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v29 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v29 = 0;
    }
    v53 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v29 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v30 = W32GetUserSessionState(WPP_GLOBAL_Control, v23);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v29,
        v53,
        *(void **)(v30 + 70528),
        4u,
        7u,
        0x32u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
    }
    if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
    {
      return 0LL;
    }
    if ( (*((_DWORD *)a2 + 96) & 0x10) != 0 )
    {
      WindowActions::xxxInterceptMinimizeOnMigrate(a2, v54, (struct CRecalcContext *)((char *)a3 + 4), v32);
      *(_DWORD *)a3 = 4;
      return 0LL;
    }
    v33 = *(_OWORD *)((char *)this + 28);
    v56 = 0LL;
    v34 = 0;
    v57 = 2;
    v59 = v33;
    v58 = 19;
    v60 = 0;
    AdvancedWindowPos::xxxApplyWindowPos(a2, (struct tagWND *)&v56, v31);
    if ( (*(_BYTE *)(*((_QWORD *)a2 + 5) + 31LL) & 0x20) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v35 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v35 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v25 = 0;
      }
      if ( v35 || v25 )
      {
        v36 = W32GetUserSessionState(WPP_GLOBAL_Control, v23);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v35,
          v25,
          *(void **)(v36 + 70528),
          5u,
          7u,
          0x33u,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
      }
      *(_DWORD *)a3 = 3;
      return 0LL;
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
    {
      v34 = WPP_GLOBAL_Control->Level >= 3u;
    }
    v37 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v34 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v38 = *(_QWORD *)a2;
      v39 = W32GetUserSessionState(WPP_GLOBAL_Control, v23);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v34,
        v37,
        *(void **)(v39 + 70528),
        3u,
        7u,
        0x34u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v38);
    }
    v24 = *(__int64 **)&v55.left;
  }
LABEL_60:
  if ( !v24 )
  {
    v48 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v49 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v49 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v25 = 0;
    }
    if ( v49 || v25 )
    {
      v50 = W32GetUserSessionState(WPP_GLOBAL_Control, v23);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v49,
        v25,
        *(void **)(v50 + 70528),
        5u,
        7u,
        0x36u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
    }
    return *(struct tagMONITOR **)(GetDispInfo(v48, v23) + 96);
  }
LABEL_61:
  v40 = ValidateHmonitor(*v24);
  v41 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
     && WPP_GLOBAL_Control->Level >= 5u;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v25 = 0;
  }
  if ( v41 || v25 )
  {
    v42 = *(_DWORD **)(v40 + 40);
    v43 = v42[10];
    v44 = v42[9];
    v45 = v42[8];
    v46 = v42[7];
    v47 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
    LODWORD(v51) = v46;
    WPP_RECORDER_AND_TRACE_SF_dddd(
      WPP_GLOBAL_Control->Logger,
      v41,
      v25,
      *(void **)(v47 + 70528),
      5u,
      7u,
      0x35u,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
      v51,
      v45,
      v44,
      v43);
  }
  return (struct tagMONITOR *)v40;
}
