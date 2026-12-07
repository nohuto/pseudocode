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
  __int64 v7; // r8
  __int64 v8; // r9
  struct CRecalcProp *RecalcProperty; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  struct CRecalcProp *v13; // rbp
  int v14; // eax
  __int64 v15; // r8
  __int64 v16; // r9
  char v17; // bp
  __int64 v18; // rbx
  void *v19; // r9
  char v20; // r14
  char v21; // bp
  __int64 v22; // rbx
  void *v23; // r9
  char v24; // bp
  __int64 v25; // rbx
  void *v26; // r9
  const char *v27; // rax
  __int64 v29; // rax
  char v30; // al
  __int64 v31; // rcx
  int v32; // ebx
  __int64 UserSessionState; // rax
  char v34; // r14
  char v35; // bp
  __int64 v36; // rbx
  void *v37; // r9
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // r9
  char v44; // bp
  __int64 v45; // rbx
  void *v46; // r9
  char v47; // r14
  char v48; // bp
  __int64 v49; // rbx
  void *v50; // r9
  __int64 v51; // rdx
  __int64 v52; // r8
  __int64 v53; // r9
  __int64 v54; // rdx
  __int64 v55; // r8
  __int64 v56; // r9
  char v57; // bp
  __int64 v58; // rbx
  void *v59; // r9
  bool ShouldStoreAfterProcessing; // al
  __int64 v61; // rdx
  __int64 v62; // r8
  __int64 v63; // r9
  __int64 v64; // rcx
  __int64 v65; // rdx
  __int64 v66; // r8
  __int64 v67; // r9
  char v68; // bp
  __int64 v69; // rbx
  void *v70; // r9
  char v71; // bp
  __int64 v72; // rbx
  void *v73; // r9
  char v74; // bp
  __int64 v75; // rbx
  void *v76; // r9
  int v78; // [rsp+A0h] [rbp+18h]
  char v79; // [rsp+A0h] [rbp+18h]
  char v80; // [rsp+A8h] [rbp+20h]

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
  RecalcProperty = CRecalcProp::GetRecalcProperty(v5, v6, v7, v8);
  v13 = RecalcProperty;
  if ( !RecalcProperty )
  {
    return 0LL;
  }
  v14 = *((_DWORD *)RecalcProperty + 6);
  v78 = v14;
  if ( v14 == 2 )
  {
    if ( CRecalcProp::HasRestorableState(v13, v10, v11, v12) && !*((_QWORD *)v13 + 6) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v17 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v3 = 0;
      }
      if ( v17 || v3 )
      {
        v18 = *(_QWORD *)v5;
        v19 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v15, v16) + 70528);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v17,
          v3,
          v19,
          5u,
          7u,
          0x4Du,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v18);
      }
      return 2LL;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v20 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v20 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v21 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v21 = 0;
    }
    if ( v20 || v21 )
    {
      v22 = *(_QWORD *)v5;
      v23 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v15, v16) + 70528);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v20,
        v21,
        v23,
        5u,
        7u,
        0x4Eu,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v22);
    }
    return 1LL;
  }
  if ( v14 != 1 )
  {
    v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v3 = 0;
    }
    if ( v24 || v3 )
    {
      v25 = *(_QWORD *)v5;
      v26 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v10, v11, v12) + 70528);
      v27 = "Busy";
      if ( v78 != 3 )
      {
        v27 = "Free";
      }
      WPP_RECORDER_AND_TRACE_SF_qs(
        WPP_GLOBAL_Control->Logger,
        v24,
        v3,
        v26,
        5u,
        7u,
        0x4Fu,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v25,
        v27);
    }
    return 0LL;
  }
  v29 = *((_QWORD *)v13 + 4);
  *((_DWORD *)v13 + 6) = 2;
  *(_DWORD *)(v29 + 64) = a2;
  LOBYTE(v10) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
             && WPP_GLOBAL_Control->Level >= 5u;
  v80 = v10;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v30 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v30 = 0;
  }
  v79 = v30;
  if ( (_BYTE)v10 || v30 )
  {
    v31 = *(_QWORD *)(*((_QWORD *)v13 + 4) + 16LL);
    v32 = *(_DWORD *)(v31 + 12);
    UserSessionState = W32GetUserSessionState(v31, v10, v11, v12);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v80,
      v79,
      *(void **)(UserSessionState + 70528),
      5u,
      7u,
      0x50u,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
      a1,
      v32);
  }
  if ( (*((_DWORD *)v5 + 95) & 0x10) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v34 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v34 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v35 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v35 = 0;
    }
    if ( v34 || v35 )
    {
      v36 = *(_QWORD *)v5;
      v37 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v10, v11, v12) + 70528);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v34,
        v35,
        v37,
        5u,
        7u,
        0x51u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v36);
    }
    return 1LL;
  }
  if ( CRecalcState::ShouldDeferRecalc(*((_QWORD *)v13 + 4), (__int64)v5, 0LL, v12) )
  {
    if ( CRecalcProp::HasRestorableState(v13, v38, v39, v40) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v44 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v44 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v3 = 0;
      }
      if ( v44 || v3 )
      {
        v45 = *(_QWORD *)v5;
        v46 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v41, v42, v43) + 70528);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v44,
          v3,
          v46,
          5u,
          7u,
          0x52u,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v45);
      }
      return 2LL;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v47 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v47 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v48 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v48 = 0;
    }
    if ( v47 || v48 )
    {
      v49 = *(_QWORD *)v5;
      v50 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v41, v42, v43) + 70528);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v47,
        v48,
        v50,
        5u,
        7u,
        0x53u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v49);
    }
    return 1LL;
  }
  if ( CRecalcState::NeedsMigration(*((CRecalcState **)v13 + 4), (PETHREAD **)v5) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v74 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v74 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v3 = 0;
    }
    if ( v74 || v3 )
    {
      v75 = *(_QWORD *)v5;
      v76 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v51, v52, v53) + 70528);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v74,
        v3,
        v76,
        5u,
        7u,
        0x57u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v75);
    }
    return 2LL;
  }
  if ( CRecalcProp::HasRestorableState(v13, v51, v52, v53) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v57 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v57 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v3 = 0;
    }
    if ( v57 || v3 )
    {
      v58 = *(_QWORD *)v5;
      v59 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v54, v55, v56) + 70528);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v57,
        v3,
        v59,
        5u,
        7u,
        0x54u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v58);
    }
    return 2LL;
  }
  ShouldStoreAfterProcessing = CRecalcState::ShouldStoreAfterProcessing(*((CRecalcState **)v13 + 4), v5);
  v64 = *((_QWORD *)v13 + 4);
  if ( ShouldStoreAfterProcessing )
  {
    *(_QWORD *)(v64 + 8) = *((_QWORD *)v13 + 5);
    *((_QWORD *)v13 + 5) = *((_QWORD *)v13 + 4);
    *((_QWORD *)v13 + 4) = 0LL;
    *((_DWORD *)v13 + 6) = 0;
    CRecalcProp::PruneRecalcStateList((const struct tagWND **)v13, 0LL, v62, v63);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v68 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v68 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v3 = 0;
    }
    if ( v68 || v3 )
    {
      v69 = *(_QWORD *)v5;
      v70 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v65, v66, v67) + 70528);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v68,
        v3,
        v70,
        5u,
        7u,
        0x55u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v69);
    }
  }
  else
  {
    if ( v64 )
    {
      (**(void (__fastcall ***)(__int64, __int64))v64)(v64, 1LL);
    }
    *((_QWORD *)v13 + 4) = 0LL;
    *((_DWORD *)v13 + 6) = 0;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v71 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v71 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v3 = 0;
    }
    if ( v71 || v3 )
    {
      v72 = *(_QWORD *)v5;
      v73 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v61, v62, v63) + 70528);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v71,
        v3,
        v73,
        5u,
        7u,
        0x56u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v72);
    }
  }
  return 3LL;
}
