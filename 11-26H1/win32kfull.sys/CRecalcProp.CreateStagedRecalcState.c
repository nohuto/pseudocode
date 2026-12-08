/*
 * XREFs of ?CreateStagedRecalcState@CRecalcProp@@SA_NPEAUHWND__@@PEAVCMonitorTopology@@@Z
 * Callers:
 *     ?OnMonitorTopologyChanged@DesktopRecalc@@YAXPEAVCMonitorTopology@@@Z
 * Callees:
 *     ?CreateRecalcState@CRecalcState@@SAPEAV1@PEBUtagWND@@PEAVCMonitorTopology@@W4StartRecalcReason@@PEAW4ProcessingDecision@1@@Z
 *     ?EnsureRecalcProperty@CRecalcProp@@CAPEAV1@PEAUtagWND@@@Z
 *     ?GetRecalcProperty@CRecalcProp@@SAPEAV1@PEBUtagWND@@@Z
 *     ?IsWindowEligibleForRecalc@CRecalcProp@@CA_NPEBUtagWND@@@Z
 *     HMValidateHandleNoSecure
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

char __fastcall CRecalcProp::CreateStagedRecalcState(HWND a1, struct CMonitorTopology *a2)
{
  char v3; // di
  const struct tagWND *v5; // rax
  const struct tagWND *v6; // rbx
  __int64 v7; // rdx
  struct CRecalcProp *RecalcProperty; // rax
  __int64 v9; // rdx
  char v10; // bl
  __int64 UserSessionState; // rax
  __int64 v12; // rdx
  struct CRecalcProp *v13; // rsi
  char v14; // bl
  void *v15; // r9
  CRecalcState *v17; // rax
  __int64 v18; // rdx
  char v19; // bp
  char v20; // si
  int v21; // ebx
  __int64 v22; // rax
  USHORT v23; // [rsp+30h] [rbp-48h]
  HWND v24; // [rsp+40h] [rbp-38h]
  int v25; // [rsp+90h] [rbp+18h] BYREF

  v3 = 1;
  v5 = (const struct tagWND *)HMValidateHandleNoSecure((int)a1, 1);
  v6 = v5;
  if ( !v5 || !CRecalcProp::IsWindowEligibleForRecalc(v5) )
  {
    return 0;
  }
  RecalcProperty = CRecalcProp::GetRecalcProperty(v6, v7);
  if ( RecalcProperty && *((_DWORD *)RecalcProperty + 6) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v10 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v3 = 0;
    }
    if ( v10 || v3 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v10,
        v3,
        *(void **)(UserSessionState + 70528),
        5u,
        7u,
        0x49u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        a1);
    }
    return 0;
  }
  v13 = CRecalcProp::EnsureRecalcProperty(v6, v9);
  if ( !v13 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v3 = 0;
    }
    v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v3 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0;
    }
    v24 = a1;
    v15 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v12) + 70528);
    v23 = 74;
    goto LABEL_23;
  }
  v25 = 0;
  v17 = CRecalcState::CreateRecalcState((__int64)v6, (__int64)a2, 2, &v25);
  if ( !v17 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v3 = 0;
    }
    v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v3 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0;
    }
    v24 = a1;
    v15 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v18) + 70528);
    v23 = 75;
LABEL_23:
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v3,
      v14,
      v15,
      3u,
      7u,
      v23,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
      v24);
    return 0;
  }
  *((_QWORD *)v13 + 4) = v17;
  *((_DWORD *)v13 + 6) = 1;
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
    v21 = *((_DWORD *)a2 + 3);
    v22 = W32GetUserSessionState(WPP_GLOBAL_Control, v18);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v19,
      v20,
      *(void **)(v22 + 70528),
      5u,
      7u,
      0x4Cu,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
      a1,
      v21);
  }
  return 1;
}
