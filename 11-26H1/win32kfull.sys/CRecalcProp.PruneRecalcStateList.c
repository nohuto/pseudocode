/*
 * XREFs of ?PruneRecalcStateList@CRecalcProp@@AEAAXPEAVCRecalcState@@@Z
 * Callers:
 *     ?ActivateStagedRecalc@CRecalcProp@@SA?AW4ActivateOutcome@1@PEAUHWND__@@W4StartRecalcReason@@@Z
 *     ?CreateForTopologyChange@CRecalcProp@@SA_NPEAUHWND__@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 *     ?EndApplyWindowAction@CRecalcProp@@QEAAXPEAUtagWND@@PEBVCMonitorTopology@@_N@Z
 *     ?s_xxxProcessTopologyChange@CRecalcProp@@SAXPEAUHWND__@@PEAVCRecalcContext@@@Z
 *     ?SetPendingStateToProcessed@CRecalcProp@@AEAAXXZ
 *     ?xxxEndApplyWindowActionOld@CRecalcProp@@QEAAXPEAUtagWND@@PEAVCMonitorTopology@@@Z
 * Callees:
 *     ?ShouldStoreAfterProcessing@CRecalcState@@QEBA_NPEBUtagWND@@@Z
 *     _guard_dispatch_icall
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

void __fastcall CRecalcProp::PruneRecalcStateList(const struct tagWND **this, struct CRecalcState *a2)
{
  CRecalcState **v2; // rdi
  unsigned int v3; // r14d
  unsigned int *v6; // r8
  char v7; // bp
  char v8; // si
  CRecalcState *v9; // rcx
  CRecalcState *v10; // rdx
  __int64 v11; // rcx
  int v12; // ebx
  __int64 UserSessionState; // rax
  char v14; // bp
  char v15; // si
  int v16; // ebx
  __int64 v17; // rax
  __int64 v18; // [rsp+40h] [rbp-38h]

  v2 = this + 5;
  v3 = 0;
  while ( 1 )
  {
    v6 = &WPP_RECORDER_INITIALIZED;
    if ( !*v2 || v3 >= 3 )
    {
      break;
    }
    if ( *v2 == a2 )
    {
LABEL_7:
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
        v11 = *((_QWORD *)*v2 + 2);
        v12 = *(_DWORD *)(v11 + 12);
        UserSessionState = W32GetUserSessionState(v11, a2);
        LODWORD(v18) = v12;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v7,
          v8,
          *(void **)(UserSessionState + 70528),
          5u,
          7u,
          0x8Bu,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v18);
      }
      v9 = *v2;
      *v2 = (CRecalcState *)*((_QWORD *)*v2 + 1);
      *((_QWORD *)v9 + 1) = 0LL;
      if ( v9 )
      {
        (**(void (__fastcall ***)(CRecalcState *, __int64, unsigned int *))v9)(v9, 1LL, v6);
      }
    }
    else
    {
      if ( !CRecalcState::ShouldStoreAfterProcessing(*v2, this[2]) )
      {
        v6 = &WPP_RECORDER_INITIALIZED;
        goto LABEL_7;
      }
      ++v3;
      v2 = (CRecalcState **)((char *)*v2 + 8);
    }
  }
  v10 = *v2;
  if ( *v2 )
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
      v16 = *(_DWORD *)(*((_QWORD *)v10 + 2) + 12LL);
      v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
      LODWORD(v18) = v16;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v14,
        v15,
        *(void **)(v17 + 70528),
        5u,
        7u,
        0x8Cu,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v18);
    }
    if ( *v2 )
    {
      (**(void (__fastcall ***)(CRecalcState *, __int64, unsigned int *))*v2)(*v2, 1LL, v6);
    }
    *v2 = 0LL;
  }
}
