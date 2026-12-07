/*
 * XREFs of ?CreateForTopologyChange@CRecalcProp@@SA_NPEAUHWND__@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 * Callers:
 *     ?EndApplyWindowAction@CRecalcProp@@QEAAXPEAUtagWND@@PEBVCMonitorTopology@@_N@Z
 *     ?SetStateAfterProcessing@CRecalcProp@@AEAAXPEAVCMonitorTopology@@@Z
 *     ?StartRecalcForDesktop@DesktopRecalc@@YA?AURecalcSignalCounts@1@PEAUtagDESKTOP@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 * Callees:
 *     ?AddPendingRecalcWork@CRecalcProp@@AEAAXPEAVCRecalcState@@@Z
 *     ?CreateRecalcState@CRecalcState@@SAPEAV1@PEBUtagWND@@PEAVCMonitorTopology@@W4StartRecalcReason@@PEAW4ProcessingDecision@1@@Z
 *     ?EnsureRecalcProperty@CRecalcProp@@CAPEAV1@PEAUtagWND@@@Z
 *     ?HasRestorableState@CRecalcProp@@AEAA_NXZ
 *     ?IsWindowEligibleForRecalc@CRecalcProp@@CA_NPEBUtagWND@@@Z
 *     ?PruneRecalcStateList@CRecalcProp@@AEAAXPEAVCRecalcState@@@Z
 *     _guard_dispatch_icall
 *     HMValidateHandleNoSecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

char __fastcall CRecalcProp::CreateForTopologyChange(__int64 a1, __int64 a2, int a3)
{
  char v4; // si
  const struct tagWND *v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  struct CRecalcProp *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  struct CRecalcProp *v16; // rbx
  int v17; // eax
  struct CRecalcState *v18; // rax
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // r9
  char v27; // bp
  _QWORD *v28; // rdi
  void (__fastcall ***v29)(_QWORD, __int64); // rcx
  char v30; // r14
  char v31; // bp
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  void *v36; // r9
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  void *v41; // r9
  char v42; // bp
  unsigned int v43; // ebx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  __int64 UserSessionState; // rax
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  char v53; // r14
  char v54; // bp
  unsigned int v55; // eax
  __int64 v56; // rdi
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // r9
  void *v61; // r9
  USHORT v62; // [rsp+30h] [rbp-58h]
  __int64 v63; // [rsp+40h] [rbp-48h]
  unsigned int ThreadId; // [rsp+48h] [rbp-40h]
  unsigned int v65; // [rsp+48h] [rbp-40h]
  unsigned int v66; // [rsp+48h] [rbp-40h]
  int v67; // [rsp+A8h] [rbp+20h] BYREF

  v4 = 1;
  v7 = (const struct tagWND *)HMValidateHandleNoSecure(a1, 1);
  v8 = (__int64)v7;
  if ( !v7 )
  {
    return 0;
  }
  if ( !CRecalcProp::IsWindowEligibleForRecalc(v7) )
  {
    return 0;
  }
  v12 = CRecalcProp::EnsureRecalcProperty((struct tagWND *)v8, v9, v10, v11);
  v16 = v12;
  if ( !v12 )
  {
    return 0;
  }
  v17 = *((_DWORD *)v12 + 6);
  if ( v17 == 2 )
  {
    if ( CRecalcProp::HasRestorableState(v16, v13, v14, v15) && !*((_QWORD *)v16 + 6) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v30 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v30 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v31 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v31 = 0;
      }
      if ( v30 || v31 )
      {
        ThreadId = (unsigned int)PsGetThreadId(**(PETHREAD **)(v8 + 16));
        v36 = *(void **)(W32GetUserSessionState(v33, v32, v34, v35) + 70528);
        WPP_RECORDER_AND_TRACE_SF_qD(
          WPP_GLOBAL_Control->Logger,
          v30,
          v31,
          v36,
          5u,
          7u,
          0x58u,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          a1,
          ThreadId);
      }
      return 1;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v27 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v27 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v4 = 0;
    }
    if ( !v27 && !v4 )
    {
      return 0;
    }
    v65 = (unsigned int)PsGetThreadId(**(PETHREAD **)(v8 + 16));
    v63 = a1;
    v41 = *(void **)(W32GetUserSessionState(v38, v37, v39, v40) + 70528);
    v62 = 89;
    goto LABEL_59;
  }
  if ( v17 == 3 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v4 = 0;
    }
    v42 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v43 = (unsigned int)PsGetThreadId(**(PETHREAD **)(v8 + 16));
      UserSessionState = W32GetUserSessionState(v45, v44, v46, v47);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v4,
        v42,
        *(void **)(UserSessionState + 70528),
        3u,
        7u,
        0x5Au,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        a1,
        v43);
    }
    return 0;
  }
  v67 = 0;
  v18 = CRecalcState::CreateRecalcState(v8, a2, a3, &v67);
  if ( v18 )
  {
    CRecalcProp::AddPendingRecalcWork(v16, v18, v19, v20);
    if ( (*(_DWORD *)(v8 + 380) & 0x10) == 0 )
    {
      if ( v67 == 1 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v53 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v53 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v54 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v54 = 0;
        }
        if ( v53 || v54 )
        {
          v55 = (unsigned int)PsGetThreadId(**(PETHREAD **)(v8 + 16));
          v56 = *(_QWORD *)v8;
          v66 = v55;
          v61 = *(void **)(W32GetUserSessionState(v58, v57, v59, v60) + 70528);
          WPP_RECORDER_AND_TRACE_SF_qD(
            WPP_GLOBAL_Control->Logger,
            v53,
            v54,
            v61,
            5u,
            7u,
            0x5Cu,
            (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
            v56,
            v66);
        }
        return 1;
      }
      if ( CRecalcProp::HasRestorableState(v16, v21, v22, v23) )
      {
        return 1;
      }
      if ( v67 != 2 )
      {
        if ( v67 == 3 )
        {
          v28 = (_QWORD *)((char *)v16 + 32);
          *(_QWORD *)(*((_QWORD *)v16 + 4) + 8LL) = *((_QWORD *)v16 + 5);
          *((_QWORD *)v16 + 5) = *((_QWORD *)v16 + 4);
          CRecalcProp::PruneRecalcStateList((const struct tagWND **)v16, 0LL, v24, v25);
        }
        else
        {
          if ( v67 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3037);
          }
          v28 = (_QWORD *)((char *)v16 + 32);
          v29 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)v16 + 4);
          if ( v29 )
          {
            (**v29)(v29, 1LL);
          }
        }
        *v28 = 0LL;
        *((_DWORD *)v16 + 6) = 0;
      }
      return 0;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v27 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v27 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v4 = 0;
    }
    if ( !v27 && !v4 )
    {
      return 0;
    }
    v65 = (unsigned int)PsGetThreadId(**(PETHREAD **)(v8 + 16));
    v63 = *(_QWORD *)v8;
    v41 = *(void **)(W32GetUserSessionState(v50, v49, v51, v52) + 70528);
    v62 = 91;
LABEL_59:
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v27,
      v4,
      v41,
      5u,
      7u,
      v62,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
      v63,
      v65);
  }
  return 0;
}
