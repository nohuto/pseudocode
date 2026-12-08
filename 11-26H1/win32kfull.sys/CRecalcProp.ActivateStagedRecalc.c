/*
 * XREFs of ?ActivateStagedRecalc@CRecalcProp@@SA?AW4ActivateOutcome@1@PEAUHWND__@@W4StartRecalcReason@@@Z
 * Callers:
 *     ?StartRecalcForDesktop@DesktopRecalc@@YA?AURecalcSignalCounts@1@PEAUtagDESKTOP@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 * Callees:
 *     ?GetRecalcProperty@CRecalcProp@@SAPEAV1@PEBUtagWND@@@Z
 *     ?HasRestorableState@CRecalcProp@@AEAA_NXZ
 *     ?IsWindowEligibleForRecalc@CRecalcProp@@CA_NPEBUtagWND@@@Z
 *     ?NeedsMigration@CRecalcState@@QEBA_NPEBUtagWND@@@Z
 *     ?PruneRecalcStateList@CRecalcProp@@AEAAXPEAVCRecalcState@@@Z
 *     ?ShouldDeferRecalc@CRecalcState@@QEBA_NPEBUtagWND@@W4ShouldDeferRecalcOption@1@@Z
 *     ?ShouldStoreAfterProcessing@CRecalcState@@QEBA_NPEBUtagWND@@@Z
 *     _guard_dispatch_icall
 *     HMValidateHandleNoSecure
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qD
 *     WPP_RECORDER_AND_TRACE_SF_qs
 */

