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
  __int64 v15; // r8
  __int64 v16; // r9
  char v17; // r14
  char v18; // di
  __int64 v19; // rbx
  __int64 UserSessionState; // rax
  __int64 v22; // rdx
  char v23; // bl
  __int64 v24; // r8
  __int64 v25; // r9
  const struct CMonitorTopology::MonitorData *CurrentMonitorDataFromId; // rax
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 *v30; // r10
  char v31; // r14
  char v32; // bl
  __int64 v33; // rax
  const struct CMonitorTopology::MonitorData *v34; // rax
  char v35; // bl
  __int64 v36; // rax
  const struct AdvancedWindowPos::WINDOWPOSANDSTATE *v37; // r8
  unsigned int *v38; // r9
  __int128 v39; // xmm0
  char v40; // r15
  char v41; // bl
  __int64 v42; // rax
  char v43; // r13
  __int64 v44; // rbx
  __int64 v45; // rax
  __int64 v46; // r8
  __int64 v47; // r9
  __int64 v48; // r15
  char v49; // r12
  _DWORD *v50; // rax
  int v51; // ebx
  int v52; // edi
  int v53; // esi
  int v54; // ebp
  __int64 v55; // rax
  WPP_TRACE_CONTROL_BLOCK *v56; // rcx
  char v57; // bl
  __int64 v58; // rax
  __int64 v59; // [rsp+40h] [rbp-B8h]
  char v60; // [rsp+60h] [rbp-98h]
  char v61; // [rsp+60h] [rbp-98h]
  const struct CMonitorTopology::MonitorData *v62; // [rsp+68h] [rbp-90h]
  struct tagRECT v63; // [rsp+70h] [rbp-88h] BYREF
  __int64 v64; // [rsp+80h] [rbp-78h] BYREF
  int v65; // [rsp+88h] [rbp-70h]
  int v66; // [rsp+8Ch] [rbp-6Ch]
  __int128 v67; // [rsp+90h] [rbp-68h]
  int v68; // [rsp+A0h] [rbp-58h]

  v4 = a4;
  v62 = a4;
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
    v63 = v12;
    v62 = CMonitorTopology::MonitorDataFromRect(v13, a2, &v63);
    v4 = v62;
    if ( !v62 )
    {
      v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v19 = *(_QWORD *)a2;
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v14, v15, v16);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v17,
          v18,
          *(void **)(UserSessionState + 70528),
          2u,
          7u,
          0x30u,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v19);
      }
      *(_DWORD *)a3 = 2;
      return 0LL;
    }
  }
  LOBYTE(v22) = CRecalcState::ShouldMinimizeOnMonitorRemove(this, a2, v4, a3);
  v23 = v22;
  CurrentMonitorDataFromId = CMonitorTopology::GetCurrentMonitorDataFromId(
                               (const struct CMonitorTopology::MonitorData *)((char *)v4 + 48),
                               v22,
                               v24,
                               v25);
  *(_QWORD *)&v63.left = CurrentMonitorDataFromId;
  v30 = (__int64 *)CurrentMonitorDataFromId;
  v31 = 1;
  if ( v23 )
  {
    LOBYTE(v29) = CurrentMonitorDataFromId == 0LL;
    LOBYTE(v28) = CurrentMonitorDataFromId == 0LL;
    if ( !CurrentMonitorDataFromId
      || (v27 = *((_QWORD *)this + 2),
          (const struct CMonitorTopology::MonitorData *)(v27 + 8 * (9LL * *(unsigned int *)(v27 + 8) + 2)) == v62)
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
        || (v32 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v32 = 0;
      }
      v60 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v32 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v33 = W32GetUserSessionState(WPP_GLOBAL_Control, v27, v28, v29);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v32,
          v60,
          *(void **)(v33 + 70528),
          4u,
          7u,
          0x31u,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
      }
      v34 = CMonitorTopology::GetCurrentMonitorDataFromId(
              (const struct CMonitorTopology::MonitorId *)(*((_QWORD *)this + 2)
                                                         + 8
                                                         * (*(unsigned int *)(*((_QWORD *)this + 2) + 8LL)
                                                          + 8 * (*(unsigned int *)(*((_QWORD *)this + 2) + 8LL) + 1LL))),
              0LL,
              v28,
              v29);
      v30 = *(__int64 **)&v63.left;
      if ( v34 != *(const struct CMonitorTopology::MonitorData **)&v63.left )
      {
        goto LABEL_61;
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v35 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v35 = 0;
    }
    v61 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v35 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v36 = W32GetUserSessionState(WPP_GLOBAL_Control, v27, v28, v29);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v35,
        v61,
        *(void **)(v36 + 70528),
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
      WindowActions::xxxInterceptMinimizeOnMigrate(a2, v62, (struct CRecalcContext *)((char *)a3 + 4), v38);
      *(_DWORD *)a3 = 4;
      return 0LL;
    }
    v39 = *(_OWORD *)((char *)this + 28);
    v64 = 0LL;
    v40 = 0;
    v65 = 2;
    v67 = v39;
    v66 = 19;
    v68 = 0;
    AdvancedWindowPos::xxxApplyWindowPos(a2, (struct tagWND *)&v64, v37);
    if ( (*(_BYTE *)(*((_QWORD *)a2 + 5) + 31LL) & 0x20) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v41 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v41 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v31 = 0;
      }
      if ( v41 || v31 )
      {
        v42 = W32GetUserSessionState(WPP_GLOBAL_Control, v27, v28, v29);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v41,
          v31,
          *(void **)(v42 + 70528),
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
      v40 = WPP_GLOBAL_Control->Level >= 3u;
    }
    v43 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v40 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v44 = *(_QWORD *)a2;
      v45 = W32GetUserSessionState(WPP_GLOBAL_Control, v27, v28, v29);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v40,
        v43,
        *(void **)(v45 + 70528),
        3u,
        7u,
        0x34u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v44);
    }
    v30 = *(__int64 **)&v63.left;
  }
LABEL_60:
  if ( !v30 )
  {
    v56 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v57 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v57 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v31 = 0;
    }
    if ( v57 || v31 )
    {
      v58 = W32GetUserSessionState(WPP_GLOBAL_Control, v27, v28, v29);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v57,
        v31,
        *(void **)(v58 + 70528),
        5u,
        7u,
        0x36u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
    }
    return *(struct tagMONITOR **)(GetDispInfo(v56, v27) + 96);
  }
LABEL_61:
  v48 = ValidateHmonitor(*v30);
  v49 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
     && WPP_GLOBAL_Control->Level >= 5u;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v31 = 0;
  }
  if ( v49 || v31 )
  {
    v50 = *(_DWORD **)(v48 + 40);
    v51 = v50[10];
    v52 = v50[9];
    v53 = v50[8];
    v54 = v50[7];
    v55 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v46, v47);
    LODWORD(v59) = v54;
    WPP_RECORDER_AND_TRACE_SF_dddd(
      WPP_GLOBAL_Control->Logger,
      v49,
      v31,
      *(void **)(v55 + 70528),
      5u,
      7u,
      0x35u,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
      v59,
      v53,
      v52,
      v51);
  }
  return (struct tagMONITOR *)v48;
}
