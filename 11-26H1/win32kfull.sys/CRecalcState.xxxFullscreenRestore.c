/*
 * XREFs of ?xxxFullscreenRestore@CRecalcState@@QEAAXPEAUtagWND@@AEBVCMonitorTopology@@PEAVCRecalcContext@@@Z
 * Callers:
 *     ?xxxProcessPendingRecalcStateOld@CRecalcProp@@AEAAXPEAUtagWND@@PEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 * Callees:
 *     ?GetCurrentMonitorDataFromId@CMonitorTopology@@SAPEBUMonitorData@1@AEBUMonitorId@1@_N@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxMigrateWindow@AdvancedWindowPos@@YA?AW4MigrateWindowResult@@PEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@PEBUtagRECT@@PEBV5@W4MigrateWindowOptions@@PEAKPEAU6@@Z
 *     ?xxxRestoreToPosAndState@AdvancedWindowPos@@YA_NPEAUtagWND@@AEBUMonitorData@CMonitorTopology@@W4State@1@UtagRECT@@3W4ApplyOption@1@PEAK@Z
 *     _GetProp
 *     IsImmersiveBand
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CRecalcState::xxxFullscreenRestore(
        CRecalcState *this,
        struct tagTHREADINFO **a2,
        const struct CMonitorTopology *a3,
        struct CRecalcContext *a4)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  struct tagTHREADINFO *v9; // rcx
  char v10; // bl
  char v11; // di
  __int64 UserSessionState; // rax
  __int64 *CurrentMonitorDataFromId; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  char v17; // bl
  char v18; // r15
  char v19; // r12
  __int64 v20; // rax
  struct CRecalcContext *v21; // r15
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rax
  __int64 v26; // r9
  __int64 Prop; // rax
  __int64 v28; // r8
  __int64 v29; // r9
  unsigned int v30; // edx
  char v31; // r15
  char v32; // r12
  __int64 v33; // rax
  int v34; // ecx
  char v35; // r15
  char v36; // r12
  __int64 v37; // rax
  __int64 v38; // r8
  __int128 v39; // xmm1
  __int64 v40; // rdx
  char v41; // di
  __int64 v42; // rax
  struct tagRECT v43; // [rsp+40h] [rbp-58h] BYREF
  _OWORD v44[4]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v45; // [rsp+A0h] [rbp+8h]

  if ( !*((_BYTE *)this + 61) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1067);
  }
  if ( a2[2] != PtiCurrent() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1068);
  }
  if ( (unsigned int)IsImmersiveBand((__int64)a2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1069);
  }
  if ( !*((_QWORD *)this + 9) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1070);
  }
  v9 = a2[5];
  if ( (*((_BYTE *)v9 + 20) & 0x40) != 0 )
  {
    if ( (*((_BYTE *)v9 + 31) & 0x20) != 0 )
    {
      v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6, v7, v8);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v10,
          v11,
          *(void **)(UserSessionState + 70528),
          2u,
          7u,
          0x20u,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
      }
      return;
    }
    CurrentMonitorDataFromId = (__int64 *)CMonitorTopology::GetCurrentMonitorDataFromId(
                                            (const struct CMonitorTopology::MonitorId *)(*((_QWORD *)this + 9) + 48LL),
                                            0LL,
                                            v7,
                                            v8);
    v45 = ValidateHmonitor(*CurrentMonitorDataFromId);
    v17 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v14 = WPP_GLOBAL_Control->Flags[0], (v14 & 0x40) == 0)
      || (v18 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v18 = 0;
    }
    v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v20 = W32GetUserSessionState(v14, WPP_GLOBAL_Control, v15, v16);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v18,
        v19,
        *(void **)(v20 + 70528),
        4u,
        7u,
        0x21u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
    }
    v21 = a4;
    AdvancedWindowPos::xxxMigrateWindow((__int64)a2, v45, a3, 0LL, 0LL, 2u, (int *)a4 + 1, 0LL);
  }
  else
  {
    v25 = W32GetUserSessionState(v9, v6, v7, v8);
    v17 = 1;
    Prop = GetProp((__int64)a2, *(unsigned __int16 *)(v25 + 42518), 1LL, v26);
    v30 = 0;
    if ( Prop && (*(_DWORD *)(Prop + 16) & 2) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v31 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v31 = 0;
      }
      v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v31 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v33 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v28, v29);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v31,
          v32,
          *(void **)(v33 + 70528),
          4u,
          7u,
          0x22u,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
      }
      v30 = 1;
      v34 = 343;
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v35 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v35 = 0;
      }
      v36 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v35 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v37 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v28, v29);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v35,
          v36,
          *(void **)(v37 + 70528),
          4u,
          7u,
          0x23u,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
        v30 = 0;
      }
      v34 = 347;
    }
    v21 = a4;
    v38 = v30;
    v39 = *(_OWORD *)((char *)this + 28);
    v40 = *((_QWORD *)this + 9);
    v43 = *(struct tagRECT *)((char *)this + 44);
    v44[0] = v39;
    AdvancedWindowPos::xxxRestoreToPosAndState((__int64)a2, v40, v38, (__int64)v44, &v43, v34, (int *)a4 + 1);
  }
  if ( (*((_BYTE *)a2[5] + 20) & 0x40) == 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v17 = 0;
    }
    v41 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v42 = W32GetUserSessionState(WPP_GLOBAL_Control, v22, v23, v24);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v17,
        v41,
        *(void **)(v42 + 70528),
        2u,
        7u,
        0x24u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
    }
  }
  *(_DWORD *)v21 = 7;
  *((_DWORD *)v21 + 4) = *(_DWORD *)(*((_QWORD *)this + 2) + 12LL);
}
