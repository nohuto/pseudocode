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
  __int64 v8; // r8
  __int64 v9; // r9
  struct CRecalcProp *RecalcProperty; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  char v14; // bl
  __int64 UserSessionState; // rax
  __int64 v16; // rdx
  struct CRecalcProp *v17; // rsi
  __int64 v18; // r8
  __int64 v19; // r9
  char v20; // bl
  void *v21; // r9
  CRecalcState *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  char v27; // bp
  char v28; // si
  int v29; // ebx
  __int64 v30; // rax
  USHORT v31; // [rsp+30h] [rbp-48h]
  HWND v32; // [rsp+40h] [rbp-38h]
  int v33; // [rsp+90h] [rbp+18h] BYREF

  v3 = 1;
  v5 = (const struct tagWND *)HMValidateHandleNoSecure((int)a1, 1);
  v6 = v5;
  if ( !v5 || !CRecalcProp::IsWindowEligibleForRecalc(v5) )
  {
    return 0;
  }
  RecalcProperty = CRecalcProp::GetRecalcProperty(v6, v7, v8, v9);
  if ( RecalcProperty && *((_DWORD *)RecalcProperty + 6) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v14 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v14 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v3 = 0;
    }
    if ( v14 || v3 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v11, v12, v13);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v14,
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
  v17 = CRecalcProp::EnsureRecalcProperty(v6, v11, v12, v13);
  if ( !v17 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v3 = 0;
    }
    v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v3 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0;
    }
    v32 = a1;
    v21 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v16, v18, v19) + 70528);
    v31 = 74;
    goto LABEL_23;
  }
  v33 = 0;
  v23 = CRecalcState::CreateRecalcState((__int64)v6, (__int64)a2, 2, &v33);
  if ( !v23 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v3 = 0;
    }
    v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v3 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0;
    }
    v32 = a1;
    v21 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v24, v25, v26) + 70528);
    v31 = 75;
LABEL_23:
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v3,
      v20,
      v21,
      3u,
      7u,
      v31,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
      v32);
    return 0;
  }
  *((_QWORD *)v17 + 4) = v23;
  *((_DWORD *)v17 + 6) = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v27 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v27 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v28 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v28 = 0;
  }
  if ( v27 || v28 )
  {
    v29 = *((_DWORD *)a2 + 3);
    v30 = W32GetUserSessionState(WPP_GLOBAL_Control, v24, v25, v26);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v27,
      v28,
      *(void **)(v30 + 70528),
      5u,
      7u,
      0x4Cu,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
      a1,
      v29);
  }
  return 1;
}
