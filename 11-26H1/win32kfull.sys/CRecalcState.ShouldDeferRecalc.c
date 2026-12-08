/*
 * XREFs of ?ShouldDeferRecalc@CRecalcState@@QEBA_NPEBUtagWND@@W4ShouldDeferRecalcOption@1@@Z
 * Callers:
 *     ?ActivateStagedRecalc@CRecalcProp@@SA?AW4ActivateOutcome@1@PEAUHWND__@@W4StartRecalcReason@@@Z
 *     ?CreateRecalcState@CRecalcState@@SAPEAV1@PEBUtagWND@@PEAVCMonitorTopology@@W4StartRecalcReason@@PEAW4ProcessingDecision@1@@Z
 *     ?HasRestorableState@CRecalcProp@@AEAA_NXZ
 *     ?s_OnRecalcReenabled@CRecalcProp@@SAXPEAUtagWND@@@Z
 *     ?s_OnWindowUncloak@CRecalcProp@@SAXPEAUtagWND@@@Z
 *     ?s_xxxOnWindowBecomingVisible@CRecalcProp@@SAXPEAUtagWND@@PEAUtagWINDOWPOS@@@Z
 *     ?s_xxxProcessTopologyChange@CRecalcProp@@SAXPEAUHWND__@@PEAVCRecalcContext@@@Z
 * Callees:
 *     ?GetCurrent@CTopologyManager@@SAPEAVCMonitorTopology@@XZ
 *     ?IsWindowCloaked@@YA_NPEBUtagWND@@@Z
 *     ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@PEBUtagWND@@UtagRECT@@@Z
 *     ?Release@CMonitorTopology@@QEAAXXZ
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

char __fastcall CRecalcState::ShouldDeferRecalc(__int64 a1, __int64 a2, int a3)
{
  int v3; // r10d
  __int64 v5; // r11
  char v6; // bp
  char v7; // di
  int v9; // eax
  CMonitorTopology *Current; // rbx
  char v11; // di
  char v12; // r14
  char v13; // bp
  char v14; // bp
  char v15; // di
  __int64 v16; // rdx
  __int64 v17; // rcx
  void *v18; // r9
  char v19; // bp
  char v20; // di
  __int64 v21; // rdx
  __int64 v22; // rcx
  void *v23; // r9
  __int64 v24; // rdx
  __int64 v25; // rcx
  void *v26; // r9
  unsigned int v27; // edi
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 UserSessionState; // rax
  unsigned int ThreadId; // [rsp+48h] [rbp-30h]
  unsigned int v32; // [rsp+48h] [rbp-30h]
  unsigned int v33; // [rsp+48h] [rbp-30h]
  struct tagRECT v34; // [rsp+50h] [rbp-28h] BYREF

  v3 = *(_DWORD *)(a2 + 384) & 0x10;
  v5 = a1;
  if ( a3 == 1 )
  {
    goto LABEL_68;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a2 + 40) + 31LL) & 0x20) != 0 && !v3 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v14 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v14 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v15 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v15 = 0;
    }
    if ( v14 || v15 )
    {
      ThreadId = (unsigned int)PsGetThreadId(**(PETHREAD **)(a2 + 16));
      v18 = *(void **)(W32GetUserSessionState(v17, v16) + 70528);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v14,
        v15,
        v18,
        5u,
        7u,
        0xDu,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        a2,
        ThreadId);
    }
    return 1;
  }
  if ( a3 != 2 )
  {
LABEL_68:
    if ( IsWindowCloaked((const struct tagWND *)a2) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v6 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v6 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v7 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v7 = 0;
      }
      if ( v6 || v7 )
      {
        v33 = (unsigned int)PsGetThreadId(**(PETHREAD **)(a2 + 16));
        v26 = *(void **)(W32GetUserSessionState(v25, v24) + 70528);
        WPP_RECORDER_AND_TRACE_SF_qD(
          WPP_GLOBAL_Control->Logger,
          v6,
          v7,
          v26,
          5u,
          7u,
          0xEu,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          a2,
          v33);
      }
      return 1;
    }
  }
  if ( (*(_DWORD *)(a2 + 380) & 0x10) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v19 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v20 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v20 = 0;
    }
    if ( v19 || v20 )
    {
      v32 = (unsigned int)PsGetThreadId(**(PETHREAD **)(a2 + 16));
      v23 = *(void **)(W32GetUserSessionState(v22, v21) + 70528);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v19,
        v20,
        v23,
        5u,
        7u,
        0xFu,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        a2,
        v32);
    }
    return 1;
  }
  if ( a3 == 3 )
  {
    return 0;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a2 + 40) + 31LL) & 0x10) != 0 )
  {
    return 0;
  }
  v9 = *(_DWORD *)(v5 + 24);
  if ( v9 == 3 || v9 == 1 || v3 )
  {
    return 0;
  }
  Current = CTopologyManager::GetCurrent(a1, a2);
  v11 = 0;
  v34 = *(struct tagRECT *)(*(_QWORD *)(a2 + 40) + 88LL);
  if ( CMonitorTopology::MonitorDataFromRect(Current, (const struct tagWND *)a2, &v34) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v12 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v13 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v13 = 0;
    }
    if ( v12 || v13 )
    {
      v27 = (unsigned int)PsGetThreadId(**(PETHREAD **)(a2 + 16));
      UserSessionState = W32GetUserSessionState(v29, v28);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(UserSessionState + 70528),
        5u,
        7u,
        0x10u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        a2,
        v27);
    }
    v11 = 1;
  }
  if ( Current )
  {
    CMonitorTopology::Release(Current);
  }
  return v11;
}
