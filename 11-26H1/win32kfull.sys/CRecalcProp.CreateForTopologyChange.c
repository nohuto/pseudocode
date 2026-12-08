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
  struct CRecalcProp *v10; // rax
  struct CRecalcProp *v11; // rbx
  int v12; // eax
  struct CRecalcState *v13; // rax
  char v15; // bp
  _QWORD *v16; // rdi
  void (__fastcall ***v17)(_QWORD, __int64); // rcx
  char v18; // r14
  char v19; // bp
  __int64 v20; // rdx
  __int64 v21; // rcx
  void *v22; // r9
  __int64 v23; // rdx
  __int64 v24; // rcx
  void *v25; // r9
  char v26; // bp
  unsigned int v27; // ebx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 UserSessionState; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  char v33; // r14
  char v34; // bp
  unsigned int v35; // eax
  __int64 v36; // rdi
  __int64 v37; // rdx
  __int64 v38; // rcx
  void *v39; // r9
  USHORT v40; // [rsp+30h] [rbp-58h]
  __int64 v41; // [rsp+40h] [rbp-48h]
  unsigned int ThreadId; // [rsp+48h] [rbp-40h]
  unsigned int v43; // [rsp+48h] [rbp-40h]
  unsigned int v44; // [rsp+48h] [rbp-40h]
  int v45; // [rsp+A8h] [rbp+20h] BYREF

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
  v10 = CRecalcProp::EnsureRecalcProperty((struct tagWND *)v8, v9);
  v11 = v10;
  if ( !v10 )
  {
    return 0;
  }
  v12 = *((_DWORD *)v10 + 6);
  if ( v12 == 2 )
  {
    if ( CRecalcProp::HasRestorableState(v11) && !*((_QWORD *)v11 + 6) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v18 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v18 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v19 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v19 = 0;
      }
      if ( v18 || v19 )
      {
        ThreadId = (unsigned int)PsGetThreadId(**(PETHREAD **)(v8 + 16));
        v22 = *(void **)(W32GetUserSessionState(v21, v20) + 70528);
        WPP_RECORDER_AND_TRACE_SF_qD(
          WPP_GLOBAL_Control->Logger,
          v18,
          v19,
          v22,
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
      || (v15 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v15 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v4 = 0;
    }
    if ( !v15 && !v4 )
    {
      return 0;
    }
    v43 = (unsigned int)PsGetThreadId(**(PETHREAD **)(v8 + 16));
    v41 = a1;
    v25 = *(void **)(W32GetUserSessionState(v24, v23) + 70528);
    v40 = 89;
    goto LABEL_59;
  }
  if ( v12 == 3 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v4 = 0;
    }
    v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v27 = (unsigned int)PsGetThreadId(**(PETHREAD **)(v8 + 16));
      UserSessionState = W32GetUserSessionState(v29, v28);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v4,
        v26,
        *(void **)(UserSessionState + 70528),
        3u,
        7u,
        0x5Au,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        a1,
        v27);
    }
    return 0;
  }
  v45 = 0;
  v13 = CRecalcState::CreateRecalcState(v8, a2, a3, &v45);
  if ( v13 )
  {
    CRecalcProp::AddPendingRecalcWork(v11, v13);
    if ( (*(_DWORD *)(v8 + 380) & 0x10) == 0 )
    {
      if ( v45 == 1 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v33 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v33 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v34 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v34 = 0;
        }
        if ( v33 || v34 )
        {
          v35 = (unsigned int)PsGetThreadId(**(PETHREAD **)(v8 + 16));
          v36 = *(_QWORD *)v8;
          v44 = v35;
          v39 = *(void **)(W32GetUserSessionState(v38, v37) + 70528);
          WPP_RECORDER_AND_TRACE_SF_qD(
            WPP_GLOBAL_Control->Logger,
            v33,
            v34,
            v39,
            5u,
            7u,
            0x5Cu,
            (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
            v36,
            v44);
        }
        return 1;
      }
      if ( CRecalcProp::HasRestorableState(v11) )
      {
        return 1;
      }
      if ( v45 != 2 )
      {
        if ( v45 == 3 )
        {
          v16 = (_QWORD *)((char *)v11 + 32);
          *(_QWORD *)(*((_QWORD *)v11 + 4) + 8LL) = *((_QWORD *)v11 + 5);
          *((_QWORD *)v11 + 5) = *((_QWORD *)v11 + 4);
          CRecalcProp::PruneRecalcStateList((const struct tagWND **)v11, 0LL);
        }
        else
        {
          if ( v45 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3037);
          }
          v16 = (_QWORD *)((char *)v11 + 32);
          v17 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)v11 + 4);
          if ( v17 )
          {
            (**v17)(v17, 1LL);
          }
        }
        *v16 = 0LL;
        *((_DWORD *)v11 + 6) = 0;
      }
      return 0;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v15 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v15 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v4 = 0;
    }
    if ( !v15 && !v4 )
    {
      return 0;
    }
    v43 = (unsigned int)PsGetThreadId(**(PETHREAD **)(v8 + 16));
    v41 = *(_QWORD *)v8;
    v25 = *(void **)(W32GetUserSessionState(v32, v31) + 70528);
    v40 = 91;
LABEL_59:
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v15,
      v4,
      v25,
      5u,
      7u,
      v40,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
      v41,
      v43);
  }
  return 0;
}
