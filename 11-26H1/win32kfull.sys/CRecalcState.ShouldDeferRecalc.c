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

char __fastcall CRecalcState::ShouldDeferRecalc(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // r10d
  __int64 v6; // r11
  char v7; // bp
  char v8; // di
  int v10; // eax
  CMonitorTopology *Current; // rbx
  char v12; // di
  char v13; // r14
  char v14; // bp
  char v15; // bp
  char v16; // di
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  void *v21; // r9
  char v22; // bp
  char v23; // di
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  void *v28; // r9
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  void *v33; // r9
  unsigned int v34; // edi
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 UserSessionState; // rax
  unsigned int ThreadId; // [rsp+48h] [rbp-30h]
  unsigned int v41; // [rsp+48h] [rbp-30h]
  unsigned int v42; // [rsp+48h] [rbp-30h]
  struct tagRECT v43; // [rsp+50h] [rbp-28h] BYREF

  v4 = *(_DWORD *)(a2 + 384) & 0x10;
  v6 = a1;
  if ( (_DWORD)a3 == 1 )
  {
    goto LABEL_68;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a2 + 40) + 31LL) & 0x20) != 0 && !v4 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v15 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v15 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v16 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v16 = 0;
    }
    if ( v15 || v16 )
    {
      ThreadId = (unsigned int)PsGetThreadId(**(PETHREAD **)(a2 + 16));
      v21 = *(void **)(W32GetUserSessionState(v18, v17, v19, v20) + 70528);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v15,
        v16,
        v21,
        5u,
        7u,
        0xDu,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        a2,
        ThreadId);
    }
    return 1;
  }
  if ( (_DWORD)a3 != 2 )
  {
LABEL_68:
    if ( IsWindowCloaked((const struct tagWND *)a2) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v7 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v7 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v8 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v8 = 0;
      }
      if ( v7 || v8 )
      {
        v42 = (unsigned int)PsGetThreadId(**(PETHREAD **)(a2 + 16));
        v33 = *(void **)(W32GetUserSessionState(v30, v29, v31, v32) + 70528);
        WPP_RECORDER_AND_TRACE_SF_qD(
          WPP_GLOBAL_Control->Logger,
          v7,
          v8,
          v33,
          5u,
          7u,
          0xEu,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          a2,
          v42);
      }
      return 1;
    }
  }
  if ( (*(_DWORD *)(a2 + 380) & 0x10) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v22 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v22 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v23 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v23 = 0;
    }
    if ( v22 || v23 )
    {
      v41 = (unsigned int)PsGetThreadId(**(PETHREAD **)(a2 + 16));
      v28 = *(void **)(W32GetUserSessionState(v25, v24, v26, v27) + 70528);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v22,
        v23,
        v28,
        5u,
        7u,
        0xFu,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        a2,
        v41);
    }
    return 1;
  }
  if ( (_DWORD)a3 == 3 )
  {
    return 0;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a2 + 40) + 31LL) & 0x10) != 0 )
  {
    return 0;
  }
  v10 = *(_DWORD *)(v6 + 24);
  if ( v10 == 3 || v10 == 1 || v4 )
  {
    return 0;
  }
  Current = CTopologyManager::GetCurrent(a1, a2, a3, a4);
  v12 = 0;
  v43 = *(struct tagRECT *)(*(_QWORD *)(a2 + 40) + 88LL);
  if ( CMonitorTopology::MonitorDataFromRect(Current, (const struct tagWND *)a2, &v43) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v13 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v14 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v14 = 0;
    }
    if ( v13 || v14 )
    {
      v34 = (unsigned int)PsGetThreadId(**(PETHREAD **)(a2 + 16));
      UserSessionState = W32GetUserSessionState(v36, v35, v37, v38);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v13,
        v14,
        *(void **)(UserSessionState + 70528),
        5u,
        7u,
        0x10u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        a2,
        v34);
    }
    v12 = 1;
  }
  if ( Current )
  {
    CMonitorTopology::Release(Current);
  }
  return v12;
}