__int64 __fastcall CRecalcProp::ActivateStagedRecalc(__int64 a1, int a2)
{
  char v3; // di
  const struct tagWND *v4; // rax
  const struct tagWND *v5; // r13
  __int64 v6; // rdx
  struct CRecalcProp *RecalcProperty; // rax
  __int64 v8; // rdx
  struct CRecalcProp *v9; // rbp
  int v10; // eax
  char v11; // bp
  __int64 v12; // rbx
  void *v13; // r9
  char v14; // r14
  char v15; // bp
  __int64 v16; // rbx
  void *v17; // r9
  char v18; // bp
  __int64 v19; // rbx
  void *v20; // r9
  const char *v21; // rax
  __int64 v23; // rax
  char v24; // al
  __int64 v25; // rcx
  int v26; // ebx
  __int64 UserSessionState; // rax
  char v28; // r14
  char v29; // bp
  __int64 v30; // rbx
  void *v31; // r9
  __int64 v32; // rdx
  char v33; // bp
  __int64 v34; // rbx
  void *v35; // r9
  char v36; // r14
  char v37; // bp
  __int64 v38; // rbx
  void *v39; // r9
  __int64 v40; // rdx
  __int64 v41; // rdx
  char v42; // bp
  __int64 v43; // rbx
  void *v44; // r9
  bool ShouldStoreAfterProcessing; // al
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rdx
  char v49; // bp
  __int64 v50; // rbx
  void *v51; // r9
  char v52; // bp
  __int64 v53; // rbx
  void *v54; // r9
  char v55; // bp
  __int64 v56; // rbx
  void *v57; // r9
  int v59; // [rsp+A0h] [rbp+18h]
  char v60; // [rsp+A0h] [rbp+18h]
  char v61; // [rsp+A8h] [rbp+20h]

  v3 = 1;
  v4 = (const struct tagWND *)HMValidateHandleNoSecure(a1, 1);
  v5 = v4;
  if ( !v4 )
  {
    return 0LL;
  }
  if ( !CRecalcProp::IsWindowEligibleForRecalc(v4) )
  {
    return 0LL;
  }
  RecalcProperty = CRecalcProp::GetRecalcProperty(v5, v6);
  v9 = RecalcProperty;
  if ( !RecalcProperty )
  {
    return 0LL;
  }
  v10 = *((_DWORD *)RecalcProperty + 6);
  v59 = v10;
  if ( v10 == 2 )
  {
    if ( CRecalcProp::HasRestorableState(v9) && !*((_QWORD *)v9 + 6) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v11 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v3 = 0;
      }
      if ( v11 || v3 )
      {
        v12 = *(_QWORD *)v5;
        v13 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, 0LL) + 70528);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v11,
          v3,
          v13,
          5u,
          7u,
          0x4Du,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v12);
      }
      return 2LL;
    }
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
      v16 = *(_QWORD *)v5;
      v17 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, 0LL) + 70528);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v14,
        v15,
        v17,
        5u,
        7u,
        0x4Eu,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v16);
    }
    return 1LL;
  }
  if ( v10 != 1 )
  {
    v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v3 = 0;
    }
    if ( v18 || v3 )
    {
      v19 = *(_QWORD *)v5;
      v20 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v8) + 70528);
      v21 = "Busy";
      if ( v59 != 3 )
      {
        v21 = "Free";
      }
      WPP_RECORDER_AND_TRACE_SF_qs(
        WPP_GLOBAL_Control->Logger,
        v18,
        v3,
        v20,
        5u,
        7u,
        0x4Fu,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v19,
        v21);
    }
    return 0LL;
  }
  v23 = *((_QWORD *)v9 + 4);
  *((_DWORD *)v9 + 6) = 2;
  *(_DWORD *)(v23 + 64) = a2;
  LOBYTE(v8) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
            && WPP_GLOBAL_Control->Level >= 5u;
  v61 = v8;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v24 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v24 = 0;
  }
  v60 = v24;
  if ( (_BYTE)v8 || v24 )
  {
    v25 = *(_QWORD *)(*((_QWORD *)v9 + 4) + 16LL);
    v26 = *(_DWORD *)(v25 + 12);
    UserSessionState = W32GetUserSessionState(v25, v8);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v61,
      v60,
      *(void **)(UserSessionState + 70528),
      5u,
      7u,
      0x50u,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
      a1,
      v26);
  }
  if ( (*((_DWORD *)v5 + 95) & 0x10) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v28 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v28 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v29 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v29 = 0;
    }
    if ( v28 || v29 )
    {
      v30 = *(_QWORD *)v5;
      v31 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v8) + 70528);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v28,
        v29,
        v31,
        5u,
        7u,
        0x51u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v30);
    }
    return 1LL;
  }
  if ( CRecalcState::ShouldDeferRecalc(*((_QWORD *)v9 + 4), (__int64)v5, 0) )
  {
    if ( CRecalcProp::HasRestorableState(v9) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v33 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v33 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v3 = 0;
      }
      if ( v33 || v3 )
      {
        v34 = *(_QWORD *)v5;
        v35 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v32) + 70528);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v33,
          v3,
          v35,
          5u,
          7u,
          0x52u,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v34);
      }
      return 2LL;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v36 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v36 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v37 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v37 = 0;
    }
    if ( v36 || v37 )
    {
      v38 = *(_QWORD *)v5;
      v39 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v32) + 70528);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v36,
        v37,
        v39,
        5u,
        7u,
        0x53u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v38);
    }
    return 1LL;
  }
  if ( CRecalcState::NeedsMigration(*((CRecalcState **)v9 + 4), (PETHREAD **)v5) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v55 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v55 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v3 = 0;
    }
    if ( v55 || v3 )
    {
      v56 = *(_QWORD *)v5;
      v57 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v40) + 70528);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v55,
        v3,
        v57,
        5u,
        7u,
        0x57u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v56);
    }
    return 2LL;
  }
  if ( CRecalcProp::HasRestorableState(v9) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v42 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v42 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v3 = 0;
    }
    if ( v42 || v3 )
    {
      v43 = *(_QWORD *)v5;
      v44 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v41) + 70528);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v42,
        v3,
        v44,
        5u,
        7u,
        0x54u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v43);
    }
    return 2LL;
  }
  ShouldStoreAfterProcessing = CRecalcState::ShouldStoreAfterProcessing(*((CRecalcState **)v9 + 4), v5);
  v47 = *((_QWORD *)v9 + 4);
  if ( ShouldStoreAfterProcessing )
  {
    *(_QWORD *)(v47 + 8) = *((_QWORD *)v9 + 5);
    *((_QWORD *)v9 + 5) = *((_QWORD *)v9 + 4);
    *((_QWORD *)v9 + 4) = 0LL;
    *((_DWORD *)v9 + 6) = 0;
    CRecalcProp::PruneRecalcStateList((const struct tagWND **)v9, 0LL);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v49 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v49 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v3 = 0;
    }
    if ( v49 || v3 )
    {
      v50 = *(_QWORD *)v5;
      v51 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v48) + 70528);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v49,
        v3,
        v51,
        5u,
        7u,
        0x55u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v50);
    }
  }
  else
  {
    if ( v47 )
    {
      (**(void (__fastcall ***)(__int64, __int64))v47)(v47, 1LL);
    }
    *((_QWORD *)v9 + 4) = 0LL;
    *((_DWORD *)v9 + 6) = 0;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v52 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v52 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v3 = 0;
    }
    if ( v52 || v3 )
    {
      v53 = *(_QWORD *)v5;
      v54 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v46) + 70528);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v52,
        v3,
        v54,
        5u,
        7u,
        0x56u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v53);
    }
  }
  return 3LL;
}
